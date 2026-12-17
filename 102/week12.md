# CCA102 — Week 12: Memory

17 December 2026 | Topic 10 — Memory

## 1. Where is cache physically stored?

- CPU cache is usually located on the processor chip, close to its cores.
- Registers are inside each core and hold data currently being processed.
- L1 cache is typically private to each core and is the fastest cache level.
- L2 cache is often private to a core, while L3 is often shared among cores. Exact layouts vary by processor.
- Main memory (RAM) is generally outside the CPU chip. SSDs are separate secondary storage.

### Memory hierarchy

Registers → L1 → L2 → L3 → Main memory (RAM) → SSD / other secondary storage

Moving down the hierarchy generally increases capacity and access time, while reducing cost per bit.

### SRAM vs DRAM

| Characteristic | SRAM (cache) | DRAM (main memory) |
|---|---|---|
| Storage mechanism | Transistor-based bistable circuits | Electrical charge in capacitors |
| Refresh | No periodic refresh while powered | Requires periodic refresh |
| Speed | Faster | Slower |
| Cost per bit | Higher | Lower |
| Volatile | Yes | Yes |

### Library analogy

- Registers: information currently in your head.
- Cache: notes directly in front of you.
- RAM: books in your backpack.
- Secondary storage: books on the library shelves.

Cache keeps copies of useful instructions and data nearby so the CPU can avoid slower accesses to main memory whenever possible.

**Lecture reference:** Topic 10 — Memory, slides 20–22 and 28–39. The typical CPU cache layout and library analogy are supplementary explanations.

## 2. Does smartphone RAM use SRAM or DRAM?

Smartphones generally use LPDDR (Low-Power Double Data Rate) DRAM for main memory. It provides high capacity with relatively low power consumption, making it suitable for battery-powered devices.

| Component | Memory technology |
|---|---|
| CPU registers | Register circuits |
| CPU cache | SRAM |
| Main RAM (e.g. 8 GB) | LPDDR DRAM |
| Internal storage (e.g. 256 GB) | NAND flash |

Using SRAM for all main memory would require substantially more chip area and cost more. Smartphones follow the same general memory hierarchy as computers.

**Lecture reference:** Slide 39 (SRAM vs DRAM) and slide 71 (DDR-SDRAM). LPDDR and smartphone examples are supplementary context.

## 3. What is BIOS?

BIOS stands for **Basic Input/Output System**. It is firmware that runs before the operating system starts. It initializes and checks hardware, locates a bootable device, and starts the operating system boot process.

Modern BIOS/UEFI firmware is typically stored in non-volatile flash memory on the motherboard, retaining its contents without power. UEFI is the successor to traditional BIOS.

**Lecture reference:** Slide 40 lists BIOS as an application of ROM; modern flash storage and UEFI are supplementary context.

## 4. How does a device get bricked?

A bricked device cannot function normally and may be practically unusable. A simplified laptop boot sequence is:

Power on → BIOS/UEFI → Bootloader → Operating system

Corrupted firmware can prevent hardware initialization or booting. Other possible causes include software corruption and hardware failure.

- **Soft brick:** Normal startup fails, but software recovery may still be possible.
- **Hard brick:** Basic startup or ordinary recovery fails; specialist repair may be required.

Modern firmware is stored in rewritable non-volatile flash memory. This permits firmware updates, but firmware corruption can interfere with startup. An ordinary operating-system crash is not necessarily a brick because the firmware and recovery tools may remain functional.

**Lecture reference:** Slides 40 and 43–45 (ROM, EEPROM and flash memory). Bricking and the boot sequence are supplementary practical examples.

## 5. Internal organisation of a memory chip

Memory cells are arranged into words and arrays. Each cell stores one bit. A word line selects a row, and sense/write circuitry reads or writes bits through data lines.

### C++ analogy

```cpp
bool memory[16][8]; // conceptual model, not actual bit-packed C++ storage
```

A 16 × 8 chip stores 16 words of 8 bits each, or 128 bits. Selecting word 5 is conceptually like accessing `memory[5]`: binary address `0101` is decoded to activate W5.

### Connections

| Connection | Purpose | 16 × 8 example |
|---|---|---:|
| Address lines | Select a word | 4 |
| Data lines | Transfer bits | 8 |
| R/W | Read or write | 1 |
| CS | Chip select | 1 |
| Power and ground | Supply power | 2 |
| Total | Simplified pin count | 16 |

