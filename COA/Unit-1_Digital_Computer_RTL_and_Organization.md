# UNIT–I: Digital Computer, RTL, Microoperations & Basic Computer Organization

> **Subject:** Computer Organization and Architecture (COA)  
> **Target:** B.Tech (CSE/IT/ECE) University Examinations (5 / 10 / 15 Mark Questions & Numerical Problems)  
> **Reference Textbooks:** *Computer System Architecture* by M. Morris Mano, *Computer Organization and Architecture* by William Stallings.

---

## Table of Contents

1. [Digital Computers & Functional Units](#1-digital-computers--functional-units)
2. [Computer Architecture vs. Computer Organization vs. Computer Design](#2-computer-architecture-vs-computer-organization-vs-computer-design)
3. [Register Transfer Language (RTL) & Microoperations Overview](#3-register-transfer-language-rtl--microoperations-overview)
4. [Bus and Memory Transfers](#4-bus-and-memory-transfers)
5. [Arithmetic Microoperations & Hardware Implementation](#5-arithmetic-microoperations--hardware-implementation)
6. [Logic Microoperations & Applications](#6-logic-microoperations--applications)
7. [Shift Microoperations & Hardware Shifter](#7-shift-microoperations--hardware-shifter)
8. [Arithmetic Logic Shift Unit (ALSU)](#8-arithmetic-logic-shift-unit-alsu)
9. [Basic Computer Organization & Instruction Formats](#9-basic-computer-organization--instruction-formats)
10. [Computer Registers & Common Bus System](#10-computer-registers--common-bus-system)
11. [Timing and Control Unit](#11-timing-and-control-unit)
12. [The Instruction Cycle](#12-the-instruction-cycle)
13. [Memory-Reference Instructions (MRI)](#13-memory-reference-instructions-mri)
14. [Register-Reference and Input-Output Instructions](#14-register-reference-and-input-output-instructions)
15. [Complete Computer Description & Interrupt Cycle](#15-complete-computer-description--interrupt-cycle)
16. [Processor Design: RISC vs. CISC](#16-processor-design-risc-vs-cisc)
17. [Comprehensive Exam Question Bank (2M, 5M, 10M)](#17-comprehensive-exam-question-bank)

---

# 1. Digital Computers & Functional Units

## 1.1 Definition and Core Functions
A **digital computer** is an electronic, programmable, digital data-processing system that accepts discrete (binary) inputs, stores instructions and data in memory, manipulates data according to stored programs using arithmetic and logical operations, and generates meaningful output information.

### Four Fundamental Functions:
1. **Data Input:** Accepts raw data and coded instructions from the external world.
2. **Data Processing:** Manipulates binary information inside arithmetic and logic circuits.
3. **Data Storage:** Retains user programs, operands, intermediate variables, and final results in primary and secondary storage.
4. **Data Output:** Converts processed binary results into human- or machine-readable format.

---

## 1.2 Block Diagram of a Digital Computer

```
                              DIGITAL COMPUTER
                                     |
               +---------------------+---------------------+
               |                                           |
        +------v------+                             +------v------+
        |  INPUT UNIT |                             | OUTPUT UNIT |
        | (KB, Mouse) |                             | (Monitor)   |
        +------+------+                             +------+------+
               |                                           ^
               |           Data & Instructions             | Processed
               +--------------------+----------------------+ Information
                                    |
                             +------v-------+
                             |    MEMORY    |
                             |     UNIT     |
                             | (RAM / ROM)  |
                             +------+-------+
                                    ^
                      Address, Data | Control
                                    v
               +-------------------------------------------+
               |        CENTRAL PROCESSING UNIT (CPU)      |
               |                                           |
               |  +-------------------------------------+  |
               |  |     ARITHMETIC LOGIC UNIT (ALU)     |  |
               |  +-------------------------------------+  |
               |                     ^                     |
               |                     v                     |
               |  +-------------------------------------+  |
               |  |         INTERNAL REGISTERS          |  |
               |  +-------------------------------------+  |
               |                     ^                     |
               |                     v                     |
               |  +-------------------------------------+  |
               |  |          CONTROL UNIT (CU)          |  |
               |  +-------------------------------------+  |
               +-------------------------------------------+
```

---

## 1.3 Detailed Description of Functional Units

### 1. Input Unit
- Converts human-intelligible external data (analog/electro-mechanical signals) into discrete electrical binary pulses ($0$ and $1$) recognizable by digital circuits.
- **Components:** Keyboards, optical mice, digitizers, scanners, network interfaces.

### 2. Memory Unit (Storage)
- **Primary Memory (Main Memory):** Directly addressable by CPU. Volatile (RAM) and non-volatile boot code (ROM/Flash). Fast access times ($10-50\text{ ns}$).
- **Cache Memory:** High-speed SRAM placed between CPU and RAM to bridge the processor-memory speed mismatch.
- **Secondary Memory:** Non-volatile, high capacity, slower block devices (NVMe SSD, HDD) used for persistent file storage.

### 3. Central Processing Unit (CPU)
- **Arithmetic Logic Unit (ALU):** Performs microoperations: addition, subtraction, AND, OR, XOR, shift, increment, and bit-level testing.
- **Control Unit (CU):** The brain within the CPU. Generates micro-timing and control signals to sequence all data transfers between registers, memory, and ALU.
- **Register Array:** Ultra-fast on-chip semiconductor storage locations operating at CPU clock frequency ($<1\text{ ns}$).

### 4. Output Unit
- Decodes internal binary results into understandable representations (text, graphics, sound, motor signals).

---

## 1.4 Worked Examples

### Example 1.1: Tracing Data Flow for an Addition
**Problem:** Trace the step-by-step movement of data across functional units when executing `C = A + B`, where `A` and `B` reside in memory.
1. **Input/Storage Phase:** User enters values via Input Unit; operating system stores `A` at address `0x200` and `B` at `0x201`.
2. **Fetch Phase:** CU fetches the instruction `ADD A, B` from memory into the CPU Instruction Register.
3. **Execution Phase:**
   - CU generates control signals to read memory location `0x200`; value is loaded into CPU Data Register/Accumulator.
   - CU reads memory location `0x201`; ALU adds both numbers.
   - Result is written back to memory location for `C` (e.g., `0x202`).
4. **Output Phase:** CPU sends content of `0x202` to Output Unit (display device) via video buffer.

---

## 1.5 Topic Exam Questions & Model Answers

### [2 Marks] Q1: What is the primary difference between primary memory and secondary memory?
**Answer:** Primary memory (RAM/ROM) is directly addressable by the CPU via the system memory bus, volatile (for RAM), and offers high-speed byte-level access ($10-50\text{ ns}$). Secondary memory (SSD/HDD) is non-volatile, block-addressable, has significantly higher capacity, and is much slower ($0.1-10\text{ ms}$).

### [5 Marks] Q2: Draw and explain the interaction between ALU, Control Unit, and Registers inside a modern CPU.
**Answer Blueprint:**
- Draw the CPU internal block diagram showing ALU, CU, and Register File interconnected by an internal processor bus.
- Explain:
  1. Registers feed operands directly into ALU inputs.
  2. CU decodes the instruction and emits control lines (e.g., `ADD`, `SUB`, `PASS`) to the ALU multiplexers.
  3. ALU performs the operation within one clock cycle and writes the output into a destination register while updating condition flags (Zero, Carry, Sign, Overflow).

### [10 Marks] Q3: Explain the functional units of a digital computer with a neat block diagram. Discuss the role of system buses in interconnecting them.
**Answer Blueprint:**
- Provide the detailed block diagram (Section 1.2).
- Systematically detail Input, Memory (RAM/ROM/Cache), CPU (ALU, CU, Registers), Output.
- Detail the System Bus structure:
  - **Data Bus:** Bi-directional, carries actual operands/data bytes. Width determines CPU word throughput (e.g., 32-bit, 64-bit).
  - **Address Bus:** Unidirectional (CPU $\rightarrow$ Memory/IO), determines addressable physical space ($2^k$ locations for $k$ address lines).
  - **Control Bus:** Carries command and synchronization signals (Memory Read/Write, I/O Read/Write, Bus Grant, Clock).

---

# 2. Computer Architecture vs. Computer Organization vs. Computer Design

## 2.1 Definitions and Conceptual Boundary

```
+-------------------------------------------------------------------------+
| COMPUTER ARCHITECTURE (The Programmer's View - "WHAT does it do?")      |
| Attributes visible to the assembly/machine language programmer.         |
| Examples: Instruction Set Architecture (ISA), Addressing Modes, Regs.   |
+-------------------------------------------------------------------------+
                                   | Implemented By
+-------------------------------------------------------------------------+
| COMPUTER ORGANIZATION (The System Architect's View - "HOW is it linked?")|
| Operational units and their interconnections realizing the ISA.         |
| Examples: Internal buses, ALU circuit design, Cache levels, Control unit.|
+-------------------------------------------------------------------------+
                                   | Realized By
+-------------------------------------------------------------------------+
| COMPUTER DESIGN (The Hardware Engineer's View - "HOW is it built?")     |
| Detailed electrical, logic gate, VLSI circuit, and physical layout.     |
| Examples: Transistor sizing, clock distribution trees, chip packaging.  |
+-------------------------------------------------------------------------+
```

---

## 2.2 Comprehensive Comparison Matrix

| Parameter | Computer Architecture | Computer Organization | Computer Design |
| :--- | :--- | :--- | :--- |
| **Focus** | Functional specifications & programmer visible interface. | Hardware implementation details of architecture. | Physical and electrical implementation. |
| **Perspective** | Software/Machine-code developer. | Computer system hardware engineer. | VLSI/Chip/Hardware circuit designer. |
| **Key Questions** | *What* instructions are available? What data types exist? | *How* is the datapath structured? How is cache organized? | *Which* logic gates and lithography technology to use? |
| **Typical Elements** | Instruction format, Opcode set, Addressing modes, General purpose registers. | ALU design, Control Unit (hardwired vs. microprogrammed), Bus structures, Pipeline stages. | Gate-level schematics, fan-in/fan-out, propagation delay, PCB traces, power dissipation. |
| **Change Frequency**| Changes rarely (to maintain backward software compatibility, e.g., x86 over 40 years). | Changes frequently with successive generations (e.g., Intel Pentium to Core i9). | Changes with every silicon fabrication process (e.g., $14\text{ nm} \rightarrow 7\text{ nm} \rightarrow 3\text{ nm}$). |
| **Example** | "The processor supports `MUL R1, R2`." | "ALU uses a 64-bit Booth-Wallace tree multiplier circuit." | "Multiplier is implemented using FinFET transistors with a 1.2V supply." |

---

## 2.3 Worked Examples

### Example 2.1: Categorization Exercise
**Problem:** Classify each item as Architecture (A), Organization (O), or Design (D):
1. The machine has an Accumulator and 8 general-purpose registers: **Architecture (A)** *(programmer visible)*.
2. The processor uses a 4-way set-associative L1 data cache of 32 KB: **Organization (O)** *(hardware arrangement invisible to program correctness)*.
3. The system implements a 5-stage instruction pipeline: **Organization (O)**.
4. The Carry Lookahead Adder has a worst-case gate propagation delay of $1.8\text{ ns}$: **Design (D)** *(physical timing)*.
5. The CPU supports indirect addressing mode: **Architecture (A)**.

---

## 2.4 Topic Exam Questions & Model Answers

### [2 Marks] Q1: Can two computers have the same architecture but different organization? Give an example.
**Answer:** Yes. For example, the Intel 8086, Pentium, and modern Intel Core i9 all share the x86 Architecture (same machine instructions and programmer model), but have radically different Organizations (single-cycle execution vs. multi-stage pipelined superscalar out-of-order execution with multi-level caches).

### [5 Marks] Q2: Differentiate between Computer Architecture and Computer Organization with suitable examples.
**Answer:** Provide the definition, the comparison table from Section 2.2, and highlight backward compatibility as the major commercial reason why Architecture remains constant while Organization advances rapidly.

---

# 3. Register Transfer Language (RTL) & Microoperations Overview

## 3.1 RTL Definition
**Register Transfer Language (RTL)** is a precise, formal symbolic notation used to specify the transfer of binary information between processor registers and the sequence of microoperations performed on that information during clock cycles.

---

## 3.2 Basic RTL Symbols and Notations

| Symbol | Description | Example | Interpretation |
| :--- | :--- | :--- | :--- |
| **Letters & Numbers** | Denotes a register | $AR, PC, R1, DR$ | Register name / identifier |
| **Parentheses $( )$** | Denotes part of a register | $R1(0-7), PC(L)$ | Bits 0 through 7 of $R1$; lower byte of $PC$ |
| **Arrow $\leftarrow$** | Denotes transfer of information | $R2 \leftarrow R1$ | Contents of $R1$ copied into $R2$ ($R1$ unaltered) |
| **Colon $:$** | Terminating control condition | $P: R2 \leftarrow R1$ | If control condition $P = 1$, execute transfer |
| **Comma $,$** | Separates concurrent operations | $P: R1 \leftarrow R2, R3 \leftarrow R4$| Both operations occur synchronously at the same clock edge |
| **Square Brackets $[ ]$**| Memory address pointer | $M[AR]$ | Memory word located at address stored in $AR$ |

---

## 3.3 Conditional Register Transfer & Hardware Timing

Consider the RTL statement:
$$P: R2 \leftarrow R1$$

- **Condition:** $P$ is a binary control signal generated by the Control Unit.
- **Meaning:** The transfer occurs **only** when $P = 1$ coincident with the positive (or negative) transition of the continuous master clock.

### Hardware Realization & Timing Diagram:

```
 Control
 Circuitry  -----> P (Control Variable)
                   |
                   v
              +----+----+
  Clock ----->|   AND   |-----> Load input of R2
              +---------+
                   
             R1 output -----------------> R2 input

 Timing Diagram:
 Clock:     __|‾‾|__|‾‾|__|‾‾|__|‾‾|__|‾‾|__
 P:         ________|‾‾‾‾‾‾‾‾‾‾‾|____________
 Transfer:               ^ (Transfer occurs precisely at this clock edge)
```

> **Important:** The control signal $P$ must remain stable during the setup and hold time around the active clock edge. At the rising clock edge when $P=1$, register $R2$ loads the data from $R1$.

---

## 3.4 Classification of Microoperations

```
                           MICROOPERATIONS
                                  |
      +------------------+--------+--------+------------------+
      |                  |                 |                  |
+-----v------+     +-----v------+    +-----v------+     +-----v------+
|  Register  |     | Arithmetic |    |   Logic    |     |   Shift    |
|  Transfer  |     |            |    |            |     |            |
+------------+     +------------+    +------------+     +------------+
 Transports data    Performs numeric  Bit-manipulation   Bit shifting
 between registers  computations      operations         (logical,
 (e.g., R2 <- R1)   (+, -, inc, dec)  (AND, OR, XOR)     arith., circular)
```

1. **Register Transfer Microoperations:** Copy binary information from one register to another without altering bit patterns.
2. **Arithmetic Microoperations:** Perform binary arithmetic (Add, Subtract, Increment, Decrement, 2's complement negation) on numeric data.
3. **Logic Microoperations:** Perform bit-wise boolean operations on non-numeric bit-strings stored in registers.
4. **Shift Microoperations:** Shift the register contents left or right for bit realignment, multiplication, division, or serial transmission.

---

## 3.5 Worked Examples

### Example 3.1: Simultaneous Conditional Microoperations
**Problem:** Express in RTL and draw the block diagram for: "If condition $T_2$ is true, transfer $R1$ into $R2$, and increment $R3$. If condition $T_2$ is false, increment $R4$ at timing signal $T_3$."
- **RTL Formulation:**
  $$T_2: R2 \leftarrow R1, R3 \leftarrow R3 + 1$$
  $$T_2' T_3: R4 \leftarrow R4 + 1$$
- **Note on Simultaneity:** In the first statement, because both microoperations use different destination registers ($R2$ and $R3$), they occur simultaneously during the exact same clock pulse.

---

## 3.6 Topic Exam Questions & Model Answers

### [2 Marks] Q1: In RTL, does the transfer $R2 \leftarrow R1$ destroy the original contents of $R1$?
**Answer:** No. It is a non-destructive read of $R1$ and an overwrite of $R2$. After the transfer, both $R1$ and $R2$ contain the exact same binary pattern.

### [5 Marks] Q2: Explain the significance of the control function in register transfers. Illustrate with a timing diagram.
**Answer:** Provide the equation $P: R2 \leftarrow R1$, explain that control functions are Boolean variables that evaluate to $1$ to enable the register's `LOAD` terminal, and draw the timing diagram from Section 3.3.

---

# 4. Bus and Memory Transfers

## 4.1 Need for a Common Bus System
If a digital system contains $n$ registers of $k$ bits each, connecting every register directly to every other register requires $n \times (n-1) \times k$ dedicated physical lines.
- For 8 registers of 16 bits: $8 \times 7 \times 16 = 896$ copper traces!
- **Solution:** A **Common Bus System** provides a shared set of $k$ communication lines. At any given time, only **one** source register drives data onto the bus, while one or more destination registers load from it.

---

## 4.2 Multiplexer-Based Common Bus System

For 4 registers ($A, B, C, D$) of 4 bits each ($0$ to $3$):
- Number of Multiplexers required = $k = 4$ (one MUX per bit position).
- Size of each Multiplexer = $4 \times 1$ MUX (since there are 4 source registers).
- Number of common Selection Lines = $2$ ($S_1, S_0$, since $2^2 = 4$).

```
        Register A        Register B        Register C        Register D
       [A3 A2 A1 A0]     [B3 B2 B1 B0]     [C3 C2 C1 C0]     [D3 D2 D1 D0]
         |  |  |  |        |  |  |  |        |  |  |  |        |  |  |  |
         |  |  |  +--------+--|--|--+--------+--|--|--+--------+--|--|--+-- Inputs for MUX 0
         |  |  +-----------+--+--|--+--------+--+--|--+--------+--+--|--+-- Inputs for MUX 1
         |  +--------------+-----+--+--------+-----+--+--------+-----+--+-- Inputs for MUX 2
         +-----------------+--------+--------+--------+--------+--------+-- Inputs for MUX 3

                       +-------------+-------------+-------------+
                       |             |             |             |
                       v             v             v             v
                  +---------+   +---------+   +---------+   +---------+
                  |  MUX 3  |   |  MUX 2  |   |  MUX 1  |   |  MUX 0  |
                  +----+----+   +----+----+   +----+----+   +----+----+
                       |             |             |             |
                       v             v             v             v
                     Line 3        Line 2        Line 1        Line 0
                  +---------------------------------------------------+
                  |                 4-BIT COMMON BUS                  |
                  +---------------------------------------------------+
                                         ^
                                         | Select lines (S1, S0)
```

### Function Table for Multiplexer Bus:

| $S_1$ | $S_0$ | Selected Register | Selected Output to Bus |
| :---: | :---: | :---: | :---: |
| 0 | 0 | Register $A$ | Bus line $i \leftarrow A_i$ |
| 0 | 1 | Register $B$ | Bus line $i \leftarrow B_i$ |
| 1 | 0 | Register $C$ | Bus line $i \leftarrow C_i$ |
| 1 | 1 | Register $D$ | Bus line $i \leftarrow D_i$ |

---

## 4.3 Three-State (Tri-State) Bus Buffers
An alternative to multiplexers is using **Three-State Buffers**.
- A three-state buffer exhibits three distinct output states:
  1. **Logic 0** (low impedance driving 0V)
  2. **Logic 1** (low impedance driving +Vcc)
  3. **High-Impedance State (Hi-Z)**: Behaves like an open circuit/disconnected wire.

```
       Normal Input A ---->| \
                           |  >---- Output Y
       Control Input C --->| /
```

- When $C = 1 \implies Y = A$ (Buffer enabled).
- When $C = 0 \implies Y = \text{Hi-Z}$ (Disconnected).

### Construction of Bus using Tri-State Buffers & Decoder:
For 4 registers, a $2 \times 4$ decoder decodes select lines $S_1, S_0$ into 4 enable signals ($E_0, E_1, E_2, E_3$). Only one buffer is enabled at any instant; all others remain in Hi-Z.

---

## 4.4 Memory Transfers (Read & Write)

```
        +--------------+               +---------------+
        |   CPU: AR    |-------------->| Memory Address|
        +--------------+               +---------------+
                                               |
        +--------------+     Read      +---------------+
        |   CPU: DR    |<==============|  Memory Data  |
        |              |==============>|    Array      |
        +--------------+     Write     +---------------+
```

1. **Memory Read Operation:** Fetching word from memory into CPU register.
   $$\text{Read}: DR \leftarrow M[AR]$$
   - Address Register ($AR$) supplies the address lines.
   - Memory `Read` control line is asserted.
   - Memory places word onto the data bus; loaded into Data Register ($DR$).
2. **Memory Write Operation:** Storing data from CPU register into memory location.
   $$\text{Write}: M[AR] \leftarrow R1$$
   - $AR$ holds address.
   - Content of register $R1$ is placed on data bus.
   - Memory `Write` control line is pulsed; data is latched into the addressed memory cell.

---

## 4.5 Worked Examples

### Example 4.1: Bus Construction Sizing
**Problem:** A digital system has 16 registers of 32 bits each. Design a multiplexer-based common bus system.
- **Number of MUXes:** One per bit $\implies 32\text{ Multiplexers}$.
- **Size of each MUX:** Since there are 16 source registers, each MUX must have 16 data inputs $\implies 16 \times 1\text{ MUX}$.
- **Number of Selection Lines:** $2^s = 16 \implies s = \log_2(16) = 4\text{ select lines } (S_3, S_2, S_1, S_0)$.

---

## 4.6 Topic Exam Questions & Model Answers

### [2 Marks] Q1: What happens if two three-state buffers driving the same bus line are enabled simultaneously?
**Answer:** A condition known as **bus contention** occurs. If one buffer outputs Logic 1 and the other outputs Logic 0, a short circuit between power and ground is created, causing illegal voltage levels, excessive current draw, and potential permanent silicon damage.

### [5 Marks] Q2: Construct a Common Bus System for 4 registers of 4 bits each using three-state buffers and a decoder.
**Answer Blueprint:**
- Draw the $2 \times 4$ decoder taking inputs $S_1, S_0$.
- Show 4 bus lines.
- For each bus line $i$ ($0$ to $3$), connect 4 tri-state buffers whose inputs come from $A_i, B_i, C_i, D_i$ and enable lines come from decoder outputs $0, 1, 2, 3$.
- Show that when $S_1 S_0 = 01$, decoder line 1 is active, enabling buffers for $B_3, B_2, B_1, B_0$ onto bus lines $3, 2, 1, 0$.

---

# 5. Arithmetic Microoperations & Hardware Implementation

## 5.1 Basic Arithmetic Microoperations

| Symbolic Designation | Description | Operation / Mechanism |
| :--- | :--- | :--- |
| $R3 \leftarrow R1 + R2$ | Addition | Contents of $R1$ and $R2$ added, sum stored in $R3$ |
| $R3 \leftarrow R1 - R2$ | Subtraction | Implemented as $R1 + \overline{R2} + 1$ (2's complement addition) |
| $R2 \leftarrow \overline{R1}$ | 1's Complement | Inverts each individual bit of $R1$ |
| $R2 \leftarrow \overline{R1} + 1$ | 2's Complement | Negates the number (arithmetic negation: $-R1$) |
| $R1 \leftarrow R1 + 1$ | Increment | Increments value in $R1$ by 1 |
| $R1 \leftarrow R1 - 1$ | Decrement | Decrements value in $R1$ by 1 |

---

## 5.2 4-Bit Binary Adder-Subtractor Circuit
The subtraction $A - B$ is performed by taking the 2's complement of $B$ and adding it to $A$:
$$A - B = A + (2\text{'s complement of } B) = A + \overline{B} + 1$$

This is elegantly implemented using **Full Adders (FA)** and **XOR gates** controlled by a Mode line ($M$):

```
                       B3          B2          B1          B0
                        |           |           |           |
                        |   M       |   M       |   M       |   M
                        v   |       v   |       v   |       v   |
                     +----+ |    +----+ |    +----+ |    +----+ |
                     |XOR |-+    |XOR |-+    |XOR |-+    |XOR |-+
                     +--+-+      +--+-+      +--+-+      +--+-+
                        |           |           |           |
             A3         |   A2      |   A1      |   A0      |   M (Mode / C0)
              |         |    |      |    |      |    |      |    |
              v         v    v      v    v      v    v      v    v
            +-------------++-------------++-------------++-------------+
            |  FA (Bit 3) ||  FA (Bit 2) ||  FA (Bit 1) ||  FA (Bit 0) |
 C4 <-------| Cout    Cin |<- Cout   Cin |<- Cout   Cin |<- Cout   Cin |<-- M
            |     Sum     ||     Sum     ||     Sum     ||     Sum     |
            +------+------++------+------++------+------++------+------+
                   |              |              |              |
                   v              v              v              v
                   S3             S2             S1             S0
```

### Operational Modes:
1. **When $M = 0$ (Addition):**
   - $B_i \oplus 0 = B_i$ (B passes unaltered).
   - Carry-in $C_0 = M = 0$.
   - Circuit computes: $S = A + B + 0 = A + B$.
2. **When $M = 1$ (Subtraction):**
   - $B_i \oplus 1 = \overline{B_i}$ (1's complement of B).
   - Carry-in $C_0 = M = 1$.
   - Circuit computes: $S = A + \overline{B} + 1 = A - B$.

---

## 5.3 4-Bit Arithmetic Circuit
By applying a $4 \times 1$ MUX to each stage, we can construct a general arithmetic circuit capable of 8 distinct arithmetic operations using 2 select lines ($S_1, S_0$) and an input carry ($C_{in}$):

```
 Function Table for 4-Bit Arithmetic Circuit:
 +----+----+------+-----------------------+-----------------------------+
 | S1 | S0 | Cin  | Y Input to Full Adder | Output: D = A + Y + Cin     |
 +----+----+------+-----------------------+-----------------------------+
 | 0  | 0  |  0   | B                     | D = A + B (Add)             |
 | 0  | 0  |  1   | B                     | D = A + B + 1 (Add with C)  |
 | 0  | 1  |  0   | B'                    | D = A + B' (1's comp sub)   |
 | 0  | 1  |  1   | B'                    | D = A + B' + 1 (Subtract)   |
 | 1  | 0  |  0   | 0                     | D = A (Transfer A)          |
 | 1  | 0  |  1   | 0                     | D = A + 1 (Increment A)     |
 | 1  | 1  |  0   | 1 (all 1s, -1)        | D = A - 1 (Decrement A)     |
 | 1  | 1  |  1   | 1 (all 1s, -1)        | D = A (Transfer A)          |
 +----+----+------+-----------------------+-----------------------------+
```

---

## 5.4 Worked Examples

### Example 5.1: 2's Complement Subtraction & Carry Analysis
**Problem:** Perform $A - B$ using 4-bit numbers where $A = 1010_2$ (10 decimal) and $B = 0100_2$ (4 decimal). Show the Full Adder internal states.
1. Find 1's complement of $B$: $\overline{B} = \overline{0100} = 1011_2$.
2. Set $C_{in} = 1$ to form 2's complement: $1011 + 1 = 1100_2$.
3. Add to $A$:
   $$\begin{array}{r@{\quad}l}
     1010 & (A) \\
   + 1100 & (\text{2's complement of } B) \\
   \hline
    10110 & (\text{Result with end-around carry})
   \end{array}$$
4. **Analysis:** The 4-bit sum is $0110_2 = 6_{10}$. The output carry $C_4 = 1$ indicates that no borrow occurred and the result is positive.

---

## 5.5 Topic Exam Questions & Model Answers

### [5 Marks] Q1: Design a 4-bit binary adder-subtractor circuit and explain its operation with a diagram.
**Answer:** Provide the diagram from Section 5.2. Explain how XOR functions as a programmable inverter: when $M=0$, XOR acts as a buffer and $C_0=0$; when $M=1$, XOR inverts $B$ and $C_0=1$, performing $A + \overline{B} + 1$.

### [10 Marks] Q2: Design an Arithmetic Circuit that generates 8 arithmetic operations. Give its function table and circuit schematic for one typical stage.
**Answer Blueprint:**
- Draw the single-stage diagram: 4-bit FA receiving $A_i$ directly, $Y_i$ from a $4 \times 1$ MUX, and $C_i$ from previous stage.
- Show MUX inputs: $I_0 = B_i$, $I_1 = \overline{B_i}$, $I_2 = 0$, $I_3 = 1$.
- Provide the complete 8-row Function Table (Section 5.3).
- Mathematically prove how each row simplifies to Add, Subtract, Increment, Decrement, Transfer.

---

# 6. Logic Microoperations & Applications

## 6.1 Definition & The 16 Logic Operations
Logic microoperations treat each bit in a register as an independent Boolean variable. For two binary variables, there are $2^{2^2} = 16$ possible truth tables/logic functions ($F_0$ through $F_{15}$):

| Boolean Expression | Microoperation Name | Typical RTL Syntax |
| :--- | :--- | :--- |
| $F_0 = 0$ | Clear | $A \leftarrow 0$ |
| $F_1 = xy$ | AND | $A \leftarrow A \land B$ |
| $F_2 = xy'$ | Inhibit | $A \leftarrow A \land \overline{B}$ |
| $F_3 = x$ | Transfer $A$ | $A \leftarrow B$ |
| $F_4 = x'y$ | Inhibit | $A \leftarrow \overline{A} \land B$ |
| $F_5 = y$ | Transfer $B$ | $A \leftarrow B$ |
| $F_6 = x \oplus y$ | Exclusive-OR (XOR) | $A \leftarrow A \oplus B$ |
| $F_7 = x + y$ | OR | $A \leftarrow A \lor B$ |
| $F_8 = (x + y)'$ | NOR | $A \leftarrow \overline{A \lor B}$ |
| $F_9 = (x \oplus y)'$ | Equivalence (XNOR) | $A \leftarrow \overline{A \oplus B}$ |
| $F_{10} = y'$ | Complement $B$ | $B \leftarrow \overline{B}$ |
| $F_{11} = x + y'$ | Implication | $A \leftarrow A \lor \overline{B}$ |
| $F_{12} = x'$ | Complement $A$ | $A \leftarrow \overline{A}$ |
| $F_{13} = x' + y$ | Implication | $A \leftarrow \overline{A} \lor B$ |
| $F_{14} = (xy)'$ | NAND | $A \leftarrow \overline{A \land B}$ |
| $F_{15} = 1$ | Set all bits | $A \leftarrow \text{all 1s}$ |

---

## 6.2 Hardware Implementation of Logic Circuit
One stage of a logic circuit generates 4 fundamental logic operations (AND, OR, XOR, NOT) using a $4 \times 1$ MUX:

```
        Ai -----+--------+--------+-------+
                |        |        |       |
        Bi ---- AND     OR       XOR     NOT (Inverter)
                |        |        |       |
                v        v        v       v
               I0       I1       I2      I3
             +------------------------------+
             |       4 x 1 MULTIPLEXER      |
             +------------------------------+
                            |
                     Select lines: S1, S0
                            |
                            v
                        Output Ei
```

---

## 6.3 Practical Bit-Manipulation Applications

### 1. Selective-Set ($OR$ Operation)
Forces specific bits in register $A$ to $1$ without affecting the remaining bits. A logic $1$ in the mask register $B$ sets the corresponding bit in $A$.
$$\begin{array}{r@{\quad}l}
  1010\ 1100 & (A\text{ original}) \\
\lor\ 0000\ 1111 & (B\text{ mask}) \\
\hline
  1010\ 1111 & (A\text{ modified: lower 4 bits set to 1})
\end{array}$$

### 2. Selective-Clear ($AND$ with Inverted Mask or Direct $A \land \overline{B}$)
Clears specific bits to $0$. In standard Mano notation: $A \leftarrow A \land \overline{B}$. A $1$ in mask $B$ forces $0$ in $A$.
$$\begin{array}{r@{\quad}l}
  1010\ 1100 & (A\text{ original}) \\
\land\ 1111\ 0000 & (\text{Mask: zeros clear the lower nibble}) \\
\hline
  1010\ 0000 & (A\text{ modified: lower 4 bits cleared})
\end{array}$$

### 3. Selective-Complement ($XOR$ Operation)
Inverts (toggles) only designated bits in $A$. A $1$ in mask $B$ complements the bit in $A$; a $0$ leaves it unchanged.
$$\begin{array}{r@{\quad}l}
  1010\ 1100 & (A\text{ original}) \\
\oplus\ 0000\ 1111 & (B\text{ mask}) \\
\hline
  1010\ 0011 & (A\text{ modified: lower 4 bits inverted})
\end{array}$$

### 4. Masking & Insertion
Used to replace a bit-field inside a register:
1. **Mask:** Clear target bits using AND ($A \leftarrow A \land \text{Mask}$).
2. **Insert:** Load new bit pattern using OR ($A \leftarrow A \lor \text{Pattern}$).

---

## 6.4 Worked Examples

### Example 6.1: Field Replacement using Logic Operations
**Problem:** Register $A$ contains `1101 1010`. Replace the middle 4 bits with `0110` without disturbing the outer bits.
- **Step 1 (Clear middle 4 bits):**
  Mask with `1100 0011`:
  $$A \leftarrow 1101\ 1010 \land 1100\ 0011 = 1100\ 0010$$
- **Step 2 (Insert `0110`):**
  OR with `0001 1000`:
  $$A \leftarrow 1100\ 0010 \lor 0001\ 1000 = 1101\ 1010 \implies 1101\ 1010$$
  *(Middle nibble is now precisely replaced with `0110`)*.

---

## 6.5 Topic Exam Questions & Model Answers

### [5 Marks] Q1: Explain Selective Set, Selective Clear, and Selective Complement with numerical examples.
**Answer:** Provide the definitions and 8-bit worked binary demonstrations detailed in Section 6.3.

---

# 7. Shift Microoperations & Hardware Shifter

## 7.1 Shift Types Overview

```
                          SHIFT MICROOPERATIONS
                                    |
            +-----------------------+-----------------------+
            |                       |                       |
     +------v------+         +------v------+         +------v------+
     |   Logical   |         |  Circular   |         | Arithmetic  |
     |    Shift    |         | (Rotate)    |         |    Shift    |
     +-------------+         +-------------+         +-------------+
      Inserts 0 into          End-around carry:       Multiplies or
      vacated position.       bits recirculate        divides signed
                              in a loop.              2's comp numbers.
```

---

## 7.2 Detailed Analysis of Shift Operations

### 1. Logical Shift
Vacated serial input bit is always filled with $0$.
- **Logical Shift Right (`shr`):** $R \leftarrow \text{shr } R$  
  Bit $n-1 \leftarrow 0$; Bit $i \leftarrow \text{Bit } i+1$; Bit 0 discarded.
- **Logical Shift Left (`shl`):** $R \leftarrow \text{shl } R$  
  Bit $0 \leftarrow 0$; Bit $i \leftarrow \text{Bit } i-1$; Bit $n-1$ discarded.

### 2. Circular Shift (Rotate)
Circulates bits through ends of register without data loss.
- **Circular Right (`cir`):** $R_0 \rightarrow R_{n-1}$; $R_{i+1} \rightarrow R_i$.
- **Circular Left (`cil`):** $R_{n-1} \rightarrow R_0$; $R_i \rightarrow R_{i+1}$.

### 3. Arithmetic Shift
Operates on signed binary integers represented in 2's complement notation.
- **Arithmetic Shift Right (`ashr`):** Divides signed number by 2.
  - **Rule:** **Sign bit is preserved** (replicated into $R_{n-1}$).
  - $R_{n-1} \leftarrow R_{n-1}$; $R_i \leftarrow R_{i+1}$.
- **Arithmetic Shift Left (`ashl`):** Multiplies signed number by 2.
  - $R_0 \leftarrow 0$; $R_i \leftarrow R_{i-1}$.
  - **Overflow Hazard:** If sign bit changes during shift, arithmetic overflow occurs!
  - **Overflow Detection Circuit:**
    $$V_s = R_{n-1} \oplus R_{n-2}$$
    If $V_s = 1$, shifting caused an overflow.

---

## 7.3 4-Bit Combinational Logic Shifter
A dedicated barrel/combinational shifter uses four $4 \times 1$ or $2 \times 1$ Multiplexers to perform zero-delay shifts:

```
                  IR (Serial input for shift-right)
                  |
         A3       A2       A1       A0
          |        |        |        |
          +---+    +---+    +---+    |
          |   |    |   |    |   |    |
          v   v    v   v    v   v    v
        +-------++-------++-------++-------+
        | MUX 3 || MUX 2 || MUX 1 || MUX 0 |
        +---+---++---+---++---+---++---+---+
            |        |        |        |
            v        v        v        v
            H3       H2       H1       H0
                                       ^
                                       |
                                       IL (Serial input for shift-left)
 Select line S:
   S = 0: Shift right (H3=IR, H2=A3, H1=A2, H0=A1)
   S = 1: Shift left  (H3=A2, H2=A1, H1=A0, H0=IL)
```

---

## 7.4 Worked Examples

### Example 7.1: Arithmetic Shift Right on Negative Number
**Problem:** Apply `ashr` to the 8-bit signed number $1111\ 0100_2$ ($-12$ decimal).
- Original: $1111\ 0100_2 = -128 + 64 + 32 + 16 + 4 = -12$.
- Shift right by 1 bit, keeping the sign bit ($1$):
  $$1 \rightarrow \text{replicated into bit 7}; \quad \text{bits 7..1 shift to 6..0}$$
  $$\text{Result} = 1111\ 1010_2$$
- Evaluate value: $-128 + 64 + 32 + 16 + 8 + 2 = -6$.
- Result correctly calculates $\lfloor -12 / 2 \rfloor = -6$.

---

## 7.5 Topic Exam Questions & Model Answers

### [2 Marks] Q1: Write the Boolean equation to detect overflow in an arithmetic shift-left microoperation.
**Answer:** $V_s = R_{n-1} \oplus R_{n-2}$, where $R_{n-1}$ is the sign bit and $R_{n-2}$ is the most significant data bit. If they differ, shifting left causes a sign reversal, signalling overflow ($V_s=1$).

---

# 8. Arithmetic Logic Shift Unit (ALSU)

## 8.1 Architectural Role
Rather than having discrete and isolated ALUs and Shifters, a modern CPU integrates them into a single comprehensive **Arithmetic Logic Shift Unit (ALSU)**. A stage of an ALSU combines one stage of an Arithmetic circuit, one stage of a Logic circuit, and a 4-to-1 output selection multiplexer.

---

## 8.2 Block Diagram of One Stage of ALSU

```
                       Ai       Bi
                        |        |
                   +----+--------+----+
                   |                  |
                   v                  v
          +-----------------+ +-----------------+
          | Arithmetic      | | Logic           |
          | Stage (FA)      | | Stage (Gates)   |
          +--------+--------+ +--------+--------+
                   |                   |
                   | Ci                |
                   v                   v
                  I0                  I1       I2      I3
             +---------------------------------------------+
             |              4 x 1 MULTIPLEXER              |
             +---------------------------------------------+
                            ^                   ^       ^
                            |                   |       |
                     Select lines (S3, S2)     Ai-1    Ai+1
                            |                 (shr)   (shl)
                            v
                        Output Fi
```

---

## 8.3 Complete Function Table of ALSU

| $S_3$ | $S_2$ | $S_1$ | $S_0$ | $C_{in}$ | Operation Selected | Function Description |
| :---: | :---: | :---: | :---: | :---: | :--- | :--- |
| **0** | **0** | 0 | 0 | 0 | $F = A$ | Transfer $A$ |
| **0** | **0** | 0 | 0 | 1 | $F = A + 1$ | Increment $A$ |
| **0** | **0** | 0 | 1 | 0 | $F = A + B$ | Addition |
| **0** | **0** | 0 | 1 | 1 | $F = A + B + 1$ | Add with Carry |
| **0** | **0** | 1 | 0 | 0 | $F = A + \overline{B}$ | 1's Complement Subtraction |
| **0** | **0** | 1 | 0 | 1 | $F = A + \overline{B} + 1$ | Subtraction ($A - B$) |
| **0** | **0** | 1 | 1 | 0 | $F = A - 1$ | Decrement $A$ |
| **0** | **0** | 1 | 1 | 1 | $F = A$ | Transfer $A$ |
| **0** | **1** | 0 | 0 | $\times$ | $F = A \land B$ | Bitwise AND |
| **0** | **1** | 0 | 1 | $\times$ | $F = A \lor B$ | Bitwise OR |
| **0** | **1** | 1 | 0 | $\times$ | $F = A \oplus B$ | Bitwise XOR |
| **0** | **1** | 1 | 1 | $\times$ | $F = \overline{A}$ | Bitwise Invert (NOT) |
| **1** | **0** | $\times$ | $\times$ | $\times$ | $F = \text{shr } A$ | Shift right $A$ into $F$ ($A_{i+1}$) |
| **1** | **1** | $\times$ | $\times$ | $\times$ | $F = \text{shl } A$ | Shift left $A$ into $F$ ($A_{i-1}$) |

---

## 8.4 Topic Exam Questions & Model Answers

### [10 Marks] Q1: With a neat circuit diagram, explain the design of an Arithmetic Logic Shift Unit (ALSU). Give its complete function table.
**Answer Blueprint:**
- Draw the single-stage ALSU diagram (Section 8.2).
- Detail how select inputs $S_3, S_2$ pick between:
  - Arithmetic operations ($S_3 S_2 = 00$)
  - Logic operations ($S_3 S_2 = 01$)
  - Shift Right ($S_3 S_2 = 10$)
  - Shift Left ($S_3 S_2 = 11$)
- Reproduce the 14-operation Function Table (Section 8.3).

---

# 9. Basic Computer Organization & Instruction Formats

## 9.1 The Mano Basic Computer Specifications
- **Memory:** $4096 \text{ words } \times 16 \text{ bits per word}$.
- **Address lines required:** Since $4096 = 2^{12}$, memory addressing requires **12 bits** ($0$ to $4095$).
- **Instruction Word Size:** 16 bits.

---

## 9.2 Basic Computer Instruction Format

```
 15    14      12 11                                 0
+----+-----------+------------------------------------+
| I  |  Opcode   |              Address               |
+----+-----------+------------------------------------+
 1 bit   3 bits                 12 bits
```

- **Bit 15 ($I$):** Addressing mode bit ($0 = \text{Direct}$, $1 = \text{Indirect}$).
- **Bits 14–12 (Opcode):** 3 bits specify up to $2^3 = 8$ operation codes ($000_2$ to $111_2$).
- **Bits 11–0 (Address):** 12-bit physical address identifying an operand in memory.

---

## 9.3 Addressing Modes: Direct vs. Indirect Addressing

```
              DIRECT ADDRESSING (I = 0)                   INDIRECT ADDRESSING (I = 1)
             
 Instruction in Memory:                      Instruction in Memory:
 +---+-----+-------+                         +---+-----+-------+
 | 0 | ADD |  300  |                         | 1 | ADD |  300  |
 +---+-----+-------+                         +---+-----+-------+
               |                                           |
               v                                           v
 Memory Address 300:                         Memory Address 300:
 +-----------------+                         +-----------------+
 |   Operand: 45   |                         | Pointing to 750 |
 +-----------------+                         +--------+--------+
                                                      |
 Effective Address (EA) = 300                         v
 Operand = M[300] = 45                       Memory Address 750:
 (Only 1 memory reference)                   +-----------------+
                                             |   Operand: 99   |
                                             +-----------------+
                                             Effective Address (EA) = M[300] = 750
                                             Operand = M[750] = 99
                                             (Requires 2 memory references)
```

- **Effective Address (EA):** The actual address of the operand in memory.
  - For Direct Addressing ($I=0$): $\text{EA} = \text{Address Part of Instruction}$.
  - For Indirect Addressing ($I=1$): $\text{EA} = M[\text{Address Part of Instruction}]$.

---

## 9.4 Three Categories of Instructions

```
1. Memory-Reference Instruction (MRI):
   Opcode = 000 through 110 (Bits 14-12 != 111)
   Bit 15 = 0 (Direct) or 1 (Indirect)

2. Register-Reference Instruction:
   Opcode = 111 AND Bit 15 = 0 (Hex 7xxx)
   Remaining 12 bits (11-0) specify register operation (CLA, CMA, etc.)

3. Input-Output Instruction:
   Opcode = 111 AND Bit 15 = 1 (Hex Fxxx)
   Remaining 12 bits (11-0) specify I/O operation (INP, OUT, etc.)
```

---

## 9.5 Worked Examples

### Example 9.1: Instruction Decoding from Hexadecimal
**Problem:** Decode the following 16-bit instructions given in hexadecimal:
1. `02AF`: Binary $= \mathbf{0}\ 000\ 0010\ 1010\ 1111_2$.
   - Bit 15 $= 0$ (Direct Addressing).
   - Bits 14–12 $= 000$ (Opcode for `AND`).
   - Address $= 2AF_{16}$.
   - **Meaning:** `AND` memory operand at address $2AF$ with $AC$.
2. `B350`: Binary $= \mathbf{1}\ 011\ 0011\ 0101\ 0000_2$.
   - Bit 15 $= 1$ (Indirect Addressing).
   - Bits 14–12 $= 011$ (Opcode for `STA`).
   - Address $= 350_{16}$.
   - **Meaning:** Store $AC$ indirectly through memory pointer at $350_{16}$.
3. `7800`: Binary $= \mathbf{0}\ 111\ 1000\ 0000\ 0000_2$.
   - Bit 15 $= 0$, Opcode $= 111 \implies$ Register-Reference instruction.
   - Bit 11 is 1 $\implies$ `CLA` (Clear Accumulator).

---

## 9.6 Topic Exam Questions & Model Answers

### [5 Marks] Q1: Distinguish between Direct and Indirect Addressing with a neat diagram and numerical examples.
**Answer:** Provide the side-by-side diagrams from Section 9.3, define Effective Address ($EA$), and contrast memory cycles required (Direct needs 1 memory read; Indirect requires 2 memory accesses).

---

# 10. Computer Registers & Common Bus System

## 10.1 Summary of Basic Computer Registers

| Register Symbol | Bits | Register Name | Primary Function / Description |
| :---: | :---: | :--- | :--- |
| **AR** | 12 | Address Register | Holds memory address (connected to 12 address lines). |
| **PC** | 12 | Program Counter | Holds address of next instruction to be fetched. |
| **DR** | 16 | Data Register | Holds memory operand during processing. |
| **AC** | 16 | Accumulator | General-purpose processing and ALU working register. |
| **IR** | 16 | Instruction Register | Holds the fetched instruction opcode and address. |
| **TR** | 16 | Temporary Register | Scratchpad register for internal intermediate data. |
| **INPR**| 8 | Input Register | Holds 8-bit alphanumeric character from input keyboard. |
| **OUTR**| 8 | Output Register | Holds 8-bit alphanumeric character for output display. |
| **SC** | 4 | Sequence Counter | Generates sequential timing states $T_0$ to $T_{15}$. |

---

## 10.2 Common Bus System of Basic Computer
The registers and memory communicate through a 16-bit common bus multiplexed by three selection lines ($S_2, S_1, S_0$):

```
                   +------------------------------------+
                   |         16-BIT COMMON BUS          |
                   +------------------------------------+
                     ^   ^   ^   ^   ^   ^   ^
                     |   |   |   |   |   |   |
                    (1) (2) (3) (4) (5) (6) (7)
                     |   |   |   |   |   |   |
  +-------+          |   |   |   |   |   |   |       +-------+
  |  AR   |----------+   |   |   |   |   |   +-------|Memory |
  |12 bits|              |   |   |   |   |   |       | 4096  |
  +-------+              |   |   |   |   |   |       | words |
  +-------+              |   |   |   |   |   |       +-------+
  |  PC   |--------------+   |   |   |   |   |
  |12 bits|                  |   |   |   |   |
  +-------+                  |   |   |   |   |
  +-------+                  |   |   |   |   |
  |  DR   |------------------+   |   |   |   |
  |16 bits|                      |   |   |   |
  +-------+                      |   |   |   |
  +-------+                      |   |   |   |
  |  AC   |----------------------+   |   |   |
  |16 bits|                          |   |   |
  +-------+                          |   |   |
  +-------+                          |   |   |
  |  IR   |--------------------------+   |   |
  |16 bits|                              |   |
  +-------+                              |   |
  +-------+                              |   |
  |  TR   |------------------------------+   |
  |16 bits|                                  |
  +-------+                                  |
                                             |
  Control Inputs: S2, S1, S0 ----------------+
```

### Bus Selection Table:

| $S_2$ | $S_1$ | $S_0$ | Active Source on Bus | Output Register |
| :---: | :---: | :---: | :---: | :--- |
| 0 | 0 | 0 | None | High-Z (no register placed on bus) |
| 0 | 0 | 1 | **AR** | Address Register ($AR$) |
| 0 | 1 | 0 | **PC** | Program Counter ($PC$) |
| 0 | 1 | 1 | **DR** | Data Register ($DR$) |
| 1 | 0 | 0 | **AC** | Accumulator ($AC$) |
| 1 | 0 | 1 | **IR** | Instruction Register ($IR$) |
| 1 | 1 | 0 | **TR** | Temporary Register ($TR$) |
| 1 | 1 | 1 | **Memory** | Memory word addressed by $AR$ ($M[AR]$) |

---

## 10.3 Worked Examples

### Example 10.1: Specifying Control Lines for an RTL Statement
**Problem:** Specify the bus selection variables ($S_2, S_1, S_0$) and destination register load control inputs for executing:
1. `AR ← PC`
   - Source is $PC \implies S_2 S_1 S_0 = 010$.
   - Destination is $AR \implies$ Assert `LD(AR) = 1`.
2. `DR ← M[AR]`
   - Source is Memory ($M[AR]$) $\implies S_2 S_1 S_0 = 111$.
   - Memory `READ = 1`.
   - Destination is $DR \implies$ Assert `LD(DR) = 1`.
3. `M[AR] ← AC`
   - Source is $AC \implies S_2 S_1 S_0 = 100$.
   - Destination is Memory $\implies$ Assert Memory `WRITE = 1`.

---

## 10.4 Topic Exam Questions & Model Answers

### [10 Marks] Q1: Explain the Common Bus System of Mano’s Basic Computer with a neat diagram. Show how registers are connected to the bus and detail the selection logic.
**Answer Blueprint:**
- Draw the complete common bus diagram with 7 inputs connected to registers and memory.
- Provide the register summary table with bit sizes (Section 10.1).
- Present the $S_2 S_1 S_0$ selection table (Section 10.2).
- Detail how 12-bit registers ($AR, PC$) interface with the 16-bit bus (fill upper 4 bits with zeros when placed on bus).

---

# 11. Timing and Control Unit

## 11.1 Hardwired Control Unit Architecture
The control unit coordinates all CPU activities by producing timed command pulses. The Basic Computer uses a **hardwired control unit**:

```
 Instruction Register (IR)
  15  14    12 11                               0
 +---+--------+----------------------------------+
 | I | Opcode |         Address / Other          |
 +---+--------+----------------------------------+
   |      |                       |
   |   3 bits                     | (12 bits)
   |      |                       |
   |      v                       |
   |   +--------------------+     |
   |   | 3-to-8 DECODER     |     |
   |   +--------------------+     |
   |      | D0 ... D7             |
   |      |                       |
   +------|-----------------------+
          |                       |
          v                       v
     +----------------------------------+
     |     CONTROL LOGIC GATES          |-----> Control Outputs
     +----------------------------------+       (LD, INR, CLR, Read, Write)
                      ^
                      | Timing Signals (T0 ... T15)
     +----------------------------------+
     | 4-to-16 TIMING DECODER           |
     +----------------------------------+
                      ^
                      | 4 bits
     +----------------------------------+
     | 4-Bit Sequence Counter (SC)      |
     +----------------------------------+
       ^              ^
       | Clock        | Clear (CLR)
```

---

## 11.2 Key Components:
1. **Opcode Decoder ($3 \times 8$):** Decodes bits 14–12 of IR into 8 outputs ($D_0$ through $D_7$).
2. **Addressing Mode Flip-Flop ($I$):** Latches bit 15 of IR.
3. **4-Bit Sequence Counter (SC):** Incremented by clock pulses; outputs fed to a $4 \times 16$ decoder producing 16 sequential timing signals: $T_0, T_1, T_2, \ldots, T_{15}$.
4. **Control Logic Gates:** Combinational network synthesizing boolean equations that drive load ($LD$), increment ($INR$), clear ($CLR$) terminals of registers and system read/write pins.

---

## 11.3 Sequence Counter Control
- The counter can be cleared synchronously at any timing state to start a new instruction:
  $$D_0 T_5: SC \leftarrow 0$$
- This ensures that simple instructions (requiring fewer cycles) don't waste empty timing states up to $T_{15}$.

---

## 11.4 Topic Exam Questions & Model Answers

### [5 Marks] Q1: Explain the generation of timing signals in the basic computer. Draw the timing diagram for $T_0, T_1, T_2, T_3$.
**Answer Blueprint:**
- Show 4-bit SC driven by master clock.
- When $SC = 0000 \implies T_0 = 1$; when $SC = 0001 \implies T_1 = 1$, etc.
- Draw 4 successive non-overlapping clock pulses showing $T_0, T_1, T_2, T_3$ going high one after another.

---

# 12. The Instruction Cycle

## 12.1 Phases of the Instruction Cycle
Every computer instruction undergoes five sequential phases:
1. **Fetch:** Read instruction from memory into $IR$.
2. **Decode:** Decode opcode bits and inspect mode bit $I$.
3. **Read Effective Address:** If indirect addressing ($I=1$), fetch effective address from memory.
4. **Execute:** Perform the microoperations dictated by opcode.
5. **Interrupt Check:** Test for pending hardware interrupts before next cycle.

---

## 12.2 Register Transfers for Fetch and Decode

### At Timing Signal $T_0$:
$$T_0: AR \leftarrow PC$$
- Contents of $PC$ (address of current instruction) placed on bus ($S_2 S_1 S_0 = 010$).
- $AR$ loads address ($LD = 1$).

### At Timing Signal $T_1$:
$$T_1: IR \leftarrow M[AR], \quad PC \leftarrow PC + 1$$
- Memory read asserted ($S_2 S_1 S_0 = 111$, $READ = 1$).
- $IR$ loads 16-bit instruction from bus ($LD = 1$).
- $PC$ is incremented by 1 ($INR = 1$) to point to the next instruction in sequence.

### At Timing Signal $T_2$:
$$T_2: D_0 \ldots D_7 \leftarrow \text{Decode } IR(12-14), \quad AR \leftarrow IR(0-11), \quad I \leftarrow IR(15)$$
- Opcode is decoded into $D_0 \ldots D_7$.
- Address portion transferred to $AR$.
- Mode bit latched into flip-flop $I$.

---

## 12.3 Flowchart of the Complete Instruction Cycle

```
                    +--------------------+
                    |       START        |
                    +---------+----------+
                              |
                     T0: AR <- PC
                     T1: IR <- M[AR], PC <- PC + 1
                     T2: Decode Opcode, AR <- IR(0-11), I <- IR(15)
                              |
                              v
                   +----------------------+
                   |      Is D7 = 1?      |
                   +----------+-----------+
                        /            \
                 No    /              \   Yes
                      /                \
        +------------------+      +------------------+
        |  Memory Ref.     |      | Reg / IO Ref.    |
        +--------+---------+      +--------+---------+
                 |                         |
           Is I = 1?                 Is I = 0?
           /       \                 /       \
     Yes  /         \ No       Yes  /         \ No
         v           v             v           v
      T3: AR<-M[AR]  T3: Nothing T3: Execute  T3: Execute
     (Indirect)     (Direct)     Register-Ref  I/O-Ref
         |           |           Inst (SC<-0)  Inst (SC<-0)
         +-----+-----+
               |
               v
           T4 to T6:
        Execute Memory
          Reference
         Instruction
          (SC <- 0)
```

---

## 12.4 Topic Exam Questions & Model Answers

### [10 Marks] Q1: Describe the Fetch and Decode phases of the instruction cycle with exact RTL statements and register transfers.
**Answer:** Provide the full RTL derivation for $T_0, T_1, T_2$, explain why $PC$ is incremented during $T_1$, and detail bus control line activations for each transfer (Section 12.2).

---

# 13. Memory-Reference Instructions (MRI)

## 13.1 Complete Specification of the 7 Memory-Reference Instructions

| Opcode | Mnemonic | Name | Symbolic RTL Operation | Execution T-States |
| :---: | :---: | :--- | :--- | :--- |
| `000` | **AND** | Logical AND | $AC \leftarrow AC \land M[AR]$ | $D_0 T_4: DR \leftarrow M[AR]$<br>$D_0 T_5: AC \leftarrow AC \land DR, SC \leftarrow 0$ |
| `001` | **ADD** | Binary Addition | $AC \leftarrow AC + M[AR], E \leftarrow C_{out}$ | $D_1 T_4: DR \leftarrow M[AR]$<br>$D_1 T_5: AC \leftarrow AC + DR, E \leftarrow C_{out}, SC \leftarrow 0$ |
| `010` | **LDA** | Load Accumulator | $AC \leftarrow M[AR]$ | $D_2 T_4: DR \leftarrow M[AR]$<br>$D_2 T_5: AC \leftarrow DR, SC \leftarrow 0$ |
| `011` | **STA** | Store Accumulator | $M[AR] \leftarrow AC$ | $D_3 T_4: M[AR] \leftarrow AC, SC \leftarrow 0$ |
| `100` | **BUN** | Branch Unconditionally | $PC \leftarrow AR$ | $D_4 T_4: PC \leftarrow AR, SC \leftarrow 0$ |
| `101` | **BSA** | Branch and Save Address | $M[AR] \leftarrow PC, PC \leftarrow AR + 1$ | $D_5 T_4: M[AR] \leftarrow PC, AR \leftarrow AR + 1$<br>$D_5 T_5: PC \leftarrow AR, SC \leftarrow 0$ |
| `110` | **ISZ** | Increment and Skip if Zero| $M[AR] \leftarrow M[AR] + 1$,<br>if $(M[AR]=0)$ then $PC \leftarrow PC + 1$ | $D_6 T_4: DR \leftarrow M[AR]$<br>$D_6 T_5: DR \leftarrow DR + 1$<br>$D_6 T_6: M[AR] \leftarrow DR$, if $(DR=0) PC \leftarrow PC+1, SC \leftarrow 0$ |

---

## 13.2 Detailed Step-by-Step Analysis of Complex Instructions

### 1. BSA (Branch and Save Return Address)
BSA implements **subroutine (procedure) calls**:
1. It stores the return address (currently held in $PC$) into the memory location specified by $AR$.
2. It increments $AR$ to point to the first executable instruction of the subroutine.
3. It loads this address into $PC$.

```
 Memory State During BSA at Address 20:
 
 Before Execution:                      After BSA 100 Execution:
 PC = 20                                PC = 101 (Starts subroutine!)
 Address 20: [ BSA 100 ]
                                        Address 100: [   21   ]  <-- Return address saved!
                                        Address 101: [ Subroutine Code ]
                                             ...
                                        Address 120: [ BUN I 100 ] <-- Returns to 21!
```

### 2. ISZ (Increment and Skip if Zero)
ISZ is used to control program **loops**:
- A negative loop count ($-N$) is placed in memory.
- Each iteration executes `ISZ`.
- When the count reaches $0$, $PC$ is incremented by 1 at $T_6$, skipping the branch instruction and exiting the loop.

---

## 13.3 Worked Examples

### Example 13.1: Complete Execution Trace of BSA
**Problem:** Instruction `BSA 500` is stored at memory address `150`. What are the values of $PC$, $AR$, and $M[500]$ before and after execution?
- **Before:** $PC = 150$. During fetch $T_1$, $PC$ becomes $151$.
- **At $T_4$:** $M[500] \leftarrow 151$, $AR \leftarrow 500 + 1 = 501$.
- **At $T_5$:** $PC \leftarrow 501$.
- **Result:** Return address $151$ is safely stored in $M[500]$, and execution branches to $501$.

---

## 13.4 Topic Exam Questions & Model Answers

### [5 Marks] Q1: Explain the execution of BSA and how return from subroutine is achieved.
**Answer:** Detail BSA microoperations at $T_4$ and $T_5$. Explain that subroutine return is performed by an indirect unconditional branch: `BUN I 500`. Since $M[500]$ holds return address $151$, indirect branch loads $151$ into $PC$.

---

# 14. Register-Reference and Input-Output Instructions

## 14.1 Control Decoding
Register-Reference and I/O instructions operate without memory operands.
- **Condition for Register-Reference:** $r = D_7 \cdot I' \cdot T_3$ (Opcode 111, $I=0$).
- **Condition for Input-Output:** $p = D_7 \cdot I \cdot T_3$ (Opcode 111, $I=1$).

---

## 14.2 Register-Reference Instructions

| Bit Condition | Mnemonic | Description | RTL Symbolic Operation |
| :---: | :---: | :--- | :--- |
| $r B_{11}$ | **CLA** | Clear Accumulator | $AC \leftarrow 0$ |
| $r B_{10}$ | **CLE** | Clear E (Carry Bit) | $E \leftarrow 0$ |
| $r B_9$ | **CMA** | Complement Accumulator | $AC \leftarrow \overline{AC}$ |
| $r B_8$ | **CME** | Complement E | $E \leftarrow \overline{E}$ |
| $r B_7$ | **CIR** | Circular Shift Right | $AC \leftarrow \text{cir } AC, \quad AC(15) \leftarrow E, \quad E \leftarrow AC(0)$ |
| $r B_6$ | **CIL** | Circular Shift Left | $AC \leftarrow \text{cil } AC, \quad AC(0) \leftarrow E, \quad E \leftarrow AC(15)$ |
| $r B_5$ | **INC** | Increment Accumulator | $AC \leftarrow AC + 1$ |
| $r B_4$ | **SPA** | Skip if Positive | If $(AC(15) = 0)$ then $PC \leftarrow PC + 1$ |
| $r B_3$ | **SNA** | Skip if Negative | If $(AC(15) = 1)$ then $PC \leftarrow PC + 1$ |
| $r B_2$ | **SZA** | Skip if Zero | If $(AC = 0)$ then $PC \leftarrow PC + 1$ |
| $r B_1$ | **SZE** | Skip if E is Zero | If $(E = 0)$ then $PC \leftarrow PC + 1$ |
| $r B_0$ | **HLT** | Halt Computer | $S \leftarrow 0$ (Stop master clock) |

---

## 14.3 Input-Output (I/O) Configuration & Instructions

```
            +----------------+             +----------------+
            | Input Device   |             | Output Device  |
            | (Keyboard)     |             | (Display)      |
            +-------+--------+             +-------^--------+
                    | 8 bits                       | 8 bits
                    v                              |
            +-------+--------+             +-------+--------+
            |     INPR       |             |     OUTR       |
            |   (8 bits)     |             |   (8 bits)     |
            +-------+--------+             +-------^--------+
                    |                              |
                    | AC(0-7)                      | AC(0-7)
                    +------------>+  +-------------+
                                  |  |
                              +---v--+----+
                              |    AC     |
                              +-----------+
                               |         |
                      Flag FGI v         v Flag FGO
```

- **Flags:**
  - $FGI = 1$ when new input character is ready in $INPR$; cleared to $0$ when CPU reads it.
  - $FGO = 1$ when output device is idle and ready for next character; cleared to $0$ when CPU writes to $OUTR$.

| Bit Condition | Mnemonic | RTL Operation | Description |
| :---: | :---: | :--- | :--- |
| $p B_{11}$ | **INP** | $AC(0-7) \leftarrow INPR, \quad FGI \leftarrow 0$ | Input character to $AC$ |
| $p B_{10}$ | **OUT** | $OUTR \leftarrow AC(0-7), \quad FGO \leftarrow 0$ | Output character from $AC$ |
| $p B_9$ | **SKI** | If $(FGI = 1)$ then $PC \leftarrow PC + 1$ | Skip if input flag is set |
| $p B_8$ | **SKO** | If $(FGO = 1)$ then $PC \leftarrow PC + 1$ | Skip if output flag is set |
| $p B_7$ | **ION** | $IEN \leftarrow 1$ | Turn interrupt on |
| $p B_6$ | **IOF** | $IEN \leftarrow 0$ | Turn interrupt off |

---

# 15. Complete Computer Description & Interrupt Cycle

## 15.1 Polling vs. Interrupts
- **Polling (Programmed I/O):** CPU executes an endless loop checking $FGI$ and $FGO$. Wasteful; CPU utilization drops to $<1\%$.
- **Interrupts:** CPU works on main computations. When an external I/O device is ready, hardware asserts an interrupt line, prompting CPU to suspend current execution and run the **Interrupt Service Routine (ISR)**.

---

## 15.2 The Interrupt Hardware Mechanism
Controlled by:
- $IEN$: Interrupt Enable Flip-Flop (software controlled via `ION` / `IOF`).
- $R$: Interrupt Request Flip-Flop.
$$T_0' T_1' T_2' (IEN)(FGI + FGO): R \leftarrow 1$$

---

## 15.3 The Interrupt Cycle Microoperations
When $R = 1$, the standard fetch-decode cycle is bypassed in favor of the **Interrupt Cycle**:

```
 At T0:  AR <- 0,  TR <- PC
 At T1:  M[AR] <- TR,  PC <- 0
 At T2:  PC <- PC + 1,  IEN <- 0,  R <- 0,  SC <- 0
```

```
 Memory Map During Interrupt:
 Memory Address 0: [ Return Address (Old PC) ]
 Memory Address 1: [ BUN 100                 ]  <-- Branch to ISR
        ...
 Memory Address 100:
                   [ ISR Body Code           ]
                   [ ...                     ]
                   [ ION                     ]  <-- Re-enable interrupts
                   [ BUN I 0                 ]  <-- Return to main program!
```

---

# 16. Processor Design: RISC vs. CISC

## 16.1 Design Philosophies
- **CISC (Complex Instruction Set Computer):** Goal is to provide powerful, rich instructions where a single assembly line performs high-level language constructs (e.g., `STRING_COPY`, direct memory arithmetic).
- **RISC (Reduced Instruction Set Computer):** Goal is simplicity and raw execution speed. Employs a small set of single-cycle, register-to-register instructions to maximize compiler optimization and deep instruction pipelining.

---

## 16.2 In-Depth Comparison

| Feature | RISC Architecture | CISC Architecture |
| :--- | :--- | :--- |
| **Instruction Set Size** | Small (typically $<100$ instructions). | Very large (hundreds of complex instructions). |
| **Instruction Length** | Fixed length (e.g., always 32 bits). | Variable length (e.g., 1 to 15 bytes in x86). |
| **Execution Cycle** | Single-cycle execution per instruction. | Multi-cycle execution (different instructions take different cycles). |
| **Memory Access** | **Load/Store Architecture only** (only `LOAD`/`STORE` touch RAM). | Arithmetic instructions can directly reference memory. |
| **Addressing Modes** | Few, simple modes ($\approx 3-5$). | Many, complex modes ($\approx 10-24$). |
| **Register File** | Large general-purpose register file ($32-128$ regs).| Historically few registers ($8-16$ registers). |
| **Control Unit Design**| **Hardwired Control** (ultra-fast, silicon efficient).| **Microprogrammed Control (ROM)**. |
| **Pipelining** | Highly optimized and straightforward. | Very difficult due to variable length instructions. |
| **Compiler Complexity**| Complex (software compiler optimizes scheduling).| Simpler compiler, but complex hardware decoder. |
| **Example Processors** | ARM, MIPS, RISC-V, Apple Silicon (M-series). | Intel x86, AMD, Motorola 68000, VAX. |

---

## 16.3 Load/Store Architecture Demonstration

### High Level Expression: $X = (A + B) \times (C + D)$

```assembly
; === RISC (ARM / MIPS Style) ===
LOAD  R1, A       ; Explicit memory loads
LOAD  R2, B
ADD   R1, R1, R2  ; Pure register arithmetic
LOAD  R3, C
LOAD  R4, D
ADD   R3, R3, R4  ; Pure register arithmetic
MUL   R1, R1, R3  ; R1 = (A+B) * (C+D)
STORE X, R1       ; Explicit memory store

; === CISC (x86 Style) ===
MOV   EAX, [A]
ADD   EAX, [B]    ; Direct memory addition
MOV   EBX, [C]
ADD   EBX, [D]    ; Direct memory addition
IMUL  EAX, EBX
MOV   [X], EAX
```

---

# 17. Comprehensive Exam Question Bank

## 17.1 [2 Marks] Short Answer Questions

### Q1: What is the purpose of the Sequence Counter (SC) in Mano's basic computer?
**Answer:** The Sequence Counter ($SC$) is a 4-bit counter that generates 16 sequential timing states ($T_0$ to $T_{15}$) via a $4 \times 16$ decoder. It synchronizes and controls the exact chronological sequence of microoperations within an instruction cycle and is reset to 0 upon instruction completion.

### Q2: Why is the program counter (PC) incremented during timing signal $T_1$ rather than $T_2$ or $T_3$?
**Answer:** Incrementing $PC$ at $T_1$ takes advantage of the fact that the address has already been transferred to $AR$ at $T_0$, making the $PC$ idle during $T_1$. Doing it concurrently with memory read ($IR \leftarrow M[AR]$) saves an entire clock cycle.

### Q3: Define Effective Address.
**Answer:** The Effective Address ($EA$) is the actual physical memory address that holds the operand for a memory-reference instruction or the target address for an unconditional branch instruction.

### Q4: What is the function of the $E$ register (flip-flop) in the basic computer?
**Answer:** The $E$ flip-flop acts as the Carry / Extend bit. It captures output carry generated by the Accumulator during arithmetic additions, serves as a link during circular shift operations (`CIR`, `CIL`), and enables overflow/zero testing (`SZE`).

---

## 17.2 [5 Marks] Medium Analytical Questions

### Q1: An instruction is stored at memory location 300 with its address field equal to 500. The memory word at address 500 holds the value 800, and address 800 holds 1000. Determine the effective address and the operand if:
1. The instruction is a direct address instruction.
2. The instruction is an indirect address instruction.

**Solution:**
- Given: Address field $= 500$; $M[500] = 800$; $M[800] = 1000$.
- **Case 1: Direct Addressing ($I = 0$):**
  - $\text{Effective Address (EA)} = 500$.
  - $\text{Operand} = M[\text{EA}] = M[500] = \mathbf{800}$.
- **Case 2: Indirect Addressing ($I = 1$):**
  - $\text{Effective Address (EA)} = M[500] = 800$.
  - $\text{Operand} = M[\text{EA}] = M[800] = \mathbf{1000}$.

---

### Q2: Write the execution sequence of the `ISZ` instruction. Explain why it requires three timing states ($T_4, T_5, T_6$) to execute.
**Answer:**
1. **$D_6 T_4: DR \leftarrow M[AR]$** — The operand must first be read from memory into $DR$ because memory cannot increment data in place.
2. **$D_6 T_5: DR \leftarrow DR + 1$** — The ALU increments the data in register $DR$.
3. **$D_6 T_6: M[AR] \leftarrow DR, \quad \text{if } (DR = 0) \text{ then } (PC \leftarrow PC + 1), \quad SC \leftarrow 0$** — The updated value is written back to memory. Simultaneously, if the value reached zero, $PC$ is incremented to skip the next instruction, and $SC$ is cleared.

---

## 17.3 [10 / 15 Marks] Comprehensive Long Answer Questions

### Q1: Explain the design and control of the Common Bus System for Mano's Basic Computer. Draw the detailed schematic and explain how bus contention is prevented.
*(Refer to Section 10 for complete structured diagrams, selection tables, and register specifications)*.

### Q2: What is an Interrupt? Draw the flowchart and explain the step-by-step hardware sequence of the Interrupt Cycle in the Basic Computer. Contrast it with Polled I/O.
*(Refer to Section 15 for complete RTL sequences, memory mappings, and comparative analysis)*.

### Q3: Contrast RISC and CISC architectures across design philosophy, instruction format, addressing modes, pipeline capability, and register usage. Provide assembly-level examples demonstrating the Load/Store paradigm.
*(Refer to Section 16 for full comparison table, architectural definitions, and code traces)*.
