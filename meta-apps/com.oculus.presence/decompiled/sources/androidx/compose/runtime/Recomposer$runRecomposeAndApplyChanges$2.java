package androidx.compose.runtime;

import X.AnonymousClass144;
import java.util.List;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function3;

@DebugMetadata(c = "androidx.compose.runtime.Recomposer$runRecomposeAndApplyChanges$2", f = "Recomposer.kt", i = {0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1}, l = {436, 454}, m = "invokeSuspend", n = {"parentFrameClock", "toRecompose", "toInsert", "toApply", "toLateApply", "toComplete", "parentFrameClock", "toRecompose", "toInsert", "toApply", "toLateApply", "toComplete"}, s = {"L$0", "L$1", "L$2", "L$3", "L$4", "L$5", "L$0", "L$1", "L$2", "L$3", "L$4", "L$5"})
/* loaded from: classes2.dex */
public final class Recomposer$runRecomposeAndApplyChanges$2 extends SuspendLambda implements Function3 {
    public /* synthetic */ Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public Object L$4;
    public Object L$5;
    public int label;
    public final /* synthetic */ Recomposer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Recomposer$runRecomposeAndApplyChanges$2(Recomposer recomposer, Continuation continuation) {
        super(3, continuation);
        this.this$0 = recomposer;
    }

    @Override // kotlin.jvm.functions.Function3
    public final Object invoke(AnonymousClass144 anonymousClass144, MonotonicFrameClock monotonicFrameClock, Continuation continuation) {
        Recomposer$runRecomposeAndApplyChanges$2 recomposer$runRecomposeAndApplyChanges$2 = new Recomposer$runRecomposeAndApplyChanges$2(this.this$0, continuation);
        recomposer$runRecomposeAndApplyChanges$2.L$0 = monotonicFrameClock;
        return recomposer$runRecomposeAndApplyChanges$2.invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0066 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:21:0x0078 -> B:6:0x0027). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:23:0x0093 -> B:6:0x0027). Please report as a decompilation issue!!! */
    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r14) {
        /*
            r13 = this;
            kotlin.coroutines.intrinsics.CoroutineSingletons r5 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r13.label
            r4 = 2
            r3 = 1
            if (r0 == 0) goto L96
            if (r0 == r3) goto L46
            if (r0 != r4) goto Lb8
            java.lang.Object r12 = r13.L$5
            java.util.Set r12 = (java.util.Set) r12
            java.lang.Object r10 = r13.L$4
            java.util.Set r10 = (java.util.Set) r10
            java.lang.Object r11 = r13.L$3
            java.util.List r11 = (java.util.List) r11
            java.lang.Object r9 = r13.L$2
            java.util.List r9 = (java.util.List) r9
            java.lang.Object r8 = r13.L$1
            java.util.List r8 = (java.util.List) r8
            java.lang.Object r2 = r13.L$0
            androidx.compose.runtime.MonotonicFrameClock r2 = (androidx.compose.runtime.MonotonicFrameClock) r2
            kotlin.ResultKt.throwOnFailure(r14)
        L27:
            androidx.compose.runtime.Recomposer r0 = r13.this$0
            boolean r0 = androidx.compose.runtime.Recomposer.access$getShouldKeepRecomposing(r0)
            if (r0 == 0) goto Lb5
            androidx.compose.runtime.Recomposer r0 = r13.this$0
            r13.L$0 = r2
            r13.L$1 = r8
            r13.L$2 = r9
            r13.L$3 = r11
            r13.L$4 = r10
            r13.L$5 = r12
            r13.label = r3
            java.lang.Object r0 = androidx.compose.runtime.Recomposer.access$awaitWorkAvailable(r0, r13)
            if (r0 != r5) goto L61
            return r5
        L46:
            java.lang.Object r12 = r13.L$5
            java.util.Set r12 = (java.util.Set) r12
            java.lang.Object r10 = r13.L$4
            java.util.Set r10 = (java.util.Set) r10
            java.lang.Object r11 = r13.L$3
            java.util.List r11 = (java.util.List) r11
            java.lang.Object r9 = r13.L$2
            java.util.List r9 = (java.util.List) r9
            java.lang.Object r8 = r13.L$1
            java.util.List r8 = (java.util.List) r8
            java.lang.Object r2 = r13.L$0
            androidx.compose.runtime.MonotonicFrameClock r2 = (androidx.compose.runtime.MonotonicFrameClock) r2
            kotlin.ResultKt.throwOnFailure(r14)
        L61:
            androidx.compose.runtime.Recomposer r7 = r13.this$0
            java.lang.Object r6 = r7.stateLock
            monitor-enter(r6)
            boolean r0 = androidx.compose.runtime.Recomposer.access$getHasFrameWorkLocked(r7)     // Catch: java.lang.Throwable -> Lbf
            r1 = 0
            if (r0 != 0) goto L77
            androidx.compose.runtime.Recomposer.access$recordComposerModificationsLocked(r7)     // Catch: java.lang.Throwable -> Lbf
            boolean r0 = androidx.compose.runtime.Recomposer.access$getHasFrameWorkLocked(r7)     // Catch: java.lang.Throwable -> Lbf
            if (r0 != 0) goto L77
            r1 = 1
        L77:
            monitor-exit(r6)
            if (r1 != 0) goto L27
            androidx.compose.runtime.Recomposer r7 = r13.this$0
            androidx.compose.runtime.Recomposer$runRecomposeAndApplyChanges$2$2 r6 = new androidx.compose.runtime.Recomposer$runRecomposeAndApplyChanges$2$2
            r6.<init>()
            r13.L$0 = r2
            r13.L$1 = r8
            r13.L$2 = r9
            r13.L$3 = r11
            r13.L$4 = r10
            r13.L$5 = r12
            r13.label = r4
            java.lang.Object r0 = r2.withFrameNanos(r6, r13)
            if (r0 != r5) goto L27
            return r5
        L96:
            kotlin.ResultKt.throwOnFailure(r14)
            java.lang.Object r2 = r13.L$0
            androidx.compose.runtime.MonotonicFrameClock r2 = (androidx.compose.runtime.MonotonicFrameClock) r2
            java.util.ArrayList r8 = X.AnonymousClass000.A0v()
            java.util.ArrayList r9 = X.AnonymousClass000.A0v()
            java.util.ArrayList r11 = X.AnonymousClass000.A0v()
            java.util.LinkedHashSet r10 = new java.util.LinkedHashSet
            r10.<init>()
            java.util.LinkedHashSet r12 = new java.util.LinkedHashSet
            r12.<init>()
            goto L27
        Lb5:
            kotlin.Unit r0 = kotlin.Unit.INSTANCE
            return r0
        Lb8:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        Lbf:
            r0 = move-exception
            monitor-exit(r6)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.Recomposer$runRecomposeAndApplyChanges$2.invokeSuspend(java.lang.Object):java.lang.Object");
    }

    public static final void invokeSuspend$fillToInsert(List list, Recomposer recomposer) {
        list.clear();
        synchronized (recomposer.stateLock) {
            List list2 = recomposer.compositionValuesAwaitingInsert;
            int size = list2.size();
            for (int i = 0; i < size; i++) {
                list.add((MovableContentStateReference) list2.get(i));
            }
            recomposer.compositionValuesAwaitingInsert.clear();
        }
    }
}