For a chip organised as N × M, where N is a power of two and M is bits per word:

- Capacity = N × M bits.
- Address lines = log2(N), assuming non-multiplexed addressing.
- Data lines = M, for parallel word-wide transfer.
- Simplified total pins = address lines + data lines + 4 (R/W, CS, power, ground).

### Same capacity, different organisation

| Organisation | Capacity | Address lines | Data lines | Simplified total pins |
|---|---:|---:|---:|---:|
| 128 × 8 | 1024 bits | 7 | 8 | 19 |
| 1024 × 1 | 1024 bits | 10 | 1 | 15 |

A memory designer can choose different arrangements of the same total capacity. Row/column addressing and multiplexing can reduce physical address pin requirements further; actual chips can have additional control connections.

**Lecture reference:** Slides 46–50 (cells, word lines, decoder, chip connections and organisation), 51–54 (larger arrangements and multiplexed row/column addressing). The C++ analogy is supplementary.

## 6. Why do memory chips need pins and ground?

A pin is a physical electrical connection between the internal circuitry of a chip and external components. Pins carry power, data, address and control signals.

- **VCC:** Supplies electrical power.
- **GND:** Provides a reference voltage (nominally 0 V) and a current return path. It does not necessarily connect to the Earth. Digital signals are interpreted relative to this reference.
- **A0–A3:** Four address lines select one of 16 words.
- **D0–D7:** Eight data lines transfer an 8-bit word.
- **R/W:** Specifies whether to read or write.
- **CS:** Enables the selected chip.

### C++ analogy

For a conceptual 16-word array with 8-bit words, `memory[5] = 42;` corresponds to selecting address `0101`, presenting data `00101010`, selecting write mode and enabling the chip. Actual hardware also requires appropriate timing and electrical signaling.

Pins are analogous to physical function parameters: electrical signals communicate values and operations to hardware.

**Lecture reference:** Slides 46–49 (chip connections and pin counts). The circuit explanation and C++ analogy are supplementary.

## 7. Relating chip pins to ESP32

ESP32 development board header pins illustrate the same general principle of physical electrical connections to hardware. Common labels include GND (ground), 3V3 (3.3 V power), GPIO (general-purpose input/output), EN (enable/reset), TX (transmit) and RX (receive). Exact pinouts vary by board.

A memory chip is dedicated to storing and retrieving data, whereas an ESP32 is a microcontroller with a processor, internal SRAM and peripheral interfaces. Typical ESP32 development boards include non-volatile flash for program storage. GPIO functions are configurable; conventional memory chip address and data lines have dedicated purposes. Board header pins are not the same as the chip package pins, but both provide electrical interfaces.

**Lecture reference:** Slides 46–49 and 56 (memory chip connections and packaging). ESP32 is a supplementary practical analogy.

## 8. Organisation of a 1K × 1 memory chip — Factorio analogy

Slide 50 shows a 1024-bit memory chip logically organised as 1024 one-bit words, physically arranged in a 32 × 32 memory cell array.

Imagine a Factorio warehouse containing 1024 chests. Each chest is either empty (0) or contains one iron plate (1). A row-selecting circuit and column-selecting circuit identify one chest.

| Factorio analogy | Memory chip component |
|---|---|
| Chest | Memory cell |
| Iron plate / empty chest | Binary 1 / 0 |
| Row-selecting circuit | 5-bit row decoder |
| Column-selecting circuit | Column selection circuitry |
| Inserter | Sense/write circuitry (conceptual analogy) |
| Shared conveyor belt | Data input/output line |

- Capacity = 32 × 32 = 1024 bits.
- 5 row-address bits select one of 32 rows; 5 column-address bits select one of 32 columns.
- Total address length = 10 bits. This example has a 10-bit address; row/column multiplexing of physical address pins is a separate concept introduced later.
- The 32-to-1 output multiplexer selects the column for reading, and the input demultiplexer directs write data to the selected column.
- R/W determines the operation; CS enables the chip.
- Example: row 4 (`00100`), column 7 (`00111`) corresponds to address `0010000111` (135 decimal), assuming row-major ordering.

