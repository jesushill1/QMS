///////////////////////////////////////////////////////////////////////////////
//
//  Title:
//      Template of C++ source file
//
//  Description:
//      A template of C++ source file.
//
//  Copyright (c) 2018 LEADRIVE TECH. All rights reserved.
//
//  Documentation:
//      aaa.docx, aaa.vsdx
//
///////////////////////////////////////////////////////////////////////////////

// Include Files
//--------------
// System libraries
#include <cmath>
// Third-party libraries
#include "third_party/xxxx.h"
// Local headers
#include "xxxx.h"
#include "template.h"

// Externals
//----------

// Constants and Defines
//----------------------
#define XXXX_LOCAL_VALUE 1

// Namespace
//----------
#if defined(TEMPLATE_ENABLE_NAMESPACE) && TEMPLATE_ENABLE_NAMESPACE
namespace Reflection::Leye
{
#endif

// Local Types and Classes
//------------------------
struct LocalState
{
    int Counter;  // Counter value.
};

// Public Variables
//-----------------
float Ia;  // Phase A current in Apeak.

// Local Variables
//----------------
static float Ib;  // Phase B current in Apeak.

// Local Function Prototypes
//--------------------------
static void ResetLocalState();

// Function Definitions
//---------------------
/**
 * @brief Runs the example function.
 *
 * @details Execution level: Task 1. Execution time: 10 us.
 *
 * @param input Pointer to input data.
 *
 * @par Static inputs
 * None.
 *
 * @par Documentation
 * None.
 */
void ExampleFunction(const int *input)
{
    if (input != nullptr) {
        Ib = static_cast<float>(*input);
    }
}

// Resets local state.
static void ResetLocalState()
{
    Ib = 0.0F;
}

#if defined(TEMPLATE_ENABLE_NAMESPACE) && TEMPLATE_ENABLE_NAMESPACE
}  // namespace Reflection::Leye
#endif
