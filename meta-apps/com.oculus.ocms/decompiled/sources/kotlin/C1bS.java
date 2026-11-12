package kotlin;

import com.oculus.common.vrshell.Constants;
import java.io.Closeable;
import java.util.ArrayList;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000b\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b-\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\b\u0000\u0018\u0000 X2\u00020\\2\u00020]:\u0003XYZB+\u0012\u0006\u0010\u0002\u001a\u00020\u0001\u0012\u0006\u0010\u0003\u001a\u00020\u0001\u0012\b\b\u0002\u0010\u0005\u001a\u00020\u0004\u0012\b\b\u0002\u0010\u0007\u001a\u00020\u0006¢\u0006\u0004\b\b\u0010\tJ\u0017\u0010\r\u001a\u00020\f2\u0006\u0010\u000b\u001a\u00020\nH\u0002¢\u0006\u0004\b\r\u0010\u000eJ\u0018\u0010\u0010\u001a\u00020\u00012\u0006\u0010\u000f\u001a\u00020\u0004H\u0086\b¢\u0006\u0004\b\u0010\u0010\u0011J\u0018\u0010\u0012\u001a\u00020\u00012\u0006\u0010\u000f\u001a\u00020\u0004H\u0082\b¢\u0006\u0004\b\u0012\u0010\u0011J\u000f\u0010\u0014\u001a\u00020\u0013H\u0016¢\u0006\u0004\b\u0014\u0010\u0015J\u000f\u0010\u0016\u001a\u00020\u0001H\u0002¢\u0006\u0004\b\u0016\u0010\u0017J!\u0010\u001d\u001a\u00020\n2\n\u0010\u001a\u001a\u00060\u0018j\u0002`\u00192\u0006\u0010\u001c\u001a\u00020\u001b¢\u0006\u0004\b\u001d\u0010\u001eJ\u0018\u0010\u001f\u001a\u00020\u00012\u0006\u0010\u000f\u001a\u00020\u0004H\u0082\b¢\u0006\u0004\b\u001f\u0010\u0011J\u0015\u0010!\u001a\b\u0018\u00010 R\u00020\u0000H\u0002¢\u0006\u0004\b!\u0010\"J\u0010\u0010#\u001a\u00020\u0013H\u0082\b¢\u0006\u0004\b#\u0010\u0015J\u0010\u0010$\u001a\u00020\u0001H\u0082\b¢\u0006\u0004\b$\u0010\u0017J-\u0010&\u001a\u00020\u00132\n\u0010\u001a\u001a\u00060\u0018j\u0002`\u00192\b\b\u0002\u0010\u001c\u001a\u00020\u001b2\b\b\u0002\u0010%\u001a\u00020\f¢\u0006\u0004\b&\u0010'J\u001b\u0010)\u001a\u00020\u00132\n\u0010(\u001a\u00060\u0018j\u0002`\u0019H\u0016¢\u0006\u0004\b)\u0010*J\u0010\u0010+\u001a\u00020\u0004H\u0082\b¢\u0006\u0004\b+\u0010,J\u0010\u0010-\u001a\u00020\u0001H\u0082\b¢\u0006\u0004\b-\u0010\u0017J\u001b\u0010/\u001a\u00020\u00012\n\u0010.\u001a\u00060 R\u00020\u0000H\u0002¢\u0006\u0004\b/\u00100J\u0015\u00101\u001a\b\u0018\u00010 R\u00020\u0000H\u0002¢\u0006\u0004\b1\u0010\"J\u0019\u00102\u001a\u00020\f2\n\u0010.\u001a\u00060 R\u00020\u0000¢\u0006\u0004\b2\u00103J)\u00106\u001a\u00020\u00132\n\u0010.\u001a\u00060 R\u00020\u00002\u0006\u00104\u001a\u00020\u00012\u0006\u00105\u001a\u00020\u0001¢\u0006\u0004\b6\u00107J\u0010\u00108\u001a\u00020\u0004H\u0082\b¢\u0006\u0004\b8\u0010,J\u0015\u00109\u001a\u00020\u00132\u0006\u0010\u000b\u001a\u00020\n¢\u0006\u0004\b9\u0010:J\u0015\u0010<\u001a\u00020\u00132\u0006\u0010;\u001a\u00020\u0004¢\u0006\u0004\b<\u0010=J\u0017\u0010?\u001a\u00020\u00132\u0006\u0010>\u001a\u00020\fH\u0002¢\u0006\u0004\b?\u0010@J\r\u0010A\u001a\u00020\u0013¢\u0006\u0004\bA\u0010\u0015J\u000f\u0010B\u001a\u00020\u0006H\u0016¢\u0006\u0004\bB\u0010CJ\u0010\u0010D\u001a\u00020\fH\u0082\b¢\u0006\u0004\bD\u0010EJ\u0019\u0010F\u001a\u00020\f2\b\b\u0002\u0010\u000f\u001a\u00020\u0004H\u0002¢\u0006\u0004\bF\u0010GJ\u000f\u0010H\u001a\u00020\fH\u0002¢\u0006\u0004\bH\u0010EJ+\u0010I\u001a\u0004\u0018\u00010\n*\b\u0018\u00010 R\u00020\u00002\u0006\u0010\u000b\u001a\u00020\n2\u0006\u0010%\u001a\u00020\fH\u0002¢\u0006\u0004\bI\u0010JR\u0015\u0010\u0010\u001a\u00020\u00018Â\u0002X\u0082\u0004¢\u0006\u0006\u001a\u0004\bK\u0010\u0017R\u0014\u0010\u0002\u001a\u00020\u00018\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\b\u0002\u0010LR\u0015\u0010\u001f\u001a\u00020\u00018Â\u0002X\u0082\u0004¢\u0006\u0006\u001a\u0004\bM\u0010\u0017R\u0014\u0010O\u001a\u00020N8\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\bO\u0010PR\u0014\u0010Q\u001a\u00020N8\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\bQ\u0010PR\u0014\u0010\u0005\u001a\u00020\u00048\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\b\u0005\u0010RR\u0011\u0010S\u001a\u00020\f8F¢\u0006\u0006\u001a\u0004\bS\u0010ER\u0014\u0010\u0003\u001a\u00020\u00018\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\b\u0003\u0010LR\u0014\u0010\u0007\u001a\u00020\u00068\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\b\u0007\u0010TR\u001e\u0010V\u001a\f\u0012\b\u0012\u00060 R\u00020\u00000U8\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\bV\u0010W¨\u0006["}, d2 = {"Lkotlinx/coroutines/scheduling/CoroutineScheduler;", "", "corePoolSize", "maxPoolSize", "", "idleWorkerKeepAliveNs", "", "schedulerName", "<init>", "(IIJLjava/lang/String;)V", "Lkotlinx/coroutines/scheduling/Task;", "task", "", "addToGlobalQueue", "(Lkotlinx/coroutines/scheduling/Task;)Z", "state", "availableCpuPermits", "(J)I", "blockingTasks", "", "close", "()V", "createNewWorker", "()I", "Ljava/lang/Runnable;", "Lkotlinx/coroutines/Runnable;", "block", "Lkotlinx/coroutines/scheduling/TaskContext;", "taskContext", "createTask", "(Ljava/lang/Runnable;Lkotlinx/coroutines/scheduling/TaskContext;)Lkotlinx/coroutines/scheduling/Task;", "createdWorkers", "Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;", "currentWorker", "()Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;", "decrementBlockingTasks", "decrementCreatedWorkers", "tailDispatch", "dispatch", "(Ljava/lang/Runnable;Lkotlinx/coroutines/scheduling/TaskContext;Z)V", Constants.EXTRA_COMMAND, "execute", "(Ljava/lang/Runnable;)V", "incrementBlockingTasks", "()J", "incrementCreatedWorkers", "worker", "parkedWorkersStackNextIndex", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;)I", "parkedWorkersStackPop", "parkedWorkersStackPush", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;)Z", "oldIndex", "newIndex", "parkedWorkersStackTopUpdate", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;II)V", "releaseCpuPermit", "runSafely", "(Lkotlinx/coroutines/scheduling/Task;)V", "timeout", "shutdown", "(J)V", "skipUnpark", "signalBlockingWork", "(Z)V", "signalCpuWork", "toString", "()Ljava/lang/String;", "tryAcquireCpuPermit", "()Z", "tryCreateWorker", "(J)Z", "tryUnpark", "submitToLocalQueue", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;Lkotlinx/coroutines/scheduling/Task;Z)Lkotlinx/coroutines/scheduling/Task;", "getAvailableCpuPermits", "I", "getCreatedWorkers", "Lkotlinx/coroutines/scheduling/GlobalQueue;", "globalBlockingQueue", "Lkotlinx/coroutines/scheduling/GlobalQueue;", "globalCpuQueue", "J", "isTerminated", "Ljava/lang/String;", "Lkotlinx/coroutines/internal/ResizableAtomicArray;", "workers", "Lkotlinx/coroutines/internal/ResizableAtomicArray;", "Companion", "Worker", "WorkerState", "kotlinx-coroutines-core", "Ljava/util/concurrent/Executor;", "Ljava/io/Closeable;"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1bS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1bS implements Executor, Closeable {

    @JvmField
    public final int A00;

    @JvmField
    public final int A01;

    @JvmField
    public final long A02;

    @JvmField
    @NotNull
    public final C1UJ<C1bT> A03;

    @JvmField
    @NotNull
    public final C1hv A04;

    @JvmField
    @NotNull
    public final C1hv A05;

    @NotNull
    public volatile /* synthetic */ int _isTerminated;

    @NotNull
    public volatile /* synthetic */ long controlState;

    @NotNull
    public volatile /* synthetic */ long parkedWorkersStack;

    @JvmField
    @NotNull
    public static final C1RP A06 = new C1RP("NOT_IN_STACK");
    public static final /* synthetic */ AtomicLongFieldUpdater A09 = AtomicLongFieldUpdater.newUpdater(C1bS.class, "parkedWorkersStack");
    public static final /* synthetic */ AtomicLongFieldUpdater A08 = AtomicLongFieldUpdater.newUpdater(C1bS.class, "controlState");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A07 = AtomicIntegerFieldUpdater.newUpdater(C1bS.class, "_isTerminated");

    /* JADX WARN: Code restructure failed: missing block: B:32:0x0000, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A02(kotlin.C1bS r12) {
        /*
        L0:
            r7 = r12
            long r8 = r12.parkedWorkersStack
            r2 = 2097151(0x1fffff, double:1.0361303E-317)
            long r2 = r2 & r8
            int r1 = (int) r2
            X.1UJ<X.1bT> r0 = r12.A03
            java.lang.Object r5 = r0.A00(r1)
            X.1bT r5 = (kotlin.C1bT) r5
            if (r5 != 0) goto L25
            r5 = 0
        L13:
            r2 = 0
            if (r5 != 0) goto L17
            return r2
        L17:
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r1 = kotlin.C1bT.A07
            r0 = -1
            boolean r0 = r1.compareAndSet(r5, r0, r2)
            if (r0 == 0) goto L0
            java.util.concurrent.locks.LockSupport.unpark(r5)
            r0 = 1
            return r0
        L25:
            r3 = 2097152(0x200000, double:1.036131E-317)
            long r3 = r3 + r8
            r0 = -2097152(0xffffffffffe00000, double:NaN)
            long r3 = r3 & r0
            r2 = r5
        L2e:
            java.lang.Object r2 = r2.nextParkedWorker
            X.1RP r1 = kotlin.C1bS.A06
            if (r2 == r1) goto L0
            if (r2 != 0) goto L44
            r0 = 0
        L37:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r6 = kotlin.C1bS.A09
            long r10 = (long) r0
            long r10 = r10 | r3
            boolean r0 = r6.compareAndSet(r7, r8, r10)
            if (r0 == 0) goto L0
            r5.nextParkedWorker = r1
            goto L13
        L44:
            X.1bT r2 = (kotlin.C1bT) r2
            int r0 = r2.indexInArray
            if (r0 == 0) goto L2e
            if (r0 >= 0) goto L37
            goto L0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1bS.A02(X.1bS):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x0000, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A05(@org.jetbrains.annotations.NotNull kotlin.C1bT r10, int r11, int r12) {
        /*
            r9 = this;
        L0:
            r4 = r9
            long r5 = r9.parkedWorkersStack
            r0 = 2097151(0x1fffff, double:1.0361303E-317)
            long r0 = r0 & r5
            int r2 = (int) r0
            r7 = 2097152(0x200000, double:1.036131E-317)
            long r7 = r7 + r5
            r0 = -2097152(0xffffffffffe00000, double:NaN)
            long r7 = r7 & r0
            if (r2 != r11) goto L31
            if (r12 != 0) goto L29
            r1 = r10
        L15:
            java.lang.Object r1 = r1.nextParkedWorker
            X.1RP r0 = kotlin.C1bS.A06
            if (r1 == r0) goto L0
            if (r1 != 0) goto L2b
            r2 = 0
        L1e:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r3 = kotlin.C1bS.A09
            long r0 = (long) r2
            long r7 = r7 | r0
            boolean r0 = r3.compareAndSet(r4, r5, r7)
            if (r0 == 0) goto L0
            return
        L29:
            r2 = r12
            goto L31
        L2b:
            X.1bT r1 = (kotlin.C1bT) r1
            int r2 = r1.indexInArray
            if (r2 == 0) goto L15
        L31:
            if (r2 >= 0) goto L1e
            goto L0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1bS.A05(X.1bT, int, int):void");
    }

    private final int A00() {
        int i;
        C1UJ<C1bT> c1uj = this.A03;
        synchronized (c1uj) {
            if (this._isTerminated != 0) {
                i = -1;
            } else {
                long j = this.controlState;
                int i2 = (int) (j & 2097151);
                int i3 = i2 - ((int) ((j & 4398044413952L) >> 21));
                i = 0;
                if (i3 < 0) {
                    i3 = 0;
                }
                if (i3 < this.A00 && i2 < this.A01) {
                    int i4 = ((int) (this.controlState & 2097151)) + 1;
                    if (i4 <= 0 || c1uj.A00(i4) != null) {
                        throw AnonymousClass000.A0G("Failed requirement.".toString());
                    }
                    C1bT c1bT = new C1bT(this, i4);
                    c1uj.A01(i4, c1bT);
                    if (i4 != ((int) (2097151 & A08.incrementAndGet(this)))) {
                        throw AnonymousClass000.A0G("Failed requirement.".toString());
                    }
                    c1bT.start();
                    i = i3 + 1;
                }
            }
        }
        return i;
    }

    /* JADX WARN: Removed duplicated region for block: B:42:0x009c  */
    @Override // java.io.Closeable, java.lang.AutoCloseable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void close() {
        /*
            r12 = this;
            r1 = 10000(0x2710, double:4.9407E-320)
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r3 = kotlin.C1bS.A07
            r0 = 0
            r6 = 1
            boolean r0 = r3.compareAndSet(r12, r0, r6)
            if (r0 == 0) goto Lc1
            java.lang.Thread r3 = java.lang.Thread.currentThread()
            boolean r0 = r3 instanceof kotlin.C1bT
            r5 = 0
            if (r0 == 0) goto L22
            X.1bT r3 = (kotlin.C1bT) r3
            if (r3 == 0) goto L22
            X.1bS r0 = r3.A06
            boolean r0 = kotlin.C0Z0.A0C(r0, r12)
            if (r0 == 0) goto L22
            r5 = r3
        L22:
            X.1UJ<X.1bT> r8 = r12.A03
            monitor-enter(r8)
            long r3 = r12.controlState     // Catch: java.lang.Throwable -> Lbe
            r9 = 2097151(0x1fffff, double:1.0361303E-317)
            long r3 = r3 & r9
            int r9 = (int) r3
            monitor-exit(r8)
            if (r6 > r9) goto L68
            r10 = 1
        L30:
            int r11 = r10 + 1
            java.lang.Object r3 = r8.A00(r10)
            kotlin.C0Z0.A05(r3)
            X.1bT r3 = (kotlin.C1bT) r3
            if (r3 == r5) goto L64
        L3d:
            boolean r0 = r3.isAlive()
            if (r0 == 0) goto L4a
            java.util.concurrent.locks.LockSupport.unpark(r3)
            r3.join(r1)
            goto L3d
        L4a:
            X.1bV r7 = r3.A05
            X.1hv r4 = r12.A04
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r3 = kotlin.C1bV.A03
            r0 = 0
            java.lang.Object r0 = r3.getAndSet(r7, r0)
            if (r0 == 0) goto L5a
            r4.A02(r0)
        L5a:
            X.1cj r0 = kotlin.C1bV.A00(r7)
            if (r0 == 0) goto L64
            r4.A02(r0)
            goto L5a
        L64:
            if (r10 == r9) goto L68
            r10 = r11
            goto L30
        L68:
            X.1hv r4 = r12.A04
        L6a:
            java.lang.Object r2 = r4._cur
            X.1bM r2 = (kotlin.C1bM) r2
            boolean r0 = r2.A03()
            if (r0 == 0) goto L8a
            X.1hv r3 = r12.A05
        L76:
            java.lang.Object r2 = r3._cur
            X.1bM r2 = (kotlin.C1bM) r2
            boolean r0 = r2.A03()
            if (r0 != 0) goto L94
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.C1bN.A00
            X.1bM r0 = r2.A02()
            r1.compareAndSet(r3, r2, r0)
            goto L76
        L8a:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.C1bN.A00
            X.1bM r0 = r2.A02()
            r1.compareAndSet(r4, r2, r0)
            goto L6a
        L94:
            if (r5 == 0) goto L9c
            X.1cj r0 = r5.A02(r6)
            if (r0 != 0) goto Lba
        L9c:
            java.lang.Object r0 = r3.A01()
            X.1cj r0 = (kotlin.AbstractRunnableC06171cj) r0
            if (r0 != 0) goto Lba
            java.lang.Object r0 = r4.A01()
            X.1cj r0 = (kotlin.AbstractRunnableC06171cj) r0
            if (r0 != 0) goto Lba
            if (r5 == 0) goto Lb3
            X.1d8 r0 = kotlin.C1d8.TERMINATED
            r5.A03(r0)
        Lb3:
            r0 = 0
            r12.parkedWorkersStack = r0
            r12.controlState = r0
            return
        Lba:
            A01(r0)
            goto L94
        Lbe:
            r0 = move-exception
            monitor-exit(r8)
            throw r0
        Lc1:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1bS.close():void");
    }

    @Override // java.util.concurrent.Executor
    public final void execute(@NotNull Runnable command) {
        A04(command, C06161ci.A06);
    }

    /* JADX WARN: Type inference failed for: r0v16, types: [X.1hv] */
    /* JADX WARN: Type inference failed for: r0v17, types: [X.1hv] */
    public C1bS(int i, int i2, long j) {
        String strA09;
        this.A00 = i;
        this.A01 = i2;
        this.A02 = j;
        if (i >= 1) {
            if (!(i2 >= i)) {
                strA09 = AnonymousClass008.A0A("Max pool size ", " should be greater than or equals to core pool size ", i2, i);
            } else if (i2 > 2097150) {
                strA09 = AnonymousClass008.A09("Max pool size ", " should not exceed maximal supported number of threads 2097150", i2);
            } else {
                if (j > 0) {
                    this.A05 = new C1bN<AbstractRunnableC06171cj>() { // from class: X.1hv
                    };
                    this.A04 = new C1bN<AbstractRunnableC06171cj>() { // from class: X.1hv
                    };
                    this.parkedWorkersStack = 0L;
                    this.A03 = new C1UJ<>(this.A00 + 1);
                    this.controlState = this.A00 << 42;
                    this._isTerminated = 0;
                    return;
                }
                strA09 = AnonymousClass008.A0B("Idle worker keep alive time ", " must be positive", j);
            }
        } else {
            strA09 = AnonymousClass008.A09("Core pool size ", " should be at least 1", i);
        }
        throw AnonymousClass000.A0G(strA09.toString());
    }

    public static final void A01(@NotNull AbstractRunnableC06171cj abstractRunnableC06171cj) {
        try {
            abstractRunnableC06171cj.run();
        } catch (Throwable th) {
            Thread threadCurrentThread = Thread.currentThread();
            threadCurrentThread.getUncaughtExceptionHandler().uncaughtException(threadCurrentThread, th);
        }
    }

    public static final boolean A03(C1bS c1bS, long j) {
        int i = ((int) (2097151 & j)) - ((int) ((j & 4398044413952L) >> 21));
        if (i < 0) {
            i = 0;
        }
        int i2 = c1bS.A00;
        if (i < i2) {
            int iA00 = c1bS.A00();
            if (iA00 == 1) {
                if (i2 > 1) {
                    c1bS.A00();
                }
                return true;
            }
            if (iA00 > 0) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:32:0x006c  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x007a  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x007e  */
    /* JADX WARN: Removed duplicated region for block: B:43:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(@org.jetbrains.annotations.NotNull final java.lang.Runnable r5, @org.jetbrains.annotations.NotNull final kotlin.C1it r6) {
        /*
            r4 = this;
            long r0 = java.lang.System.nanoTime()
            boolean r2 = r5 instanceof kotlin.AbstractRunnableC06171cj
            if (r2 == 0) goto L60
            r2 = r5
            X.1cj r2 = (kotlin.AbstractRunnableC06171cj) r2
            r2.A00 = r0
            r2.A01 = r6
        Lf:
            java.lang.Thread r3 = java.lang.Thread.currentThread()
            boolean r0 = r3 instanceof kotlin.C1bT
            if (r0 == 0) goto L33
            X.1bT r3 = (kotlin.C1bT) r3
            if (r3 == 0) goto L33
            X.1bS r0 = r3.A06
            boolean r0 = kotlin.C0Z0.A0C(r0, r4)
            if (r0 == 0) goto L33
            X.1d8 r1 = r3.A03
            X.1d8 r0 = kotlin.C1d8.TERMINATED
            if (r1 == r0) goto L33
            X.1it r0 = r2.A01
            int r0 = r0.A00
            if (r0 != 0) goto L54
            X.1d8 r0 = kotlin.C1d8.BLOCKING
            if (r1 != r0) goto L54
        L33:
            r0 = r2
        L34:
            X.1it r1 = r0.A01
            int r3 = r1.A00
            r1 = 1
            if (r3 != r1) goto L51
            X.1hv r1 = r4.A04
        L3d:
            boolean r0 = r1.A02(r0)
            if (r0 != 0) goto L66
            java.lang.String r1 = "DefaultDispatcher"
            java.lang.String r0 = " was terminated"
            java.lang.String r1 = kotlin.C0Z0.A00(r1, r0)
            java.util.concurrent.RejectedExecutionException r0 = new java.util.concurrent.RejectedExecutionException
            r0.<init>(r1)
            throw r0
        L51:
            X.1hv r1 = r4.A05
            goto L3d
        L54:
            r0 = 1
            r3.A04 = r0
            X.1bV r0 = r3.A05
            X.1cj r0 = r0.A01(r2)
            if (r0 == 0) goto L66
            goto L34
        L60:
            X.1bZ r2 = new X.1bZ
            r2.<init>(r5, r6, r0)
            goto Lf
        L66:
            X.1it r0 = r2.A01
            int r0 = r0.A00
            if (r0 != 0) goto L7e
            boolean r0 = A02(r4)
            if (r0 != 0) goto L7d
            long r1 = r4.controlState
        L74:
            boolean r0 = A03(r4, r1)
            if (r0 != 0) goto L7d
            A02(r4)
        L7d:
            return
        L7e:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r2 = kotlin.C1bS.A08
            r0 = 2097152(0x200000, double:1.036131E-317)
            long r1 = r2.addAndGet(r4, r0)
            boolean r0 = A02(r4)
            if (r0 == 0) goto L74
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1bS.A04(java.lang.Runnable, X.1it):void");
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0U;
        char c;
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        C1UJ<C1bT> c1uj = this.A03;
        int length = c1uj.array.length();
        int i = 1;
        int i2 = 0;
        int i3 = 0;
        int i4 = 0;
        int i5 = 0;
        int i6 = 0;
        while (i < length) {
            int i7 = i + 1;
            C1bT c1bTA00 = c1uj.A00(i);
            if (c1bTA00 != null) {
                C1bV c1bV = c1bTA00.A05;
                Object obj = c1bV.lastScheduledTask;
                int i8 = c1bV.producerIndex - c1bV.consumerIndex;
                if (obj != null) {
                    i8++;
                }
                switch (c1bTA00.A03) {
                    case CPU_ACQUIRED:
                        i2++;
                        sbA0U = AnonymousClass000.A0U();
                        sbA0U.append(i8);
                        c = 'c';
                        break;
                    case BLOCKING:
                        i3++;
                        sbA0U = AnonymousClass000.A0U();
                        sbA0U.append(i8);
                        c = 'b';
                        break;
                    case PARKING:
                        i4++;
                        continue;
                    case DORMANT:
                        i5++;
                        if (i8 <= 0) {
                            break;
                        } else {
                            sbA0U = AnonymousClass000.A0U();
                            sbA0U.append(i8);
                            c = 'd';
                            break;
                        }
                    case TERMINATED:
                        i6++;
                        continue;
                }
                arrayListA0c.add(AnonymousClass000.A0S(sbA0U, c));
            }
            i = i7;
        }
        long j = this.controlState;
        StringBuilder sbA0Y = AnonymousClass000.A0Y("DefaultDispatcher");
        C04780kz.A1O(this, sbA0Y);
        sbA0Y.append("[Pool Size {core = ");
        int i9 = this.A00;
        sbA0Y.append(i9);
        sbA0Y.append(", max = ");
        sbA0Y.append(this.A01);
        sbA0Y.append("}, Worker States {CPU = ");
        sbA0Y.append(i2);
        sbA0Y.append(", blocking = ");
        sbA0Y.append(i3);
        sbA0Y.append(", parked = ");
        sbA0Y.append(i4);
        sbA0Y.append(", dormant = ");
        sbA0Y.append(i5);
        sbA0Y.append(", terminated = ");
        sbA0Y.append(i6);
        sbA0Y.append("}, running workers queues = ");
        sbA0Y.append(arrayListA0c);
        sbA0Y.append(", global CPU queue size = ");
        sbA0Y.append(A00());
        sbA0Y.append(", global blocking queue size = ");
        sbA0Y.append(A00());
        sbA0Y.append(", Control State {created workers= ");
        sbA0Y.append((int) (2097151 & j));
        sbA0Y.append(", blocking tasks = ");
        sbA0Y.append((int) ((4398044413952L & j) >> 21));
        sbA0Y.append(", CPUs acquired = ");
        sbA0Y.append(i9 - ((int) ((j & 9223367638808264704L) >> 42)));
        return AnonymousClass000.A0Q("}]", sbA0Y);
    }
}
