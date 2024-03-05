/*******************************************************************************
 * Copyright (c) 2008-2020 The Khronos Group Inc.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 ******************************************************************************/

// In a module-file, the optional `module;` must appear first; see [cpp.pre].
//module;

// This named module expects to be built with classic headers, not header units.
#define BUILD_CL_MODULE

export module cl.h;
import std;

#pragma warning(push)
// '#include <xyz>' in the purview of module 'cl.h' appears erroneous.
#pragma warning(disable : 5244)

#include <CL/opencl.h>
#include <CL/macros.h>
#include <CL/cl_function_types.h>

#pragma warning(pop)
