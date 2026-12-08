```
         _    ____
        / \  |  _ \ ___   __ _ _   _  ___
       / _ \ | |_) / _ \ / _` | | | |/ _ \
      / ___ \|  _ < (_) | (_| | |_| |  __/
     /_/   \_\_| \_\___/ \__, |\__,_|\___|
                         |___/
   o()xxxx[{:::::::::::::::::::::::::::::>

   ------------------        -------------
   |.........:......|        |.....,.....|
   |...@............+########+........D..|
   |.......?....=...|        |..)........|
   ------------------        -------------

             Advanced Rogue 5.8
   by Michael Morgan and Ken Dalka, AT&T
        Bell Laboratories, January 1985

       based on Rogue 3.6 (1980-1981)
         by Michael Toy, Ken Arnold
              and Glenn Wichman,
     with parts of Super-Rogue (1982)
         by Robert D. Kindelberger
```

Advanced Rogue 5.8 is a version the AT&T Toolchest gave out, from
between 1.0 and 7.7. Its source came to the Rogue Restoration Project
from the internet, as an archive of files dated 7 November 1996. That
archive is one site's copy, with changes of its own. Its INSTALL file
gives the lines, words and characters of each file the Toolchest sent.

The restore point is the Toolchest's text, put back together from that
archive with the help of Advanced Rogue 7.7 and of 5.8s, a variant of
this game that kept most of what the site changed. All 41 files
INSTALL lists have the sizes it gives. These are not certain:

- In mach_dep.h the limits on the number of users are the ones in 5.8s.
  The two paths for the score file, the #ifdef that chooses between them
  and the #undef of AUTHOR are guesses, picked because they make the
  size come out right. The first path is the one that Rogue 3.6 and
  Advanced Rogue 7.7 have. The second is made up.
- The wizard's password in rogue.h is the one in 5.8s. The Toolchest's
  is not known.
- makefile_5.2 was not in the archive. It is worked out from
  makefile_5.0 and the site's cut-down makefiles. Those are left out,
  and so is rogue.1, the manual page the site wrote.
