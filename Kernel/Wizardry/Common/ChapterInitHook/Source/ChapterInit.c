#include "common-chax.h"

typedef void (*ChapterInitHookFunc)(ProcPtr proc);
// extern ChapterInitHookFunc const ChapterInitHooks[];
extern ChapterInitHookFunc const *const gpChapterInitHooks;

void ChapterInitHook_PreEvent(ProcPtr proc)
{
	int i;

	/* vanilla */
	UpdatePrevDeployStates();

	/* Inject hooks before event start */
	for (i = 0; gpChapterInitHooks[i]; i++)
		gpChapterInitHooks[i](proc);
}

void ChapterInitHook_PostEvent(ProcPtr proc)
{
	/* Vanilla */
	UndeployEveryone();
}
