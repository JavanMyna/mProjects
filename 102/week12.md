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
