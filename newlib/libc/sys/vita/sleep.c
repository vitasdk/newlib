/*

Copyright (C) 2016, David "Davee" Morgan
Copyright (C) 2020, Francisco José García García

Permission is hereby granted, free of charge, to any person obtaining a
copy of this software and associated documentation files (the "Software"),
to deal in the Software without restriction, including without limitation
the rights to use, copy, modify, merge, publish, distribute, sublicense,
and/or sell copies of the Software, and to permit persons to whom the
Software is furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in
all copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.  IN NO EVENT SHALL
THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING
FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER
DEALINGS IN THE SOFTWARE.

*/

#include <psp2/kernel/threadmgr.h>

/* A delay takes 32-bit microseconds, so a long sleep is made of delays of 1000 s at most,
   rather than seconds * 1000000 wrapping past 4294 s.  A sleep of 0 doesn't call the delay,
   which rejects 0 with an error that sleep returned as the seconds left. */
unsigned int sleep(unsigned int seconds)
{
	while (seconds > 0)
	{
		unsigned int part = seconds < 1000 ? seconds : 1000;
		sceKernelDelayThread(part * 1000 * 1000);
		seconds -= part;
	}
	return 0;
}