Conceptual C++ analogy: `bool memory[1024]` logically versus `bool memory[32][32]` physically. C++ bool arrays are not necessarily bit-packed. The Factorio model is a teaching analogy, not an actual circuit implementation.

**Lecture reference:** Slide 50, Organisation of a 1K × 1 memory chip.

### Reading the slide 50 diagram step by step

The entire circuit selects one bit out of 1024 locations and reads or writes it.

1. The upper five address bits enter the row decoder, which activates one word line (W0–W31).
2. The 32 × 32 array holds the actual bits; the activated row makes its cells accessible to the column circuitry.
3. Sense/write circuitry senses or changes stored bit values.
4. The lower five address bits control the output multiplexer/input demultiplexer, selecting one of the 32 columns for the single-bit data connection.
5. R/W specifies the operation and CS enables the chip.

For example, `00100 00111` selects row 4, column 7, conceptually `memory[4][7]`. Think of circuit-controlled Factorio inserters and a shared conveyor junction rather than memorizing individual wires. The analogy is conceptual, not a literal Factorio implementation.

## 9. How does memory physically store and retrieve data?

### What is the decoder for?

A decoder converts an encoded binary address into a selection signal. A 2-to-4 decoder activates one of four word lines for addresses 00, 01, 10 and 11. The 5-bit row decoder on slide 50 activates one of 32 word lines. It does not search through the contents or interpret the meaning of stored data.

### What is stored in the memory array?

Memory stores bits representing program instructions and data, such as numbers, text and pixels. For example, the 32-bit binary representation of 42 is `00000000 00000000 00000000 00101010`. A C++ variable may be stored in memory, kept in a register or optimized away. The memory chip itself does not interpret the meaning of the bits.

### Physical memory cells

- A transistor acts as an electronically controlled switch.
- A capacitor stores electrical charge.
- A typical DRAM cell uses one transistor and one capacitor. The word line controls the transistor; the bit line transfers data.
- Writing establishes the desired charge state. Reading uses a sense amplifier to distinguish the stored state, and the charge must be restored after reading.
- Capacitors leak charge, so periodic refresh is required.
- SRAM instead uses transistor-based bistable circuits and does not need periodic refresh while powered. Both SRAM and DRAM are volatile.

A capacitor is analogous to a small water tank and a transistor to its controlled valve. This is a conceptual analogy, not a literal circuit model. Components fabricated inside memory chips are microscopic.

A 32 × 32 cell array stores 1024 bits (128 bytes of total capacity). An 8 GiB DRAM system stores 68,719,476,736 bits. Large memory systems combine billions of cells with addressing, sensing and control circuits.

### Connection to earlier topics

MAR holds the memory address; the decoder selects a word line; memory cells retain bits; sense/write circuits detect or change bits; a multiplexer selects the output; MBR holds data being transferred. This is a simplified architectural model, not a claim that every modern CPU exposes these specific registers.

**Lecture references:** Slide 26 (memory cells), 28–39 (SRAM and DRAM), 46–50 (chip organisation), 55 (refresh). Programming examples and physical analogies are supplementary.

### Scale of DRAM in smartphones

The access transistor controls whether the cell capacitor is connected to the bit line. The bit-line voltage determines whether charge is added or removed during a write. The capacitor's charge state represents a bit in the simplified model.

Assuming decimal GB and one transistor plus one capacitor per DRAM storage cell, 4/8/12/16 GB corresponds to approximately 32/64/96/128 billion cells respectively. These estimates exclude supporting circuitry and spare cells. If capacity is measured in GiB instead, the counts are slightly higher.

DRAM refresh circuitry periodically restores stored charge while memory is powered and retaining data. See slides 34–36 and 55. Smartphone cell-count estimates are supplementary examples.

## 10. Expanding memory chips — scaling the Factorio factory

### Slide 51: Increasing word width

Each chip contains 512 × 512 = 262,144 bits (256K × 1). Eight chips receive the same 18-bit address and each contributes one bit to the MBR. The resulting organisation is 256K × 8, with total capacity 2,097,152 bits (2 Mibit or 256 KiB). Nine address bits select a row and nine select a column. This is analogous to tiling a factory blueprint and running eight parallel conveyor lanes.

### Slide 52: Increasing addressable capacity

