#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>
uint32_t a = 60; /* 60 = 0011 1100 */
uint32_t b = 13; /* 13 = 0000 1101 */
int32_t c = 0;

struct date {
 uint32_t day : 5; // значение от 0 до 31
 uint32_t month : 4; // значение 0 до 15
 uint32_t year;
};

union floatbit {
 float value;
 struct {
 uint32_t mant : 23;
 uint32_t exp : 8;
 uint32_t sign : 1;
 } bit;
} f;
 


void print_bin_uint32(int32_t n) 
{
    int i;
    // Проходим по битам от старшего к младшему (31..0)
    for (i = 32; i >= 0; --i) 
    {
        putchar((n >> i) & 1 ? '1' : '0');
        // Опционально: разделитель каждые 4 бита для читаемости
        if (i % 8 == 0 && i != 0) putchar(' ');
    }
} 


void main ()
{
	print_bin_uint32(a);
	printf("\n");
	c = a & b; /* 12 = 0000 1100 */
	print_bin_uint32(c);
	printf("  Line 1 & c = %d\n", c);
	
	c = a | b; /* 61 = 0011 1101 */
	print_bin_uint32(c);
	printf("  Line 2  | c = %d\n", c );
	
	c = a ^ b; /* 49 = 0011 0001 */
	print_bin_uint32(c);
	printf("  Line 3 ^ c = %d\n", c );
	
	c = c ^ b; /* 60 = 0011 1100 */
	print_bin_uint32(c);
	printf("  Line 3 ^^ c = %d\n", c );
	
	c = ~a; /*-61 = 1100 0011 */
	print_bin_uint32(c);
	printf("  Line 4 ~ c = %d\n", c );
	
	c = a << 2; /* 240 = 1111 0000 */
	print_bin_uint32(c);
	printf("  Line 5 << c = %d\n", c );
	
	c = a >> 2; /* 15 = 0000 1111 */
	print_bin_uint32(c);
	printf("  Line 6 >> c = %d\n", c );
	/////////////////////////////
	 struct date dt = { 31, 12, 2021 };
	printf("Size is %lu\n", sizeof(dt));
	printf("Date is %u/%u/%u\n", dt.day, dt.month, dt.year);
	/////////////////////////////
	f.value = 27.0;
	printf("Memory size is %lu\n", sizeof(f));
	printf("f.value = %f\n", f.value );
	printf("\n sign = %x\n", f.bit.sign);
	print_bin_uint32(f.bit.sign);
	printf("\n exp = %x\n", f.bit.exp);
	print_bin_uint32(f.bit.exp);
	printf("\n mantissa = %x\n", f.bit.mant);
	print_bin_uint32(f.bit.mant);
	
}
