#include "web.h"

#define ROWS 100
#define COLS 100

typedef struct App {
    int32_t root;
    int32_t table;

    int32_t cells[ROWS][COLS];
} App;

const char *app_read_cell(App *app, size_t row, size_t col);

void start(void) {
    App app;
    app.root = element_get("#app");

    app.table = element_create("table");
    element_append_child(app.root, app.table);

    for (size_t i = 0; i < ROWS; i++)
    {
        int32_t row = element_create("tr");
        element_append_child(app.table, row);

        for (size_t j = 0; j < COLS; j++)
        {
            int32_t col = element_create("td");
            element_append_child(row, col);
            int32_t input = element_create("input");
            element_append_child(col, input);
            app.cells[i][j] = input;
        }
    }
}

const char *app_read_cell(App *app, size_t row, size_t col)
{
    return element_get_value(app->cells[row][col]);
}