Four groups (A–D), each containing eight chips, provide 1M × 8 memory (1 MiB total). The 20-bit address consists of 9 row bits, 9 column bits and 2 group-selection bits. The chip group enable circuit selects one group; only that group contributes the eight data bits for the access. There are 32 chips in total. This is analogous to duplicating the entire factory block and selecting which block to access.

## 11. Why do old electronic devices fail?

Hardware can deteriorate even without moving parts. Electromigration gradually moves metal atoms within microscopic interconnects, potentially creating open or short circuits. Transistor characteristics and insulating materials can also degrade over time. Thermal cycling can fatigue solder joints. NAND flash has finite program/erase endurance; storage controllers use wear leveling and error correction to mitigate degradation. Other possible failures include fan bearings, charging port contacts, display degradation and battery aging. A slow old phone does not necessarily have damaged silicon; software requirements and thermal or power management also matter.

### Connection to error correction

Slide 58 distinguishes **hard failure** (permanent physical defect) from **soft error** (non-destructive data error). Error-correcting codes can detect and correct some bit errors, but do not physically repair damaged hardware. Hamming code introduces single-bit correction in the following slides. Factorio analogy: detect and correct a wrong bit in one chest.

**Lecture references:** Slides 51–52 and 58–68. Hardware aging mechanisms and Factorio comparisons are supplementary context.

**Supplementary sources:** [IEEE Circuit Reliability](https://technav.ieee.org/topic/circuit-reliability/), [EEE Component Wear-out Failures](https://handbook.reliability.space/en/stable/eee/handbook/reliability_prediction/wear_out_failures.html), [Kingston SSD Endurance](https://www.kingston.com/en/blog/servers-and-data-centers/understanding-ssd-endurance-tbw-dwpd).

## 12. Error correction vs physical repair and electronic reuse

Memory errors concern corruption of stored bits; error correction concerns detecting and correcting those errors. In slides 66–68, the original data `00111001` becomes `00111101`. Hamming check bits identify the erroneous bit so it can be inverted. This is a single-bit correction example, not a physical repair of the underlying hardware.

Electronic components age at different rates. A failed battery, SSD, display or charging port does not imply that every other component has failed. Repair, component reuse and repurposing can extend device life. An old working laptop may serve as a Linux development machine, personal server or programming practice machine, subject to security and hardware condition. Beyond repair, appropriate e-waste recycling can recover useful materials. Damaged or swollen batteries require professional handling, not reuse.

Factorio analogy: a broken conveyor does not require demolishing the entire factory. Replace the faulty component if possible and retain the working system.

**Lecture reference:** Slides 58–68 (hard failure, soft error and Hamming code). Device reuse and recycling are supplementary examples.

## 13. Hamming Error Correcting Code — Venn diagram

Slide 62 uses three overlapping circles (A, B, C) to illustrate Hamming (7,4) single-bit correction. Four data bits occupy the pairwise-only and triple overlap regions; three parity bits occupy the single-circle regions. Even parity means each circle must contain an even number of 1s, counting its parity bit.

| Region | Original bit | After example error |
|---|---:|---:|
| A only (parity) | 1 | 1 |
| B only (parity) | 0 | 0 |
| C only (parity) | 0 | 0 |
| A and B only | 1 | 1 |
| A and C only | 1 | 0 |
| B and C only | 0 | 0 |
| A, B and C | 1 | 1 |

Initially circles A, B, C contain 4, 2, 2 ones respectively, so all pass even parity. After the illustrated bit flip, they contain 3, 2, 1 ones respectively. A and C fail, B passes. Assuming at most one bit error, the faulty region is A and C but not B. Flip the bit back to 1 to restore all checks.

The circles represent overlapping parity checks; real hardware uses XOR logic. Three check results yield 2^3 = 8 combinations: seven single-bit positions and one no-error result (assuming at most one error). A conventional Hamming (7,4) ordering is P1 P2 D1 P4 D2 D3 D4, with parity bits at power-of-two positions. The Venn picture is a conceptual representation, not the literal physical layout. Standard Hamming code alone cannot reliably distinguish all double-bit errors from single-bit errors.

Factorio analogy: three inspectors check overlapping groups of chests; the combination of failing checks identifies the incorrect chest if only one bit changed.

**Lecture reference:** Slide 62 (Venn diagram, even parity), slides 63–65 (syndrome and check bits).
