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
