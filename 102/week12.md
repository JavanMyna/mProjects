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
