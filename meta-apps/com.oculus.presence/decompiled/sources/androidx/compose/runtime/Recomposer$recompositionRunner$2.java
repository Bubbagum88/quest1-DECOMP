package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass144;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;

@DebugMetadata(c = "androidx.compose.runtime.Recomposer$recompositionRunner$2", f = "Recomposer.kt", i = {0, 0}, l = {744}, m = "invokeSuspend", n = {"callingJob", "unregisterApplyObserver"}, s = {"L$0", "L$1"})
/* loaded from: classes2.dex */
public final class Recomposer$recompositionRunner$2 extends SuspendLambda implements Function2 {
    public final /* synthetic */ Function3 $block;
    public final /* synthetic */ MonotonicFrameClock $parentFrameClock;
    public /* synthetic */ Object L$0;
    public Object L$1;
    public int label;
    public final /* synthetic */ Recomposer this$0;

    @DebugMetadata(c = "androidx.compose.runtime.Recomposer$recompositionRunner$2$2", f = "Recomposer.kt", i = {}, l = {745}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: androidx.compose.runtime.Recomposer$recompositionRunner$2$2, reason: invalid class name */
    public final class AnonymousClass2 extends SuspendLambda implements Function2 {
        public final /* synthetic */ Function3 $block;
        public final /* synthetic */ MonotonicFrameClock $parentFrameClock;
        public /* synthetic */ Object L$0;
        public int label;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass2(Function3 function3, MonotonicFrameClock monotonicFrameClock, Continuation continuation) {
            super(2, continuation);
            this.$block = function3;
            this.$parentFrameClock = monotonicFrameClock;
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        public final Continuation create(Object obj, Continuation continuation) {
            AnonymousClass2 anonymousClass2 = new AnonymousClass2(this.$block, this.$parentFrameClock, continuation);
            anonymousClass2.L$0 = obj;
            return anonymousClass2;
        }

        @Override // kotlin.jvm.functions.Function2
        public final Object invoke(AnonymousClass144 anonymousClass144, Continuation continuation) {
            return ((AnonymousClass2) create(anonymousClass144, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        public final Object invokeSuspend(Object obj) {
            CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
            int i = this.label;
            if (i == 0) {
                ResultKt.throwOnFailure(obj);
                Object obj2 = this.L$0;
                Function3 function3 = this.$block;
                MonotonicFrameClock monotonicFrameClock = this.$parentFrameClock;
                this.label = 1;
                if (function3.invoke(obj2, monotonicFrameClock, this) == coroutineSingletons) {
                    return coroutineSingletons;
                }
            } else {
                if (i != 1) {
                    throw AnonymousClass000.A0Z("call to 'resume' before 'invoke' with coroutine");
                }
                ResultKt.throwOnFailure(obj);
            }
            return Unit.INSTANCE;
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Recomposer$recompositionRunner$2(Recomposer recomposer, Function3 function3, MonotonicFrameClock monotonicFrameClock, Continuation continuation) {
        super(2, continuation);
        this.this$0 = recomposer;
        this.$block = function3;
        this.$parentFrameClock = monotonicFrameClock;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    public final Continuation create(Object obj, Continuation continuation) {
        Recomposer$recompositionRunner$2 recomposer$recompositionRunner$2 = new Recomposer$recompositionRunner$2(this.this$0, this.$block, this.$parentFrameClock, continuation);
        recomposer$recompositionRunner$2.L$0 = obj;
        return recomposer$recompositionRunner$2;
    }

    @Override // kotlin.jvm.functions.Function2
    public final Object invoke(AnonymousClass144 anonymousClass144, Continuation continuation) {
        return ((Recomposer$recompositionRunner$2) create(anonymousClass144, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0082 A[Catch: all -> 0x00ba, TRY_ENTER, TryCatch #1 {, blocks: (B:10:0x0082, B:12:0x0086, B:13:0x0088, B:22:0x00a6, B:24:0x00aa, B:25:0x00ac), top: B:2:0x0006 }] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x00a6 A[Catch: all -> 0x00ba, TRY_ENTER, TryCatch #1 {, blocks: (B:10:0x0082, B:12:0x0086, B:13:0x0088, B:22:0x00a6, B:24:0x00aa, B:25:0x00ac), top: B:2:0x0006 }] */
    /* JADX WARN: Type inference failed for: r3v0, types: [X.17C, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r3v1 */
    /* JADX WARN: Type inference failed for: r3v3, types: [java.lang.Object] */
    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r11) {
        /*
            r10 = this;
            kotlin.coroutines.intrinsics.CoroutineSingletons r8 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r10.label
            r4 = 0
            r9 = 1
            if (r0 == 0) goto L14
            if (r0 != r9) goto Lc4
            java.lang.Object r7 = r10.L$1
            androidx.compose.runtime.snapshots.ObserverHandle r7 = (androidx.compose.runtime.snapshots.ObserverHandle) r7
            java.lang.Object r3 = r10.L$0
            kotlin.ResultKt.throwOnFailure(r11)     // Catch: java.lang.Throwable -> L9d
            goto L7a
        L14:
            kotlin.ResultKt.throwOnFailure(r11)
            java.lang.Object r0 = r10.L$0
            X.144 r0 = (X.AnonymousClass144) r0
            kotlin.coroutines.CoroutineContext r1 = r0.getCoroutineContext()
            X.17C r3 = X.C17C.A00(r1)
            if (r3 == 0) goto Lbd
            androidx.compose.runtime.Recomposer r0 = r10.this$0
            androidx.compose.runtime.Recomposer.access$registerRunnerJob(r0, r3)
            androidx.compose.runtime.snapshots.Snapshot$Companion r2 = androidx.compose.runtime.snapshots.Snapshot.Companion
            androidx.compose.runtime.Recomposer r1 = r10.this$0
            androidx.compose.runtime.Recomposer$recompositionRunner$2$unregisterApplyObserver$1 r0 = new androidx.compose.runtime.Recomposer$recompositionRunner$2$unregisterApplyObserver$1
            r0.<init>()
            androidx.compose.runtime.snapshots.ObserverHandle r7 = r2.registerApplyObserver(r0)
            androidx.compose.runtime.Recomposer$Companion r1 = androidx.compose.runtime.Recomposer.Companion
            androidx.compose.runtime.Recomposer r0 = r10.this$0
            androidx.compose.runtime.Recomposer$RecomposerInfoImpl r0 = r0.recomposerInfo
            androidx.compose.runtime.Recomposer.Companion.access$addRunning(r1, r0)
            androidx.compose.runtime.Recomposer r0 = r10.this$0     // Catch: java.lang.Throwable -> L9b
            java.lang.Object r6 = r0.stateLock     // Catch: java.lang.Throwable -> L9b
            monitor-enter(r6)     // Catch: java.lang.Throwable -> L9b
            java.util.List r5 = r0.knownCompositions     // Catch: java.lang.Throwable -> L98
            r2 = 0
            int r1 = r5.size()     // Catch: java.lang.Throwable -> L98
        L4c:
            if (r2 >= r1) goto L5a
            java.lang.Object r0 = r5.get(r2)     // Catch: java.lang.Throwable -> L98
            androidx.compose.runtime.ControlledComposition r0 = (androidx.compose.runtime.ControlledComposition) r0     // Catch: java.lang.Throwable -> L98
            r0.invalidateAll()     // Catch: java.lang.Throwable -> L98
            int r2 = r2 + 1
            goto L4c
        L5a:
            monitor-exit(r6)     // Catch: java.lang.Throwable -> L9b
            kotlin.jvm.functions.Function3 r1 = r10.$block     // Catch: java.lang.Throwable -> L9b
            androidx.compose.runtime.MonotonicFrameClock r0 = r10.$parentFrameClock     // Catch: java.lang.Throwable -> L9b
            androidx.compose.runtime.Recomposer$recompositionRunner$2$2 r2 = new androidx.compose.runtime.Recomposer$recompositionRunner$2$2     // Catch: java.lang.Throwable -> L9b
            r2.<init>(r1, r0, r4)     // Catch: java.lang.Throwable -> L9b
            r10.L$0 = r3     // Catch: java.lang.Throwable -> L9b
            r10.L$1 = r7     // Catch: java.lang.Throwable -> L9b
            r10.label = r9     // Catch: java.lang.Throwable -> L9b
            kotlin.coroutines.CoroutineContext r1 = r10.getContext()     // Catch: java.lang.Throwable -> L9b
            X.184 r0 = new X.184     // Catch: java.lang.Throwable -> L9b
            r0.<init>(r10, r1)     // Catch: java.lang.Throwable -> L9b
            java.lang.Object r0 = X.AnonymousClass177.A00(r0, r2, r0)     // Catch: java.lang.Throwable -> L9b
            if (r0 != r8) goto L7a
            return r8
        L7a:
            r7.dispose()
            androidx.compose.runtime.Recomposer r1 = r10.this$0
            java.lang.Object r2 = r1.stateLock
            monitor-enter(r2)
            X.17C r0 = r1.runnerJob     // Catch: java.lang.Throwable -> Lba
            if (r0 != r3) goto L88
            r1.runnerJob = r4     // Catch: java.lang.Throwable -> Lba
        L88:
            androidx.compose.runtime.Recomposer.access$deriveStateLocked(r1)     // Catch: java.lang.Throwable -> Lba
            monitor-exit(r2)
            androidx.compose.runtime.Recomposer$Companion r1 = androidx.compose.runtime.Recomposer.Companion
            androidx.compose.runtime.Recomposer r0 = r10.this$0
            androidx.compose.runtime.Recomposer$RecomposerInfoImpl r0 = r0.recomposerInfo
            androidx.compose.runtime.Recomposer.Companion.access$removeRunning(r1, r0)
            kotlin.Unit r0 = kotlin.Unit.INSTANCE
            return r0
        L98:
            r0 = move-exception
            monitor-exit(r6)     // Catch: java.lang.Throwable -> L9b
            throw r0     // Catch: java.lang.Throwable -> L9b
        L9b:
            r5 = move-exception
            goto L9e
        L9d:
            r5 = move-exception
        L9e:
            r7.dispose()
            androidx.compose.runtime.Recomposer r1 = r10.this$0
            java.lang.Object r2 = r1.stateLock
            monitor-enter(r2)
            X.17C r0 = r1.runnerJob     // Catch: java.lang.Throwable -> Lba
            if (r0 != r3) goto Lac
            r1.runnerJob = r4     // Catch: java.lang.Throwable -> Lba
        Lac:
            androidx.compose.runtime.Recomposer.access$deriveStateLocked(r1)     // Catch: java.lang.Throwable -> Lba
            monitor-exit(r2)
            androidx.compose.runtime.Recomposer$Companion r1 = androidx.compose.runtime.Recomposer.Companion
            androidx.compose.runtime.Recomposer r0 = r10.this$0
            androidx.compose.runtime.Recomposer$RecomposerInfoImpl r0 = r0.recomposerInfo
            androidx.compose.runtime.Recomposer.Companion.access$removeRunning(r1, r0)
            throw r5
        Lba:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        Lbd:
            java.lang.String r0 = "Current context doesn't contain Job in it: "
            java.lang.String r0 = kotlin.jvm.internal.Intrinsics.stringPlus(r0, r1)
            goto Lc6
        Lc4:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
        Lc6:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.Recomposer$recompositionRunner$2.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
