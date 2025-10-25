// std::async is a higher-level abstraction than std::thread.

// std::thread	                    | std::async
// ------------------------------------------------------------------------------
// You manage thread yourself	    | Thread managed by runtime
// Must join() manually	            | Returns future → blocking optional
// No value return directly	        | Can return a value naturally
// Exceptions crash silently	    | Exceptions propagate via future
// Lower-level	                    | More modern & safer