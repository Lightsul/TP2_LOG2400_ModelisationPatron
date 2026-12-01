#include "profils/Besoins.h"

Besoins Besoins::multiplier(int portions) const
{
    return {eau * portions, the * portions};
}
