package kotlin.io.path;

import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.RestrictedSuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.sequences.SequenceScope;

@DebugMetadata(c = "kotlin.io.path.PathTreeWalk$bfsIterator$1", f = "PathTreeWalk.kt", i = {0, 0, 0, 0, 0, 0, 1, 1, 1}, l = {184, 190}, m = "invokeSuspend", n = {"$this$iterator", "queue", "entriesReader", "pathNode", "this_$iv", "path$iv", "$this$iterator", "queue", "entriesReader"}, s = {"L$0", "L$1", "L$2", "L$3", "L$4", "L$5", "L$0", "L$1", "L$2"})
/* loaded from: classes2.dex */
public final class PathTreeWalk$bfsIterator$1 extends RestrictedSuspendLambda implements Function2 {
    public /* synthetic */ Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public Object L$4;
    public Object L$5;
    public int label;
    public final /* synthetic */ PathTreeWalk this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PathTreeWalk$bfsIterator$1(PathTreeWalk pathTreeWalk, Continuation continuation) {
        super(2, continuation);
        this.this$0 = pathTreeWalk;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    public final Continuation create(Object obj, Continuation continuation) {
        PathTreeWalk$bfsIterator$1 pathTreeWalk$bfsIterator$1 = new PathTreeWalk$bfsIterator$1(this.this$0, continuation);
        pathTreeWalk$bfsIterator$1.L$0 = obj;
        return pathTreeWalk$bfsIterator$1;
    }

    @Override // kotlin.jvm.functions.Function2
    public final Object invoke(SequenceScope sequenceScope, Continuation continuation) {
        return ((PathTreeWalk$bfsIterator$1) create(sequenceScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:32:0x0091  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0024  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:19:0x008f -> B:6:0x001c). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:20:0x0091 -> B:6:0x001c). Please report as a decompilation issue!!! */
    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r12) {
        /*
            r11 = this;
            kotlin.coroutines.intrinsics.CoroutineSingletons r8 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r11.label
            r7 = 2
            r6 = 0
            r5 = 1
            if (r0 == 0) goto L99
            if (r0 == r5) goto L70
            if (r0 != r7) goto Ld3
            java.lang.Object r9 = r11.L$2
            kotlin.io.path.DirectoryEntriesReader r9 = (kotlin.io.path.DirectoryEntriesReader) r9
            java.lang.Object r4 = r11.L$1
            kotlin.collections.ArrayDeque r4 = (kotlin.collections.ArrayDeque) r4
            java.lang.Object r3 = r11.L$0
            kotlin.sequences.SequenceScope r3 = (kotlin.sequences.SequenceScope) r3
            kotlin.ResultKt.throwOnFailure(r12)
        L1c:
            boolean r0 = r4.isEmpty()
            r0 = r0 ^ 1
            if (r0 == 0) goto Ld0
            java.lang.Object r1 = r4.removeFirst()
            kotlin.io.path.PathNode r1 = (kotlin.io.path.PathNode) r1
            kotlin.io.path.PathTreeWalk r0 = r11.this$0
            java.nio.file.Path r2 = r1.path
            boolean r10 = X.C02000zV.A1X(r2, r0)
            if (r10 == 0) goto L55
            boolean r10 = kotlin.io.path.PathTreeWalkKt.createsCycle(r1)
            if (r10 != 0) goto Lc6
            boolean r10 = kotlin.io.path.PathTreeWalk.access$getIncludeDirectories(r0)
            if (r10 == 0) goto L8b
            r11.L$0 = r3
            r11.L$1 = r4
            r11.L$2 = r9
            r11.L$3 = r1
            r11.L$4 = r0
            r11.L$5 = r2
            r11.label = r5
            java.lang.Object r10 = r3.yield(r2, r11)
            if (r10 != r8) goto L8b
            return r8
        L55:
            boolean r0 = X.C02000zV.A1W(r2)
            if (r0 == 0) goto L1c
            r11.L$0 = r3
            r11.L$1 = r4
            r11.L$2 = r9
            r11.L$3 = r6
            r11.L$4 = r6
            r11.L$5 = r6
            r11.label = r7
            java.lang.Object r0 = r3.yield(r2, r11)
            if (r0 != r8) goto L1c
            return r8
        L70:
            java.lang.Object r2 = r11.L$5
            java.nio.file.Path r2 = (java.nio.file.Path) r2
            java.lang.Object r0 = r11.L$4
            kotlin.io.path.PathTreeWalk r0 = (kotlin.io.path.PathTreeWalk) r0
            java.lang.Object r1 = r11.L$3
            kotlin.io.path.PathNode r1 = (kotlin.io.path.PathNode) r1
            java.lang.Object r9 = r11.L$2
            kotlin.io.path.DirectoryEntriesReader r9 = (kotlin.io.path.DirectoryEntriesReader) r9
            java.lang.Object r4 = r11.L$1
            kotlin.collections.ArrayDeque r4 = (kotlin.collections.ArrayDeque) r4
            java.lang.Object r3 = r11.L$0
            kotlin.sequences.SequenceScope r3 = (kotlin.sequences.SequenceScope) r3
            kotlin.ResultKt.throwOnFailure(r12)
        L8b:
            boolean r0 = X.C02000zV.A1X(r2, r0)
            if (r0 == 0) goto L1c
            java.util.List r0 = r9.readEntries(r1)
            r4.addAll(r0)
            goto L1c
        L99:
            kotlin.ResultKt.throwOnFailure(r12)
            java.lang.Object r3 = r11.L$0
            kotlin.sequences.SequenceScope r3 = (kotlin.sequences.SequenceScope) r3
            kotlin.collections.ArrayDeque r4 = new kotlin.collections.ArrayDeque
            r4.<init>()
            kotlin.io.path.PathTreeWalk r0 = r11.this$0
            boolean r0 = kotlin.io.path.PathTreeWalk.access$getFollowLinks(r0)
            kotlin.io.path.DirectoryEntriesReader r9 = new kotlin.io.path.DirectoryEntriesReader
            r9.<init>(r0)
            kotlin.io.path.PathTreeWalk r0 = r11.this$0
            java.nio.file.Path r2 = r0.start
            java.nio.file.LinkOption[] r0 = kotlin.io.path.PathTreeWalk.access$getLinkOptions(r0)
            java.lang.Object r1 = kotlin.io.path.PathTreeWalkKt.keyOf(r2, r0)
            kotlin.io.path.PathNode r0 = new kotlin.io.path.PathNode
            r0.<init>(r2, r1, r6)
            r4.addLast(r0)
            goto L1c
        Lc6:
            java.lang.String r1 = r2.toString()
            java.nio.file.FileSystemLoopException r0 = new java.nio.file.FileSystemLoopException
            r0.<init>(r1)
            throw r0
        Ld0:
            kotlin.Unit r0 = kotlin.Unit.INSTANCE
            return r0
        Ld3:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.io.path.PathTreeWalk$bfsIterator$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
