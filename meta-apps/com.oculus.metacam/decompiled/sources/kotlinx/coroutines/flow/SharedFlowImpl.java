package kotlinx.coroutines.flow;

import kotlin.Metadata;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.jvm.JvmField;
import kotlinx.coroutines.DisposableHandle;
import kotlinx.coroutines.channels.BufferOverflow;
import kotlinx.coroutines.flow.internal.AbstractSharedFlow;
import kotlinx.coroutines.flow.internal.FusibleFlow;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public abstract class SharedFlowImpl<T> extends AbstractSharedFlow<SharedFlowSlot> implements CancellableFlow<T>, MutableSharedFlow<T>, FusibleFlow<T> {

    @Nullable
    public Object[] buffer;
    public final int bufferCapacity;
    public int bufferSize;
    public long minCollectorIndex;

    @NotNull
    public final BufferOverflow onBufferOverflow;
    public int queueSize;
    public final int replay;
    public long replayIndex;

    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[BufferOverflow.values().length];
            iArr[BufferOverflow.SUSPEND.ordinal()] = 1;
            iArr[BufferOverflow.DROP_LATEST.ordinal()] = 2;
            iArr[BufferOverflow.DROP_OLDEST.ordinal()] = 3;
            $EnumSwitchMapping$0 = iArr;
        }
    }

    private final Object[] growBuffer(Object[] objArr, int i, int i2) {
        throw null;
    }

    private final void updateBufferLocked(long j, long j2, long j3, long j4) {
        throw null;
    }

    @Override // kotlinx.coroutines.flow.Flow
    @Nullable
    public abstract Object collect(@NotNull FlowCollector<? super T> flowCollector, @NotNull Continuation<?> continuation);

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // kotlinx.coroutines.flow.internal.AbstractSharedFlow
    @NotNull
    public abstract SharedFlowSlot createSlot();

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // kotlinx.coroutines.flow.internal.AbstractSharedFlow
    @NotNull
    public abstract SharedFlowSlot[] createSlotArray(int i);

    @Override // kotlinx.coroutines.flow.FlowCollector
    @Nullable
    public abstract Object emit(T t, @NotNull Continuation<? super Unit> continuation);

    public abstract T getLastReplayedLocked();

    public abstract boolean tryEmit(T t);

    @NotNull
    public abstract Continuation<Unit>[] updateCollectorIndexLocked$kotlinx_coroutines_core(long j);

    public abstract long updateNewCollectorIndexLocked$kotlinx_coroutines_core();

    @Metadata
    public static final class Emitter implements DisposableHandle {

        @JvmField
        @NotNull
        public final Continuation<Unit> cont;

        @JvmField
        @NotNull
        public final SharedFlowImpl<?> flow;

        @JvmField
        public long index;

        @JvmField
        @Nullable
        public final Object value;

        /* JADX WARN: Multi-variable type inference failed */
        public Emitter(@NotNull SharedFlowImpl<?> sharedFlowImpl, long j, @Nullable Object obj, @NotNull Continuation<? super Unit> continuation) {
            this.flow = sharedFlowImpl;
            this.index = j;
            this.value = obj;
            this.cont = continuation;
        }

        @Override // kotlinx.coroutines.DisposableHandle
        public void dispose() {
            SharedFlowImpl.cancelEmitter(null, this);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }

    public static final /* synthetic */ void access$setQueueSize$p(SharedFlowImpl sharedFlowImpl, int i) {
        throw new NullPointerException("queueSize");
    }

    private final Object awaitValue(SharedFlowSlot sharedFlowSlot, Continuation<? super Unit> continuation) {
        throw null;
    }

    public static final void cancelEmitter(SharedFlowImpl sharedFlowImpl, Emitter emitter) {
        synchronized (sharedFlowImpl) {
            getHead(sharedFlowImpl);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }

    private final void cleanupTailLocked() {
        throw null;
    }

    /* JADX WARN: Can't wrap try/catch for region: R(10:0|1|(2:3|(7:5|6|(3:(5:23|(1:(2:26|27)(2:30|31))(2:32|33)|28|15|16)(3:9|10|11)|20|21)(2:35|(3:37|38|39))|13|14|15|16))|42|6|(0)(0)|13|14|15|16) */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x007e, code lost:
    
        r0 = th;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:35:0x004d  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
    /* JADX WARN: Type inference failed for: r2v0 */
    /* JADX WARN: Type inference failed for: r2v11 */
    /* JADX WARN: Type inference failed for: r2v15, types: [kotlinx.coroutines.flow.SharedFlowSlot] */
    /* JADX WARN: Type inference failed for: r2v18 */
    /* JADX WARN: Type inference failed for: r2v19 */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.lang.Object, kotlinx.coroutines.flow.SharedFlowSlot] */
    /* JADX WARN: Type inference failed for: r2v20 */
    /* JADX WARN: Type inference failed for: r2v21 */
    /* JADX WARN: Type inference failed for: r2v3 */
    /* JADX WARN: Type inference failed for: r2v5 */
    /* JADX WARN: Type inference failed for: r2v6 */
    /* JADX WARN: Type inference failed for: r2v7 */
    /* JADX WARN: Type inference failed for: r2v8 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Object collect$suspendImpl(kotlinx.coroutines.flow.SharedFlowImpl r6, kotlinx.coroutines.flow.FlowCollector r7, kotlin.coroutines.Continuation r8) {
        /*
            boolean r0 = r8 instanceof kotlinx.coroutines.flow.SharedFlowImpl$collect$1
            if (r0 == 0) goto L27
            r5 = r8
            kotlinx.coroutines.flow.SharedFlowImpl$collect$1 r5 = (kotlinx.coroutines.flow.SharedFlowImpl$collect$1) r5
            int r2 = r5.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L27
            int r2 = r2 - r1
            r5.label = r2
        L12:
            java.lang.Object r4 = r5.result
            int r3 = r5.label
            r2 = 3
            r0 = 2
            r1 = 1
            if (r3 == 0) goto L4d
            if (r3 == r1) goto L44
            if (r3 == r0) goto L39
            if (r3 != r2) goto L31
            java.lang.Object r2 = r5.L$2
            kotlinx.coroutines.flow.SharedFlowSlot r2 = (kotlinx.coroutines.flow.SharedFlowSlot) r2
            r6 = 0
            goto L2d
        L27:
            kotlinx.coroutines.flow.SharedFlowImpl$collect$1 r5 = new kotlinx.coroutines.flow.SharedFlowImpl$collect$1
            r5.<init>(r6, r8)
            goto L12
        L2d:
            kotlin.ResultKt.throwOnFailure(r4)     // Catch: java.lang.Throwable -> L42
            goto L76
        L31:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L39:
            java.lang.Object r2 = r5.L$2
            kotlinx.coroutines.flow.SharedFlowSlot r2 = (kotlinx.coroutines.flow.SharedFlowSlot) r2
            r6 = 0
            kotlin.ResultKt.throwOnFailure(r4)     // Catch: java.lang.Throwable -> L42
            goto L76
        L42:
            r0 = move-exception
            goto L81
        L44:
            java.lang.Object r2 = r5.L$2
            kotlinx.coroutines.flow.SharedFlowSlot r2 = (kotlinx.coroutines.flow.SharedFlowSlot) r2
            r6 = 0
            kotlin.ResultKt.throwOnFailure(r4)     // Catch: java.lang.Throwable -> L80
            goto L6b
        L4d:
            kotlin.ResultKt.throwOnFailure(r4)
            kotlinx.coroutines.flow.internal.AbstractSharedFlowSlot r2 = r6.allocateSlot()
            kotlinx.coroutines.flow.SharedFlowSlot r2 = (kotlinx.coroutines.flow.SharedFlowSlot) r2
            r0 = 0
            if (r0 == 0) goto L6b
            r5.L$0 = r6     // Catch: java.lang.Throwable -> L69
            r5.L$1 = r7     // Catch: java.lang.Throwable -> L69
            r5.L$2 = r2     // Catch: java.lang.Throwable -> L69
            r5.label = r1     // Catch: java.lang.Throwable -> L69
            java.lang.String r1 = "onSubscription"
            java.lang.NullPointerException r0 = new java.lang.NullPointerException     // Catch: java.lang.Throwable -> L69
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L69
            throw r0     // Catch: java.lang.Throwable -> L69
        L69:
            r0 = move-exception
            goto L81
        L6b:
            kotlin.coroutines.CoroutineContext r1 = r5.getContext()     // Catch: java.lang.Throwable -> L7e
            kotlinx.coroutines.Job$Key r0 = kotlinx.coroutines.Job.Key     // Catch: java.lang.Throwable -> L7e
            kotlin.coroutines.CoroutineContext$Key r0 = (kotlin.coroutines.CoroutineContext.Key) r0     // Catch: java.lang.Throwable -> L7e
            r1.get(r0)     // Catch: java.lang.Throwable -> L7e
        L76:
            java.lang.String r1 = "tryTakeValue"
            java.lang.NullPointerException r0 = new java.lang.NullPointerException     // Catch: java.lang.Throwable -> L7e
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L7e
            throw r0     // Catch: java.lang.Throwable -> L7e
        L7e:
            r0 = move-exception
            goto L81
        L80:
            r0 = move-exception
        L81:
            kotlinx.coroutines.flow.internal.AbstractSharedFlowSlot r2 = (kotlinx.coroutines.flow.internal.AbstractSharedFlowSlot) r2
            r6.freeSlot(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlinx.coroutines.flow.SharedFlowImpl.collect$suspendImpl(kotlinx.coroutines.flow.SharedFlowImpl, kotlinx.coroutines.flow.FlowCollector, kotlin.coroutines.Continuation):java.lang.Object");
    }

    private final void correctCollectorIndexesOnDropOldest(long j) {
        throw null;
    }

    @Override // kotlinx.coroutines.flow.internal.AbstractSharedFlow
    public /* bridge */ /* synthetic */ SharedFlowSlot createSlot() {
        throw null;
    }

    @Override // kotlinx.coroutines.flow.internal.AbstractSharedFlow
    public /* bridge */ /* synthetic */ SharedFlowSlot[] createSlotArray(int i) {
        throw null;
    }

    private final void dropOldestLocked() {
        throw null;
    }

    public static /* synthetic */ Object emit$suspendImpl(SharedFlowImpl sharedFlowImpl, Object obj, Continuation continuation) {
        throw new NullPointerException("tryEmit");
    }

    private final Object emitSuspend(T t, Continuation<? super Unit> continuation) {
        throw null;
    }

    public static final void enqueueLocked(SharedFlowImpl sharedFlowImpl, Object obj) {
        getTotalSize(sharedFlowImpl);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    public static final Continuation[] findSlotsToResumeLocked(SharedFlowImpl sharedFlowImpl, Continuation[] continuationArr) {
        Object[] objArr;
        SharedFlowImpl sharedFlowImpl2 = sharedFlowImpl;
        if (sharedFlowImpl2.nCollectors != 0 && (objArr = sharedFlowImpl2.slots) != null) {
            int i = 0;
            int length = objArr.length;
            while (i < length) {
                Object obj = objArr[i];
                i++;
                if (obj != null) {
                    SharedFlowSlot sharedFlowSlot = (SharedFlowSlot) obj;
                    if (sharedFlowSlot.cont != null) {
                        tryPeekLocked(sharedFlowImpl, sharedFlowSlot);
                        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                    }
                }
            }
        }
        return continuationArr;
    }

    private final long getBufferEndIndex() {
        throw null;
    }

    public static final long getHead(SharedFlowImpl sharedFlowImpl) {
        throw new NullPointerException("minCollectorIndex");
    }

    private final Object getPeekedValueLockedAt(long j) {
        throw null;
    }

    private final long getQueueEndIndex() {
        throw null;
    }

    private final int getReplaySize() {
        throw null;
    }

    public static final int getTotalSize(SharedFlowImpl sharedFlowImpl) {
        throw new NullPointerException("bufferSize");
    }

    public static final boolean tryEmitLocked(SharedFlowImpl sharedFlowImpl, Object obj) {
        if (sharedFlowImpl.nCollectors == 0) {
            throw new NullPointerException("tryEmitNoCollectorsLocked");
        }
        throw new NullPointerException("bufferSize");
    }

    private final boolean tryEmitNoCollectorsLocked(T t) {
        throw null;
    }

    public static final long tryPeekLocked(SharedFlowImpl sharedFlowImpl, SharedFlowSlot sharedFlowSlot) {
        throw new NullPointerException("getBufferEndIndex");
    }

    private final Object tryTakeValue(SharedFlowSlot sharedFlowSlot) {
        throw null;
    }
}
