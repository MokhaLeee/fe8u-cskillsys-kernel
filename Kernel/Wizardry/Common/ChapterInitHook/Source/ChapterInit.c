#include "common-chax.h"

typedef void (*ChapterInitHookFunc)(ProcPtr proc);

extern ChapterInitHookFunc const *const gpChapterInitHooks_PreEvent;
extern ChapterInitHookFunc const *const gpChapterInitHooks_PostEvent;

void ChapterInitHook_PreEvent(ProcPtr proc)
{
	int i;

	/* vanilla */
	UpdatePrevDeployStates();

	for (i = 0; gpChapterInitHooks_PreEvent[i]; i++)
		gpChapterInitHooks_PreEvent[i](proc);
}

void ChapterInitHook_PostEvent(ProcPtr proc)
{
	int i;

	/* vanilla */
	UndeployEveryone();

	for (i = 0; gpChapterInitHooks_PostEvent[i]; i++)
		gpChapterInitHooks_PostEvent[i](proc);
}
