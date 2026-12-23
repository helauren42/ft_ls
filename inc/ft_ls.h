#include <stdint.h>

typedef struct s_flag
{
	uint8_t one : 1;
	uint8_t c_r : 1;
	uint8_t a : 1;
	uint8_t f : 1;
	uint8_t g : 1;
	uint8_t l : 1;
	uint8_t r : 1;
	uint8_t t : 1;
	uint8_t u : 1;
	uint8_t err : 1;
}	t_flags;
