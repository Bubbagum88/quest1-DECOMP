package kotlin;

import com.facebook.acra.config.StartupBlockingConfig;
import java.io.Closeable;
import java.util.ArrayList;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.apache.commons.cli.PatternOptionBuilder;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000b\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b-\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\b\u0000\u0018\u0000 X2\u00020\\2\u00020]:\u0003XYZB+\u0012\u0006\u0010\u0002\u001a\u00020\u0001\u0012\u0006\u0010\u0003\u001a\u00020\u0001\u0012\b\b\u0002\u0010\u0005\u001a\u00020\u0004\u0012\b\b\u0002\u0010\u0007\u001a\u00020\u0006¢\u0006\u0004\b\b\u0010\tJ\u0017\u0010\r\u001a\u00020\f2\u0006\u0010\u000b\u001a\u00020\nH\u0002¢\u0006\u0004\b\r\u0010\u000eJ\u0018\u0010\u0010\u001a\u00020\u00012\u0006\u0010\u000f\u001a\u00020\u0004H\u0086\b¢\u0006\u0004\b\u0010\u0010\u0011J\u0018\u0010\u0012\u001a\u00020\u00012\u0006\u0010\u000f\u001a\u00020\u0004H\u0082\b¢\u0006\u0004\b\u0012\u0010\u0011J\u000f\u0010\u0014\u001a\u00020\u0013H\u0016¢\u0006\u0004\b\u0014\u0010\u0015J\u000f\u0010\u0016\u001a\u00020\u0001H\u0002¢\u0006\u0004\b\u0016\u0010\u0017J!\u0010\u001d\u001a\u00020\n2\n\u0010\u001a\u001a\u00060\u0018j\u0002`\u00192\u0006\u0010\u001c\u001a\u00020\u001b¢\u0006\u0004\b\u001d\u0010\u001eJ\u0018\u0010\u001f\u001a\u00020\u00012\u0006\u0010\u000f\u001a\u00020\u0004H\u0082\b¢\u0006\u0004\b\u001f\u0010\u0011J\u0015\u0010!\u001a\b\u0018\u00010 R\u00020\u0000H\u0002¢\u0006\u0004\b!\u0010\"J\u0010\u0010#\u001a\u00020\u0013H\u0082\b¢\u0006\u0004\b#\u0010\u0015J\u0010\u0010$\u001a\u00020\u0001H\u0082\b¢\u0006\u0004\b$\u0010\u0017J-\u0010&\u001a\u00020\u00132\n\u0010\u001a\u001a\u00060\u0018j\u0002`\u00192\b\b\u0002\u0010\u001c\u001a\u00020\u001b2\b\b\u0002\u0010%\u001a\u00020\f¢\u0006\u0004\b&\u0010'J\u001b\u0010)\u001a\u00020\u00132\n\u0010(\u001a\u00060\u0018j\u0002`\u0019H\u0016¢\u0006\u0004\b)\u0010*J\u0010\u0010+\u001a\u00020\u0004H\u0082\b¢\u0006\u0004\b+\u0010,J\u0010\u0010-\u001a\u00020\u0001H\u0082\b¢\u0006\u0004\b-\u0010\u0017J\u001b\u0010/\u001a\u00020\u00012\n\u0010.\u001a\u00060 R\u00020\u0000H\u0002¢\u0006\u0004\b/\u00100J\u0015\u00101\u001a\b\u0018\u00010 R\u00020\u0000H\u0002¢\u0006\u0004\b1\u0010\"J\u0019\u00102\u001a\u00020\f2\n\u0010.\u001a\u00060 R\u00020\u0000¢\u0006\u0004\b2\u00103J)\u00106\u001a\u00020\u00132\n\u0010.\u001a\u00060 R\u00020\u00002\u0006\u00104\u001a\u00020\u00012\u0006\u00105\u001a\u00020\u0001¢\u0006\u0004\b6\u00107J\u0010\u00108\u001a\u00020\u0004H\u0082\b¢\u0006\u0004\b8\u0010,J\u0015\u00109\u001a\u00020\u00132\u0006\u0010\u000b\u001a\u00020\n¢\u0006\u0004\b9\u0010:J\u0015\u0010<\u001a\u00020\u00132\u0006\u0010;\u001a\u00020\u0004¢\u0006\u0004\b<\u0010=J\u0017\u0010?\u001a\u00020\u00132\u0006\u0010>\u001a\u00020\fH\u0002¢\u0006\u0004\b?\u0010@J\r\u0010A\u001a\u00020\u0013¢\u0006\u0004\bA\u0010\u0015J\u000f\u0010B\u001a\u00020\u0006H\u0016¢\u0006\u0004\bB\u0010CJ\u0010\u0010D\u001a\u00020\fH\u0082\b¢\u0006\u0004\bD\u0010EJ\u0019\u0010F\u001a\u00020\f2\b\b\u0002\u0010\u000f\u001a\u00020\u0004H\u0002¢\u0006\u0004\bF\u0010GJ\u000f\u0010H\u001a\u00020\fH\u0002¢\u0006\u0004\bH\u0010EJ+\u0010I\u001a\u0004\u0018\u00010\n*\b\u0018\u00010 R\u00020\u00002\u0006\u0010\u000b\u001a\u00020\n2\u0006\u0010%\u001a\u00020\fH\u0002¢\u0006\u0004\bI\u0010JR\u0015\u0010\u0010\u001a\u00020\u00018Â\u0002X\u0082\u0004¢\u0006\u0006\u001a\u0004\bK\u0010\u0017R\u0014\u0010\u0002\u001a\u00020\u00018\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\b\u0002\u0010LR\u0015\u0010\u001f\u001a\u00020\u00018Â\u0002X\u0082\u0004¢\u0006\u0006\u001a\u0004\bM\u0010\u0017R\u0014\u0010O\u001a\u00020N8\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\bO\u0010PR\u0014\u0010Q\u001a\u00020N8\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\bQ\u0010PR\u0014\u0010\u0005\u001a\u00020\u00048\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\b\u0005\u0010RR\u0011\u0010S\u001a\u00020\f8F¢\u0006\u0006\u001a\u0004\bS\u0010ER\u0014\u0010\u0003\u001a\u00020\u00018\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\b\u0003\u0010LR\u0014\u0010\u0007\u001a\u00020\u00068\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\b\u0007\u0010TR\u001e\u0010V\u001a\f\u0012\b\u0012\u00060 R\u00020\u00000U8\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\bV\u0010W¨\u0006["}, d2 = {"Lkotlinx/coroutines/scheduling/CoroutineScheduler;", "", "corePoolSize", "maxPoolSize", "", "idleWorkerKeepAliveNs", "", "schedulerName", "<init>", "(IIJLjava/lang/String;)V", "Lkotlinx/coroutines/scheduling/Task;", "task", "", "addToGlobalQueue", "(Lkotlinx/coroutines/scheduling/Task;)Z", "state", "availableCpuPermits", "(J)I", "blockingTasks", "", "close", "()V", "createNewWorker", "()I", "Ljava/lang/Runnable;", "Lkotlinx/coroutines/Runnable;", "block", "Lkotlinx/coroutines/scheduling/TaskContext;", "taskContext", "createTask", "(Ljava/lang/Runnable;Lkotlinx/coroutines/scheduling/TaskContext;)Lkotlinx/coroutines/scheduling/Task;", "createdWorkers", "Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;", "currentWorker", "()Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;", "decrementBlockingTasks", "decrementCreatedWorkers", "tailDispatch", "dispatch", "(Ljava/lang/Runnable;Lkotlinx/coroutines/scheduling/TaskContext;Z)V", "command", "execute", "(Ljava/lang/Runnable;)V", "incrementBlockingTasks", "()J", "incrementCreatedWorkers", "worker", "parkedWorkersStackNextIndex", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;)I", "parkedWorkersStackPop", "parkedWorkersStackPush", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;)Z", "oldIndex", "newIndex", "parkedWorkersStackTopUpdate", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;II)V", "releaseCpuPermit", "runSafely", "(Lkotlinx/coroutines/scheduling/Task;)V", "timeout", "shutdown", "(J)V", "skipUnpark", "signalBlockingWork", "(Z)V", "signalCpuWork", "toString", "()Ljava/lang/String;", "tryAcquireCpuPermit", "()Z", "tryCreateWorker", "(J)Z", "tryUnpark", "submitToLocalQueue", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;Lkotlinx/coroutines/scheduling/Task;Z)Lkotlinx/coroutines/scheduling/Task;", "getAvailableCpuPermits", "I", "getCreatedWorkers", "Lkotlinx/coroutines/scheduling/GlobalQueue;", "globalBlockingQueue", "Lkotlinx/coroutines/scheduling/GlobalQueue;", "globalCpuQueue", "J", "isTerminated", PatternOptionBuilder.STRING_VALUE, "Lkotlinx/coroutines/internal/ResizableAtomicArray;", "workers", "Lkotlinx/coroutines/internal/ResizableAtomicArray;", "Companion", "Worker", "WorkerState", "kotlinx-coroutines-core", "Ljava/util/concurrent/Executor;", "Ljava/io/Closeable;"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2zV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ExecutorC15372zV implements Executor, Closeable {

    @JvmField
    public final int A00;

    @JvmField
    public final int A01;

    @JvmField
    public final long A02;

    @JvmField
    @NotNull
    public final C15362zU<C15382zW> A03;

    @JvmField
    @NotNull
    public final C15302zO A04;

    @JvmField
    @NotNull
    public final C15302zO A05;

    @NotNull
    public volatile /* synthetic */ int _isTerminated;

    @NotNull
    public volatile /* synthetic */ long controlState;

    @NotNull
    public volatile /* synthetic */ long parkedWorkersStack;

    @JvmField
    @NotNull
    public static final C15352zT A06 = new C15352zT("NOT_IN_STACK");
    public static final /* synthetic */ AtomicLongFieldUpdater A09 = AtomicLongFieldUpdater.newUpdater(ExecutorC15372zV.class, "parkedWorkersStack");
    public static final /* synthetic */ AtomicLongFieldUpdater A08 = AtomicLongFieldUpdater.newUpdater(ExecutorC15372zV.class, "controlState");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A07 = AtomicIntegerFieldUpdater.newUpdater(ExecutorC15372zV.class, "_isTerminated");

    /* JADX WARN: Code restructure failed: missing block: B:13:0x003f, code lost:
    
        if (kotlin.ExecutorC15372zV.A09.compareAndSet(r12, r8, r0 | r3) == false) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0041, code lost:
    
        r5.nextParkedWorker = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0000, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0000, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A02(kotlin.ExecutorC15372zV r12) {
        /*
        L0:
            r7 = r12
            long r8 = r12.parkedWorkersStack
            r2 = 2097151(0x1fffff, double:1.0361303E-317)
            long r2 = r2 & r8
            int r1 = (int) r2
            X.2zU<X.2zW> r0 = r12.A03
            java.lang.Object r5 = r0.A00(r1)
            X.2zW r5 = (kotlin.C15382zW) r5
            if (r5 != 0) goto L25
            r5 = 0
        L13:
            r2 = 0
            if (r5 != 0) goto L17
            return r2
        L17:
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r1 = kotlin.C15382zW.A07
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
            X.2zT r1 = kotlin.ExecutorC15372zV.A06
            if (r2 == r1) goto L0
            if (r2 != 0) goto L44
            r0 = 0
        L37:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r6 = kotlin.ExecutorC15372zV.A09
            long r10 = (long) r0
            long r10 = r10 | r3
            boolean r0 = r6.compareAndSet(r7, r8, r10)
            if (r0 == 0) goto L0
            r5.nextParkedWorker = r1
            goto L13
        L44:
            X.2zW r2 = (kotlin.C15382zW) r2
            int r0 = r2.indexInArray
            if (r0 == 0) goto L2e
            if (r0 >= 0) goto L37
            goto L0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.ExecutorC15372zV.A02(X.2zV):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0000, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A05(@org.jetbrains.annotations.NotNull kotlin.C15382zW r9, int r10, int r11) {
        /*
            r8 = this;
        L0:
            r3 = r8
            long r4 = r8.parkedWorkersStack
            r1 = 2097151(0x1fffff, double:1.0361303E-317)
            long r1 = r1 & r4
            int r0 = (int) r1
            r6 = 2097152(0x200000, double:1.036131E-317)
            long r6 = r6 + r4
            r1 = -2097152(0xffffffffffe00000, double:NaN)
            long r6 = r6 & r1
            if (r0 != r10) goto L31
            if (r11 != 0) goto L29
            r1 = r9
        L15:
            java.lang.Object r1 = r1.nextParkedWorker
            X.2zT r0 = kotlin.ExecutorC15372zV.A06
            if (r1 == r0) goto L0
            if (r1 != 0) goto L2b
            r0 = 0
        L1e:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r2 = kotlin.ExecutorC15372zV.A09
            long r0 = (long) r0
            long r6 = r6 | r0
            boolean r0 = r2.compareAndSet(r3, r4, r6)
            if (r0 == 0) goto L0
            return
        L29:
            r0 = r11
            goto L31
        L2b:
            X.2zW r1 = (kotlin.C15382zW) r1
            int r0 = r1.indexInArray
            if (r0 == 0) goto L15
        L31:
            if (r0 >= 0) goto L1e
            goto L0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.ExecutorC15372zV.A05(X.2zW, int, int):void");
    }

    private final int A00() {
        int i;
        C15362zU<C15382zW> c15362zU = this.A03;
        synchronized (c15362zU) {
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
                    if (i4 <= 0 || c15362zU.A00(i4) != null) {
                        throw AnonymousClass001.A0M("Failed requirement.".toString());
                    }
                    C15382zW c15382zW = new C15382zW(this, i4);
                    c15362zU.A01(i4, c15382zW);
                    if (i4 != ((int) (2097151 & A08.incrementAndGet(this)))) {
                        throw AnonymousClass001.A0M("Failed requirement.".toString());
                    }
                    c15382zW.start();
                    i = i3 + 1;
                }
            }
        }
        return i;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        int i;
        AbstractRunnableC15412zZ A01;
        C15382zW c15382zW;
        if (A07.compareAndSet(this, 0, 1)) {
            Thread currentThread = Thread.currentThread();
            C15382zW c15382zW2 = null;
            if ((currentThread instanceof C15382zW) && (c15382zW = (C15382zW) currentThread) != null && C2PO.A0Y(c15382zW.A06, this)) {
                c15382zW2 = c15382zW;
            }
            C15362zU<C15382zW> c15362zU = this.A03;
            synchronized (c15362zU) {
                i = (int) (this.controlState & 2097151);
            }
            if (1 <= i) {
                int i2 = 1;
                while (true) {
                    int i3 = i2 + 1;
                    C15382zW A00 = c15362zU.A00(i2);
                    C2PO.A0J(A00);
                    C15382zW c15382zW3 = A00;
                    if (c15382zW3 != c15382zW2) {
                        while (c15382zW3.isAlive()) {
                            LockSupport.unpark(c15382zW3);
                            c15382zW3.join(StartupBlockingConfig.BLOCKING_UPLOAD_MAX_WAIT_MILLIS);
                        }
                        C15392zX c15392zX = c15382zW3.A05;
                        C15302zO c15302zO = this.A04;
                        Object andSet = C15392zX.A03.getAndSet(c15392zX, null);
                        if (andSet != null) {
                            c15302zO.A02(andSet);
                        }
                        while (true) {
                            AbstractRunnableC15412zZ A012 = C15392zX.A01(c15392zX);
                            if (A012 == null) {
                                break;
                            } else {
                                c15302zO.A02(A012);
                            }
                        }
                    }
                    if (i2 == i) {
                        break;
                    } else {
                        i2 = i3;
                    }
                }
            }
            C15302zO c15302zO2 = this.A04;
            while (true) {
                C15332zR c15332zR = (C15332zR) c15302zO2._cur;
                if (c15332zR.A03()) {
                    break;
                } else {
                    C15322zQ.A00.compareAndSet(c15302zO2, c15332zR, c15332zR.A02());
                }
            }
            C15302zO c15302zO3 = this.A05;
            while (true) {
                C15332zR c15332zR2 = (C15332zR) c15302zO3._cur;
                if (c15332zR2.A03()) {
                    break;
                } else {
                    C15322zQ.A00.compareAndSet(c15302zO3, c15332zR2, c15332zR2.A02());
                }
            }
            while (true) {
                if (c15382zW2 != null) {
                    A01 = c15382zW2.A02(true);
                    if (A01 != null) {
                        continue;
                        A01(A01);
                    }
                }
                A01 = c15302zO3.A01();
                if (A01 == null && (A01 = c15302zO2.A01()) == null) {
                    break;
                }
                A01(A01);
            }
            if (c15382zW2 != null) {
                c15382zW2.A03(EnumC15422za.TERMINATED);
            }
            this.parkedWorkersStack = 0L;
            this.controlState = 0L;
        }
    }

    @Override // java.util.concurrent.Executor
    public final void execute(@NotNull Runnable command) {
        A04(command, C15152z9.A06, false);
    }

    /* JADX WARN: Type inference failed for: r0v15, types: [X.2zO] */
    /* JADX WARN: Type inference failed for: r0v16, types: [X.2zO] */
    public ExecutorC15372zV(int i, long j, int i2) {
        String A092;
        this.A00 = i;
        this.A01 = i2;
        this.A02 = j;
        if (i < 1) {
            A092 = C03K.A09("Core pool size ", " should be at least 1", i);
        } else if (!C1Gd.A1S(i2, i)) {
            A092 = C03K.A0A("Max pool size ", " should be greater than or equals to core pool size ", i2, i);
        } else if (i2 > 2097150) {
            A092 = C03K.A09("Max pool size ", " should not exceed maximal supported number of threads 2097150", i2);
        } else {
            if (j > 0) {
                this.A05 = new C15322zQ<AbstractRunnableC15412zZ>() { // from class: X.2zO
                };
                this.A04 = new C15322zQ<AbstractRunnableC15412zZ>() { // from class: X.2zO
                };
                this.parkedWorkersStack = 0L;
                this.A03 = new C15362zU<>(i + 1);
                this.controlState = i << 42;
                this._isTerminated = 0;
                return;
            }
            A092 = C03K.A0B("Idle worker keep alive time ", " must be positive", j);
        }
        throw AnonymousClass001.A0M(A092.toString());
    }

    public static final void A01(@NotNull AbstractRunnableC15412zZ abstractRunnableC15412zZ) {
        try {
            abstractRunnableC15412zZ.run();
        } catch (Throwable th) {
            Thread currentThread = Thread.currentThread();
            currentThread.getUncaughtExceptionHandler().uncaughtException(currentThread, th);
        }
    }

    public static final boolean A03(ExecutorC15372zV executorC15372zV, long j) {
        int i = ((int) (2097151 & j)) - ((int) ((j & 4398044413952L) >> 21));
        if (i < 0) {
            i = 0;
        }
        int i2 = executorC15372zV.A00;
        if (i < i2) {
            int A00 = executorC15372zV.A00();
            if (A00 == 1) {
                if (i2 > 1) {
                    executorC15372zV.A00();
                }
                return true;
            }
            if (A00 > 0) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0063, code lost:
    
        if (r0 != null) goto L18;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x006f, code lost:
    
        if (r4 == null) goto L33;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(@org.jetbrains.annotations.NotNull final java.lang.Runnable r6, @org.jetbrains.annotations.NotNull final kotlin.C15172zB r7, boolean r8) {
        /*
            r5 = this;
            long r0 = java.lang.System.nanoTime()
            boolean r2 = r6 instanceof kotlin.AbstractRunnableC15412zZ
            if (r2 == 0) goto L66
            r2 = r6
            X.2zZ r2 = (kotlin.AbstractRunnableC15412zZ) r2
            r2.A00 = r0
            r2.A01 = r7
        Lf:
            java.lang.Thread r3 = java.lang.Thread.currentThread()
            boolean r0 = r3 instanceof kotlin.C15382zW
            r4 = 0
            if (r0 == 0) goto L35
            X.2zW r3 = (kotlin.C15382zW) r3
            if (r3 == 0) goto L35
            X.2zV r0 = r3.A06
            boolean r0 = kotlin.C2PO.A0Y(r0, r5)
            if (r0 == 0) goto L35
            r4 = r3
            X.2za r1 = r3.A03
            X.2za r0 = kotlin.EnumC15422za.TERMINATED
            if (r1 == r0) goto L35
            X.2zB r0 = r2.A01
            int r0 = r0.A00
            if (r0 != 0) goto L5a
            X.2za r0 = kotlin.EnumC15422za.BLOCKING
            if (r1 != r0) goto L5a
        L35:
            r0 = r2
        L36:
            X.2zB r1 = r0.A01
            int r3 = r1.A00
            r1 = 1
            if (r3 != r1) goto L57
            X.2zO r1 = r5.A04
        L3f:
            boolean r0 = r1.A02(r0)
            if (r0 != 0) goto L6c
            java.lang.String r2 = "DefaultDispatcher"
            java.lang.String r1 = " was terminated"
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0g()
            java.lang.String r1 = kotlin.AnonymousClass001.A0V(r1, r2, r0)
            java.util.concurrent.RejectedExecutionException r0 = new java.util.concurrent.RejectedExecutionException
            r0.<init>(r1)
            throw r0
        L57:
            X.2zO r1 = r5.A05
            goto L3f
        L5a:
            r0 = 1
            r3.A04 = r0
            X.2zX r0 = r3.A05
            X.2zZ r0 = r0.A02(r2, r8)
            if (r0 == 0) goto L6c
            goto L36
        L66:
            X.2zY r2 = new X.2zY
            r2.<init>(r6, r7, r0)
            goto Lf
        L6c:
            if (r8 == 0) goto L71
            r3 = 1
            if (r4 != 0) goto L72
        L71:
            r3 = 0
        L72:
            X.2zB r0 = r2.A01
            int r0 = r0.A00
            if (r0 != 0) goto L8c
            if (r3 != 0) goto L8b
            boolean r0 = A02(r5)
            if (r0 != 0) goto L8b
            long r0 = r5.controlState
            boolean r0 = A03(r5, r0)
        L86:
            if (r0 != 0) goto L8b
            A02(r5)
        L8b:
            return
        L8c:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r2 = kotlin.ExecutorC15372zV.A08
            r0 = 2097152(0x200000, double:1.036131E-317)
            long r1 = r2.addAndGet(r5, r0)
            if (r3 != 0) goto L8b
            boolean r0 = A02(r5)
            if (r0 != 0) goto L8b
            boolean r0 = A03(r5, r1)
            goto L86
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.ExecutorC15372zV.A04(java.lang.Runnable, X.2zB, boolean):void");
    }

    @NotNull
    public final String toString() {
        StringBuilder A0g;
        char c;
        ArrayList A0m = AnonymousClass001.A0m();
        C15362zU<C15382zW> c15362zU = this.A03;
        int length = c15362zU.array.length();
        int i = 0;
        int i2 = 0;
        int i3 = 0;
        int i4 = 0;
        int i5 = 0;
        int i6 = 1;
        while (i6 < length) {
            int i7 = i6 + 1;
            C15382zW A00 = c15362zU.A00(i6);
            if (A00 != null) {
                C15392zX c15392zX = A00.A05;
                Object obj = c15392zX.lastScheduledTask;
                int i8 = c15392zX.producerIndex - c15392zX.consumerIndex;
                if (obj != null) {
                    i8++;
                }
                switch (A00.A03) {
                    case CPU_ACQUIRED:
                        i++;
                        A0g = AnonymousClass001.A0g();
                        A0g.append(i8);
                        c = 'c';
                        break;
                    case BLOCKING:
                        i2++;
                        A0g = AnonymousClass001.A0g();
                        A0g.append(i8);
                        c = 'b';
                        break;
                    case PARKING:
                        i3++;
                        continue;
                    case DORMANT:
                        i4++;
                        if (i8 <= 0) {
                            break;
                        } else {
                            A0g = AnonymousClass001.A0g();
                            A0g.append(i8);
                            c = 'd';
                            break;
                        }
                    case TERMINATED:
                        i5++;
                        continue;
                }
                A0g.append(c);
                A0m.add(A0g.toString());
            }
            i6 = i7;
        }
        long j = this.controlState;
        StringBuilder A0j = AnonymousClass001.A0j("DefaultDispatcher");
        A0j.append('@');
        A0j.append(C1Gd.A0r(this));
        A0j.append("[Pool Size {core = ");
        int i9 = this.A00;
        A0j.append(i9);
        A0j.append(", max = ");
        A0j.append(this.A01);
        A0j.append("}, Worker States {CPU = ");
        A0j.append(i);
        A0j.append(", blocking = ");
        A0j.append(i2);
        A0j.append(", parked = ");
        A0j.append(i3);
        A0j.append(", dormant = ");
        A0j.append(i4);
        A0j.append(", terminated = ");
        A0j.append(i5);
        A0j.append("}, running workers queues = ");
        A0j.append(A0m);
        A0j.append(", global CPU queue size = ");
        A0j.append(A00());
        A0j.append(", global blocking queue size = ");
        A0j.append(A00());
        A0j.append(", Control State {created workers= ");
        A0j.append((int) (2097151 & j));
        A0j.append(", blocking tasks = ");
        A0j.append((int) ((4398044413952L & j) >> 21));
        A0j.append(", CPUs acquired = ");
        A0j.append(i9 - ((int) ((9223367638808264704L & j) >> 42)));
        return AnonymousClass001.A0Z("}]", A0j);
    }
}
