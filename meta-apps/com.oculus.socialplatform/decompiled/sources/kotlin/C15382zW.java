package kotlin;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.apache.commons.cli.PatternOptionBuilder;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000P\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0013\n\u0002\u0018\u0002\n\u0002\b\u000b\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0010\u0000\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\b\u0080\u0004\u0018\u00002\u00020GB\u0011\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0001¢\u0006\u0004\b\u0003\u0010\u0004B\t\b\u0002¢\u0006\u0004\b\u0003\u0010\u0005J\u0017\u0010\b\u001a\u00020\u00072\u0006\u0010\u0006\u001a\u00020\u0001H\u0002¢\u0006\u0004\b\b\u0010\tJ\u0017\u0010\n\u001a\u00020\u00072\u0006\u0010\u0006\u001a\u00020\u0001H\u0002¢\u0006\u0004\b\n\u0010\tJ\u0017\u0010\r\u001a\u00020\u00072\u0006\u0010\f\u001a\u00020\u000bH\u0002¢\u0006\u0004\b\r\u0010\u000eJ\u0019\u0010\u0011\u001a\u0004\u0018\u00010\u000b2\u0006\u0010\u0010\u001a\u00020\u000fH\u0002¢\u0006\u0004\b\u0011\u0010\u0012J\u0017\u0010\u0013\u001a\u0004\u0018\u00010\u000b2\u0006\u0010\u0010\u001a\u00020\u000f¢\u0006\u0004\b\u0013\u0010\u0012J\u0017\u0010\u0015\u001a\u00020\u00072\u0006\u0010\u0014\u001a\u00020\u0001H\u0002¢\u0006\u0004\b\u0015\u0010\tJ\u000f\u0010\u0016\u001a\u00020\u000fH\u0002¢\u0006\u0004\b\u0016\u0010\u0017J\u0015\u0010\u0019\u001a\u00020\u00012\u0006\u0010\u0018\u001a\u00020\u0001¢\u0006\u0004\b\u0019\u0010\u001aJ\u000f\u0010\u001b\u001a\u00020\u0007H\u0002¢\u0006\u0004\b\u001b\u0010\u001cJ\u0011\u0010\u001d\u001a\u0004\u0018\u00010\u000bH\u0002¢\u0006\u0004\b\u001d\u0010\u001eJ\u000f\u0010\u001f\u001a\u00020\u0007H\u0016¢\u0006\u0004\b\u001f\u0010\u001cJ\u000f\u0010 \u001a\u00020\u0007H\u0002¢\u0006\u0004\b \u0010\u001cJ\u000f\u0010!\u001a\u00020\u000fH\u0002¢\u0006\u0004\b!\u0010\u0017J\u000f\u0010\"\u001a\u00020\u0007H\u0002¢\u0006\u0004\b\"\u0010\u001cJ\u0015\u0010%\u001a\u00020\u000f2\u0006\u0010$\u001a\u00020#¢\u0006\u0004\b%\u0010&J\u0019\u0010(\u001a\u0004\u0018\u00010\u000b2\u0006\u0010'\u001a\u00020\u000fH\u0002¢\u0006\u0004\b(\u0010\u0012J\u000f\u0010)\u001a\u00020\u0007H\u0002¢\u0006\u0004\b)\u0010\u001cR*\u0010*\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00018\u0006@FX\u0086\u000e¢\u0006\u0012\n\u0004\b*\u0010+\u001a\u0004\b,\u0010-\"\u0004\b.\u0010\tR\u0014\u00100\u001a\u00020/8\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\b0\u00101R\u0016\u00102\u001a\u00020\u000f8\u0006@\u0006X\u0087\u000e¢\u0006\u0006\n\u0004\b2\u00103R\u0016\u00105\u001a\u0002048\u0002@\u0002X\u0082\u000e¢\u0006\u0006\n\u0004\b5\u00106R$\u00108\u001a\u0004\u0018\u0001078\u0006@\u0006X\u0086\u000e¢\u0006\u0012\n\u0004\b8\u00109\u001a\u0004\b:\u0010;\"\u0004\b<\u0010=R\u0016\u0010>\u001a\u00020\u00018\u0002@\u0002X\u0082\u000e¢\u0006\u0006\n\u0004\b>\u0010+R\u0012\u0010B\u001a\u00020?8Æ\u0002¢\u0006\u0006\u001a\u0004\b@\u0010AR\u0016\u0010C\u001a\u00020#8\u0006@\u0006X\u0087\u000e¢\u0006\u0006\n\u0004\bC\u0010DR\u0016\u0010E\u001a\u0002048\u0002@\u0002X\u0082\u000e¢\u0006\u0006\n\u0004\bE\u00106¨\u0006F"}, d2 = {"Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;", "", "index", "<init>", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler;I)V", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler;)V", "taskMode", "", "afterTask", "(I)V", "beforeTask", "Lkotlinx/coroutines/scheduling/Task;", "task", "executeTask", "(Lkotlinx/coroutines/scheduling/Task;)V", "", "scanLocalQueue", "findAnyTask", "(Z)Lkotlinx/coroutines/scheduling/Task;", "findTask", "mode", "idleReset", "inStack", "()Z", "upperBound", "nextInt", "(I)I", "park", "()V", "pollGlobalQueues", "()Lkotlinx/coroutines/scheduling/Task;", "run", "runWorker", "tryAcquireCpuPermit", "tryPark", "Lkotlinx/coroutines/scheduling/CoroutineScheduler$WorkerState;", "newState", "tryReleaseCpu", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler$WorkerState;)Z", "blockingOnly", "trySteal", "tryTerminateWorker", "indexInArray", "I", "getIndexInArray", "()I", "setIndexInArray", "Lkotlinx/coroutines/scheduling/WorkQueue;", "localQueue", "Lkotlinx/coroutines/scheduling/WorkQueue;", "mayHaveLocalTasks", "Z", "", "minDelayUntilStealableTaskNs", "J", "", "nextParkedWorker", PatternOptionBuilder.OBJECT_VALUE, "getNextParkedWorker", "()Ljava/lang/Object;", "setNextParkedWorker", "(Ljava/lang/Object;)V", "rngState", "Lkotlinx/coroutines/scheduling/CoroutineScheduler;", "getScheduler", "()Lkotlinx/coroutines/scheduling/CoroutineScheduler;", "scheduler", "state", "Lkotlinx/coroutines/scheduling/CoroutineScheduler$WorkerState;", "terminationDeadline", "kotlinx-coroutines-core", "Ljava/lang/Thread;"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2zW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15382zW extends Thread {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A07 = AtomicIntegerFieldUpdater.newUpdater(C15382zW.class, "workerCtl");
    public static final String __redex_internal_original_name = "CoroutineScheduler$Worker";
    public int A00;
    public long A01;
    public long A02;

    @JvmField
    @NotNull
    public EnumC15422za A03;

    @JvmField
    public boolean A04;

    @JvmField
    @NotNull
    public final C15392zX A05;
    public final /* synthetic */ ExecutorC15372zV A06;
    public volatile int indexInArray;

    @Nullable
    public volatile Object nextParkedWorker;

    @NotNull
    public volatile /* synthetic */ int workerCtl;

    @Override // java.lang.Thread, java.lang.Runnable
    public final void run() {
        long j;
        int i;
        loop0: while (true) {
            boolean z = false;
            while (true) {
                ExecutorC15372zV executorC15372zV = this.A06;
                if (executorC15372zV._isTerminated != 0) {
                    break loop0;
                }
                EnumC15422za enumC15422za = this.A03;
                EnumC15422za enumC15422za2 = EnumC15422za.TERMINATED;
                if (enumC15422za == enumC15422za2) {
                    break loop0;
                }
                AbstractRunnableC15412zZ A02 = A02(this.A04);
                if (A02 != null) {
                    this.A01 = 0L;
                    int i2 = A02.A01.A00;
                    this.A02 = 0L;
                    if (this.A03 == EnumC15422za.PARKING) {
                        this.A03 = EnumC15422za.BLOCKING;
                    }
                    if (i2 != 0 && A03(EnumC15422za.BLOCKING) && !ExecutorC15372zV.A02(executorC15372zV) && !ExecutorC15372zV.A03(executorC15372zV, executorC15372zV.controlState)) {
                        ExecutorC15372zV.A02(executorC15372zV);
                    }
                    ExecutorC15372zV.A01(A02);
                    if (i2 != 0) {
                        ExecutorC15372zV.A08.addAndGet(executorC15372zV, -2097152L);
                        if (this.A03 != enumC15422za2) {
                            this.A03 = EnumC15422za.DORMANT;
                        }
                    }
                } else {
                    this.A04 = false;
                    if (this.A01 == 0) {
                        Object obj = this.nextParkedWorker;
                        C15352zT c15352zT = ExecutorC15372zV.A06;
                        if (obj != c15352zT) {
                            this.workerCtl = -1;
                            while (this.nextParkedWorker != c15352zT && this.workerCtl == -1 && executorC15372zV._isTerminated == 0 && this.A03 != enumC15422za2) {
                                A03(EnumC15422za.PARKING);
                                Thread.interrupted();
                                if (this.A02 == 0) {
                                    this.A02 = System.nanoTime() + executorC15372zV.A02;
                                }
                                LockSupport.parkNanos(executorC15372zV.A02);
                                if (System.nanoTime() - this.A02 >= 0) {
                                    this.A02 = 0L;
                                    C15362zU<C15382zW> c15362zU = executorC15372zV.A03;
                                    synchronized (c15362zU) {
                                        if (executorC15372zV._isTerminated == 0 && ((int) (executorC15372zV.controlState & 2097151)) > executorC15372zV.A00 && A07.compareAndSet(this, -1, 1)) {
                                            int i3 = this.indexInArray;
                                            setName(C03K.A0C("DefaultDispatcher", "-worker-", "TERMINATED"));
                                            this.indexInArray = 0;
                                            executorC15372zV.A05(this, i3, 0);
                                            int andDecrement = (int) (2097151 & ExecutorC15372zV.A08.getAndDecrement(executorC15372zV));
                                            if (andDecrement != i3) {
                                                C15382zW A00 = c15362zU.A00(andDecrement);
                                                C2PO.A0J(A00);
                                                C15382zW c15382zW = A00;
                                                c15362zU.A01(i3, c15382zW);
                                                c15382zW.setName(C03K.A0C("DefaultDispatcher", "-worker-", i3 != 0 ? String.valueOf(i3) : "TERMINATED"));
                                                c15382zW.indexInArray = i3;
                                                executorC15372zV.A05(c15382zW, andDecrement, i3);
                                            }
                                            c15362zU.A01(andDecrement, null);
                                            this.A03 = enumC15422za2;
                                        }
                                    }
                                }
                            }
                        } else if (this.nextParkedWorker == c15352zT) {
                            do {
                                j = executorC15372zV.parkedWorkersStack;
                                i = this.indexInArray;
                                this.nextParkedWorker = executorC15372zV.A03.A00((int) (2097151 & j));
                            } while (!ExecutorC15372zV.A09.compareAndSet(executorC15372zV, j, i | ((2097152 + j) & (-2097152))));
                        }
                    } else {
                        if (z) {
                            A03(EnumC15422za.PARKING);
                            Thread.interrupted();
                            LockSupport.parkNanos(this.A01);
                            this.A01 = 0L;
                            break;
                        }
                        z = true;
                    }
                }
            }
        }
        A03(EnumC15422za.TERMINATED);
    }

    public C15382zW(ExecutorC15372zV executorC15372zV, int i) {
        this.A06 = executorC15372zV;
        this.A06 = executorC15372zV;
        setDaemon(true);
        this.A05 = new C15392zX();
        this.A03 = EnumC15422za.DORMANT;
        this.workerCtl = 0;
        this.nextParkedWorker = ExecutorC15372zV.A06;
        this.A00 = C2LB.A01.A00();
        setName(C03K.A0C("DefaultDispatcher", "-worker-", String.valueOf(i)));
        this.indexInArray = i;
    }

    private final AbstractRunnableC15412zZ A00() {
        C15302zO c15302zO;
        int i = this.A00;
        int i2 = i ^ (i << 13);
        int i3 = i2 ^ (i2 >> 17);
        int i4 = i3 ^ (i3 << 5);
        this.A00 = i4;
        int i5 = i4 & 1;
        ExecutorC15372zV executorC15372zV = this.A06;
        if (i5 == 0) {
            AbstractRunnableC15412zZ A01 = executorC15372zV.A05.A01();
            if (A01 != null) {
                return A01;
            }
            c15302zO = executorC15372zV.A04;
        } else {
            AbstractRunnableC15412zZ A012 = executorC15372zV.A04.A01();
            if (A012 != null) {
                return A012;
            }
            c15302zO = executorC15372zV.A05;
        }
        return c15302zO.A01();
    }

    /* JADX WARN: Removed duplicated region for block: B:35:0x0085  */
    /* JADX WARN: Removed duplicated region for block: B:38:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00a3  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x007b A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final kotlin.AbstractRunnableC15412zZ A01(boolean r22) {
        /*
            r21 = this;
            r12 = r21
            X.2zV r11 = r12.A06
            long r2 = r11.controlState
            r0 = 2097151(0x1fffff, double:1.0361303E-317)
            long r2 = r2 & r0
            int r10 = (int) r2
            r0 = 2
            r9 = 0
            if (r10 < r0) goto Lbb
            int r8 = r12.A00
            int r0 = r8 << 13
            r8 = r8 ^ r0
            int r0 = r8 >> 17
            r8 = r8 ^ r0
            int r0 = r8 << 5
            r8 = r8 ^ r0
            r12.A00 = r8
            int r1 = r10 + (-1)
            r0 = r1 & r10
            if (r0 != 0) goto Lac
            r8 = r8 & r1
        L23:
            r18 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            r2 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            r7 = 0
        L2e:
            r16 = 0
            if (r7 >= r10) goto Lb3
            int r7 = r7 + 1
            int r8 = r8 + 1
            if (r8 <= r10) goto L39
            r8 = 1
        L39:
            X.2zU<X.2zW> r0 = r11.A03
            java.lang.Object r0 = r0.A00(r8)
            X.2zW r0 = (kotlin.C15382zW) r0
            if (r0 == 0) goto L2e
            if (r0 == r12) goto L2e
            X.2zX r6 = r12.A05
            X.2zX r14 = r0.A05
            if (r22 == 0) goto L92
            r13 = 1
            int r5 = r14.consumerIndex
            int r0 = r14.producerIndex
            r20 = r0
            java.util.concurrent.atomic.AtomicReferenceArray<X.2zZ> r4 = r14.A00
        L54:
            r0 = r20
            if (r5 == r0) goto L8d
            r1 = r5 & 127(0x7f, float:1.78E-43)
            int r0 = r14.blockingTasksInBuffer
            if (r0 == 0) goto L8d
            java.lang.Object r0 = r4.get(r1)
            X.2zZ r0 = (kotlin.AbstractRunnableC15412zZ) r0
            if (r0 == 0) goto L8a
            X.2zB r15 = r0.A01
            int r15 = r15.A00
            if (r15 != r13) goto L8a
            boolean r1 = r4.compareAndSet(r1, r0, r9)
            if (r1 == 0) goto L8a
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r1 = kotlin.C15392zX.A01
            r1.decrementAndGet(r14)
            r1 = 0
        L78:
            r6.A02(r0, r1)
        L7b:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.C15392zX.A03
            java.lang.Object r0 = r0.getAndSet(r6, r9)
            X.2zZ r0 = (kotlin.AbstractRunnableC15412zZ) r0
            if (r0 != 0) goto L89
            X.2zZ r0 = kotlin.C15392zX.A01(r6)
        L89:
            return r0
        L8a:
            int r5 = r5 + 1
            goto L54
        L8d:
            long r0 = kotlin.C15392zX.A00(r6, r14, r13)
            goto L9d
        L92:
            r1 = 0
            X.2zZ r0 = kotlin.C15392zX.A01(r14)
            if (r0 != 0) goto L78
            long r0 = kotlin.C15392zX.A00(r6, r14, r1)
        L9d:
            r13 = -1
            int r4 = (r0 > r13 ? 1 : (r0 == r13 ? 0 : -1))
            if (r4 == 0) goto L7b
            int r4 = (r0 > r16 ? 1 : (r0 == r16 ? 0 : -1))
            if (r4 <= 0) goto L2e
            long r2 = java.lang.Math.min(r2, r0)
            goto L2e
        Lac:
            r0 = 2147483647(0x7fffffff, float:NaN)
            r8 = r8 & r0
            int r8 = r8 % r10
            goto L23
        Lb3:
            int r0 = (r2 > r18 ? 1 : (r2 == r18 ? 0 : -1))
            if (r0 != 0) goto Lb9
            r2 = 0
        Lb9:
            r12.A01 = r2
        Lbb:
            return r9
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C15382zW.A01(boolean):X.2zZ");
    }

    /* JADX WARN: Code restructure failed: missing block: B:38:0x0086, code lost:
    
        if (r3 == false) goto L33;
     */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.AbstractRunnableC15412zZ A02(boolean r11) {
        /*
            r10 = this;
            X.2za r0 = r10.A03
            X.2za r3 = kotlin.EnumC15422za.CPU_ACQUIRED
            if (r0 == r3) goto L4c
            X.2zV r5 = r10.A06
        L8:
            long r6 = r5.controlState
            r1 = 9223367638808264704(0x7ffffc0000000000, double:NaN)
            long r1 = r1 & r6
            r0 = 42
            long r1 = r1 >> r0
            int r0 = (int) r1
            if (r0 != 0) goto L3b
            if (r11 == 0) goto L2b
            X.2zX r2 = r10.A05
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.C15392zX.A03
            r0 = 0
            java.lang.Object r0 = r1.getAndSet(r2, r0)
            X.2zZ r0 = (kotlin.AbstractRunnableC15412zZ) r0
            if (r0 != 0) goto L29
            X.2zZ r0 = kotlin.C15392zX.A01(r2)
        L29:
            if (r0 != 0) goto L3a
        L2b:
            X.2zO r0 = r5.A04
            java.lang.Object r0 = r0.A01()
            X.2zZ r0 = (kotlin.AbstractRunnableC15412zZ) r0
            if (r0 != 0) goto L3a
            r0 = 1
            X.2zZ r0 = r10.A01(r0)
        L3a:
            return r0
        L3b:
            r0 = 4398046511104(0x40000000000, double:2.1729236899484E-311)
            long r8 = r6 - r0
            java.util.concurrent.atomic.AtomicLongFieldUpdater r4 = kotlin.ExecutorC15372zV.A08
            boolean r0 = r4.compareAndSet(r5, r6, r8)
            if (r0 == 0) goto L8
            r10.A03 = r3
        L4c:
            r4 = 0
            if (r11 == 0) goto L88
            X.2zV r0 = r10.A06
            int r0 = r0.A00
            int r3 = r0 << 1
            int r2 = r10.A00
            int r0 = r2 << 13
            r2 = r2 ^ r0
            int r0 = r2 >> 17
            r2 = r2 ^ r0
            int r0 = r2 << 5
            r2 = r2 ^ r0
            r10.A00 = r2
            int r1 = r3 + (-1)
            r0 = r1 & r3
            if (r0 != 0) goto L93
            r2 = r2 & r1
        L69:
            r3 = 0
            if (r2 != 0) goto L73
            r3 = 1
            X.2zZ r0 = r10.A00()
            if (r0 != 0) goto L3a
        L73:
            X.2zX r2 = r10.A05
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.C15392zX.A03
            r0 = 0
            java.lang.Object r0 = r1.getAndSet(r2, r0)
            X.2zZ r0 = (kotlin.AbstractRunnableC15412zZ) r0
            if (r0 != 0) goto L84
            X.2zZ r0 = kotlin.C15392zX.A01(r2)
        L84:
            if (r0 != 0) goto L3a
            if (r3 != 0) goto L8e
        L88:
            X.2zZ r0 = r10.A00()
            if (r0 != 0) goto L3a
        L8e:
            X.2zZ r0 = r10.A01(r4)
            return r0
        L93:
            r0 = 2147483647(0x7fffffff, float:NaN)
            r2 = r2 & r0
            int r2 = r2 % r3
            goto L69
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C15382zW.A02(boolean):X.2zZ");
    }

    public final boolean A03(@NotNull EnumC15422za enumC15422za) {
        EnumC15422za enumC15422za2 = this.A03;
        boolean z = false;
        if (enumC15422za2 == EnumC15422za.CPU_ACQUIRED) {
            z = true;
            ExecutorC15372zV.A08.addAndGet(this.A06, 4398046511104L);
        }
        if (enumC15422za2 != enumC15422za) {
            this.A03 = enumC15422za;
        }
        return z;
    }
}
