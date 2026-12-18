OPERATING SYSTEM:
COMPONNETS OF COMPUTER : CPU ,MEMORY,IO DEVICES.
-[What id diffrenec bw microprocessor and CPU ? CPU: Performs the main processing operations, executes instructions, and controls the overall functioning of a computer system.
- Microprocessor: A programmable processing chip that can implement a CPU or to control specific functions in electronic devices.Each component of the computer, like RAM, Input, and output device, has a microprocessor that deals with all the actions given]
  
1)CONTROAL AND PROCESSING UNIT : CPU:ALU+CU;

<img width="613" height="425" alt="image" src="https://github.com/user-attachments/assets/80e69854-ccaa-4ac2-9c01-d79f5a8af3a0" />

- ALU :performs all the arithmetic and logical operations
- Contoal unit:- Controls and coordinates the operations of the CPU.
- Generates control signals to manage the execution of instructions.
- Coordinates data flow between the ALU, registers, memory and other system components.
- Register :Small, high-speed storage locations inside the CPU.
- Temporarily store data, instructions and memory addresses required during program execution.
- Help the CPU access information quickly.

2)  Primary Memory and Main Memory :
















Standard FreeRTOS (vanilla RTOS) originally supported only single-core processors, which led companies like Espressif (for ESP32) and Raspberry Pi (for RP2040) to create custom SymmetricMultiprocessing (SMP) forks for dual-core chips. Today, official mainline FreeRTOS includes built-in SMP support directly in its standard kernel. This allows modern multi-core microcontrollers to run tasks across multiple cores without needing third-party modifications.


<img width="540" height="354" alt="WhatsApp Image 2026-12-16 at 4 25 06 PM" src="https://github.com/user-attachments/assets/0391f9c4-9e59-41e7-b3d8-3a1ce7d1c94a" />

Feature                  QNX Neutrino	                                        FreeRTOS
Type	                  Microkernel RTOS	                        Small monolithic-style RTOS kernel (a scheduling library)
Units of execution	    Processes, each with its own threads	Tasks (threads) only
Memory protection       	Yes, each process has its own
                       address space (needs an MMU)	None by default; an optional MPU port exists
Drivers and services	Separate user-space processes (devb-eide, devc-ser8250, network stack)	Linked into the application firmware
If something crashes	Only that process dies and it can be restarted	A bad task can corrupt the kernel or other tasks
Communication	Message passing (IPC) is the core mechanism	Queues, semaphores, mutexes, task notifications
What it provides	Full OS: POSIX, file systems, networking, GUI	Only scheduler, tasks, IPC primitives, timers and memory management
Target hardware	Needs a larger CPU with an MMU (Cortex-A, x86)	Small MCUs (Cortex-M, ESP32, 8-bit to 32-bit)
Footprint	Much larger	About 5-10 KB of kernel code
Typical use	Automotive, medical and industrial systems that need safety and fault isolation	Low-cost embedded products and sensor nodes
Licensing	Commercial (BlackBerry QNX)	Open source (MIT)










_________________________________________________________________
1.what is Tick:A tick is the RTOS's heartbeat, a small fixed slice of time.

The chip has a hardware timer that fires an interrupt at a regular interval. Each time it fires, that is one tick. On every tick, the FreeRTOS scheduler wakes up and asks: "Which task should run now?"

On ESP32 Arduino, one tick is 1 ms by default, so there are 1000 ticks per second.
________________________________________________________________________






























Day 1 learnings are :
Freertos is original version called also vanilla rtos does not support SMP (symmetric Multiprocessing)
 espress idf modified vanilla freeRtos for SMP and later FREERTOS also launched SMP version
Day 1 ,I created 2 Functions ,each having diffrent delay which gives diffrent blinking Pattern and passed these two functions to 2 threads created 
and i went to through refernec manual of vanilla rtos and studied vTaskDelay() and xTaskCreatePinnedToCore() sheduler API
given higher priority to task 2 ,observed diffrent pattern because since taask/thread 2 has higher priority it prempts the thread 1 and when thread 2 go
sleep than the cpu runs the task 1 as soon as thread 2 is awake it interrupts the and prempts the task 1 and start running

Day 2 learnings are :







<img width="540" height="354" alt="image" src="https://github.com/user-attachments/assets/809762ad-3267-41bf-8f7b-faac540f7b35" />





