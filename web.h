#ifndef WEB_H_
#define WEB_H_

#include <stdint.h>
#include <stddef.h>

extern uint8_t __heap_base;

void *allocate(int32_t size);
char *itoa(int32_t value, char *str, int32_t base);
unsigned long strlen(const char *s);

typedef void (callback_func_t)(int32_t event, void *arg);

void log_puts(const char *s);
int32_t element_get(const char *query);
int32_t element_create(const char *element);
void element_set_id(int32_t element, const char *id);
void element_append_child(int32_t element, int32_t child);
void element_remove_child(int32_t element, int32_t child);
void element_set_inner_text(int32_t element, const char *text);
void element_set_type(int32_t element, const char *text);
void element_set_callback(int32_t element, const char *event, callback_func_t *callback, void *arg);
const char *element_get_value(int32_t element);
void element_set_value(int32_t element, const char *value);
void event_prevent_default(int32_t event);

#endif // WEB_H_
