#include "uni.h"

#include <iostream>

void edu_min_act(const book::Uni& uni)
{
    const std::string result = uni.alumnus_result();
    std::cout << "Результат работы выпускника: " << result << '\n';
}

int main()
{
    const book::JournalistUni journalism("Институт журналистики");
    const book::HistorianUni history("Исторический факультет");
    edu_min_act(journalism);
    edu_min_act(history);
    return 0;
}
