/*

 *      Copyright (c) 1984, 1985 AT&T
 *      All Rights Reserved

 *      THIS IS UNPUBLISHED PROPRIETARY SOURCE 
 *      CODE OF AT&T.
 *      The copyright notice above does not 
 *      evidence any actual or intended
 *      publication of such source code.

 */
/* For insertion after the encread - edit original score to delete duplicates */
    {
	int fd1, i;
	struct sc_ent top_ones[20];
	int sccompar();

	if ((fd1 = open("/w2/michael/rje/net_scores", 2)) >= 0) {
	    encread((char *) top_ones, sizeof top_ten, fd1);

	    /* Copy original into second 10 slots */
	    for (i=0; i<10; i++) top_ones[i+10] = top_ten[i];

	    /* Sort the two */
	    qsort((char *) top_ones, 20, sizeof *top_ones, sccompar);

	    /* Copy it back */
	    for (i=0; i<10; i++) top_ten[i] = top_ones[i];
	}
    }

sccompar(arg1, arg2)
struct sc_ent *arg1, *arg2;
{
    if (arg1->sc_score < arg2->sc_score) return(1);
    else if (arg1->sc_score == arg2->sc_score) return(0);
    else return(-1);
}
