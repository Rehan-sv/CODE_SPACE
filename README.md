<h1 align="center">CODE_SPACE</h1>

<p align="center">
  <b>My computer science coursework and practice, from first loops to graph algorithms and embedded systems.</b><br />
  More than 550 programs in Python, Java, C and HTML, plus a few larger projects.
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Python-277_files-3776AB?logo=python&logoColor=white" alt="277 Python files" />
  <img src="https://img.shields.io/badge/Java-130_files-E76F00?logo=openjdk&logoColor=white" alt="130 Java files" />
  <img src="https://img.shields.io/badge/HTML-99_files-E34F26?logo=html5&logoColor=white" alt="99 HTML files" />
  <img src="https://img.shields.io/badge/C-49_files-A8B9CC?logo=c&logoColor=black" alt="49 C files" />
</p>

<p align="center">
  <a href="#start-here">Start here</a> ·
  <a href="#data-structures-and-algorithms">Algorithms</a> ·
  <a href="#find-a-topic">Find a topic</a> ·
  <a href="#run-the-code">Run the code</a>
</p>

## Start here

The most complete work in this repository:

| Project | What it is | Built with |
|---|---|---|
| **[CompassInt](CompassInt/)** | Desktop app that looks up an IP address or domain: location, open ports, WHOIS and DNS records | JavaScript, Electron |
| **[Planetary habitat monitor](lunar/Planetary_Habitat_LCD_Bottom_Right_final/)** | Simulated space habitat with four subsystems, automatic responses and five live displays | Arduino Mega, Wokwi |
| **[Smart city monitor](C_project/case_study.cpp)** | Street lights, waste bins, parking, traffic and fire alerts on one board | Raspberry Pi Pico, C++ |
| **[Keyword scanner](DSA/casestudy/trie.py)** | Finds many words in one pass over a text with the Aho-Corasick algorithm. A [team project](https://github.com/abhijal07/aho-corasick-cybersecurity-scanner) | Python |
| **[Browser history](DSA/template/Browser.py)** | Back, forward, search and delete, built on a linked list | Python |

Projects with a repository of their own:
[statcheck-browser](https://github.com/Rehan-sv/statcheck-browser) ·
[sesleuth](https://github.com/Rehan-sv/sesleuth) ·
[StudyCompass](https://github.com/Rehan-sv/StudyCompass) ·
[SyncDocs](https://github.com/Rehan-sv/Syncdocs-Collaborative-Editor) ·
[NetTrace](https://github.com/Rehan-sv/NetTrace-IP-Network-Intelligence-Dashboard) ·
[Smart walking stick](https://github.com/Rehan-sv/Smart-blind-assistant-walking-stick)

## Data structures and algorithms

| Topic | Code |
|---|---|
| **Linked lists** | [doubly](DSA/eval/doubly.py) · [circular singly](DSA/eval/csll.py) · [circular doubly](DSA/eval/cdll.py) |
| **Stacks and queues** | [stack](DSA/eval/stack.py) · [queue](DSA/eval/queue.py) · [array stack](DSA/eval/stackAR.py) |
| **Trees and heaps** | [binary search tree](DSA/priority_queue/bst.py) · [max heap](DSA/priority_queue/heap.py) · [priority queue](DSA/priority_queue/priority.py) |
| **Graphs** | [adjacency matrix](DSA/Graph/Adjacency_matrix.py) · [edge list](DSA/Graph/edge_list.py) · [strongly connected components](DAA/SCC.c) · [bipartite check](DAA/bipartite.c) |
| **Sorting** | [quick sort](DAA/quick_sort.c) · [two-way merge](DAA/two_way_merge_sort.c) · [merging linked lists](DAA/two_way_linklist.c) |
| **Matching** | [Gale-Shapley stable matching](DAA/gale-shape.c) |
| **Applied problems** | [train waiting list](DSA/scenario/train.py) · [delivery manager](DSA/template/Delivery.py) · [service queue](DSA/template/Service_qu.py) |

## Find a topic

| I want to see | Look in |
|---|---|
| Python basics: loops, functions, lists, dictionaries, sets | [`practice`](practice/) · [`Class`](Class/) · [`List`](List/) · [`function_py`](function_py/) · [`Data Structures`](Data%20Structures/) |
| Python lab work and small problems | [`LAB`](LAB/) · [`LAB 10`](LAB%2010/) · [`Data_Structures_Functions`](Data_Structures_Functions/) |
| Python files, a quiz game and a mail merge | [`Files_Python`](Files_Python/) · [`files`](files/) |
| Java basics, number problems and patterns | [`_Java/assignment`](_Java/assignment/) · [`_Java/practice`](_Java/practice/) |
| Java object-oriented programming | [`_Java/OOPS`](_Java/OOPS/) |
| C: strings, arrays, pointers, memory and recursion | [`C++`](C++/) |
| Algorithm design and analysis | [`DAA`](DAA/) |
| HTML, CSS, forms and JavaScript events | [`Html`](Html/) |
| Microcontroller code | [`Hardware`](Hardware/) · [`lunar`](lunar/) · [`C_project`](C_project/) |

## Run the code

Each program stands alone, so run the one you want:

```bash
git clone https://github.com/Rehan-sv/CODE_SPACE.git
cd CODE_SPACE

python DSA/casestudy/trie.py                      # Python
gcc DAA/SCC.c -o scc && ./scc                     # C
javac -d out _Java/DSA/BrowserHistory.java        # Java
java -cp out _Java.DSA.BrowserHistory
```

HTML pages open in any browser. The microcontroller projects run in [Wokwi](https://wokwi.com).

## About this repository

This is a learning record, so it keeps early attempts beside later ones. Some exercises are unfinished, and
some topics were solved more than once. The projects under [Start here](#start-here) show my best work here.

## Author

**Rehan SV**, Computer Science and Engineering, Amrita Vishwa Vidyapeetham<br />
[GitHub](https://github.com/Rehan-sv) · [LinkedIn](https://www.linkedin.com/in/rehan-sv/)
