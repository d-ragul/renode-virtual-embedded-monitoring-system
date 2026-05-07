extern int main();

void Reset_Handler()
{
    main();
}

unsigned int vector_table[] __attribute__((section(".isr_vector"))) =
{
    0x20002000,
    (unsigned int)Reset_Handler
};