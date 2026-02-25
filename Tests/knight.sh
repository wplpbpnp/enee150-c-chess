#!/bin/bash

~/ENEE150/Projects/1/a.out < ~/ENEE150/Projects/1/Tests/knight-test.in > ~/ENEE150/Projects/1/Tests/output
diff ~/ENEE150/Projects/1/Tests/output ~/ENEE150/Projects/1/Tests/knight-test.out
