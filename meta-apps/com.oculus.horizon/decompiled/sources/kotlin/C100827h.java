package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import com.squareup.okhttp.internal.framed.Hpack;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.locks.LockSupport;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000P\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0013\n\u0002\u0018\u0002\n\u0002\b\u000b\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0010\u0000\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\b\u0080\u0004\u0018\u00002\u00020GB\u0011\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0001¢\u0006\u0004\b\u0003\u0010\u0004B\t\b\u0002¢\u0006\u0004\b\u0003\u0010\u0005J\u0017\u0010\b\u001a\u00020\u00072\u0006\u0010\u0006\u001a\u00020\u0001H\u0002¢\u0006\u0004\b\b\u0010\tJ\u0017\u0010\n\u001a\u00020\u00072\u0006\u0010\u0006\u001a\u00020\u0001H\u0002¢\u0006\u0004\b\n\u0010\tJ\u0017\u0010\r\u001a\u00020\u00072\u0006\u0010\f\u001a\u00020\u000bH\u0002¢\u0006\u0004\b\r\u0010\u000eJ\u0019\u0010\u0011\u001a\u0004\u0018\u00010\u000b2\u0006\u0010\u0010\u001a\u00020\u000fH\u0002¢\u0006\u0004\b\u0011\u0010\u0012J\u0017\u0010\u0013\u001a\u0004\u0018\u00010\u000b2\u0006\u0010\u0010\u001a\u00020\u000f¢\u0006\u0004\b\u0013\u0010\u0012J\u0017\u0010\u0015\u001a\u00020\u00072\u0006\u0010\u0014\u001a\u00020\u0001H\u0002¢\u0006\u0004\b\u0015\u0010\tJ\u000f\u0010\u0016\u001a\u00020\u000fH\u0002¢\u0006\u0004\b\u0016\u0010\u0017J\u0015\u0010\u0019\u001a\u00020\u00012\u0006\u0010\u0018\u001a\u00020\u0001¢\u0006\u0004\b\u0019\u0010\u001aJ\u000f\u0010\u001b\u001a\u00020\u0007H\u0002¢\u0006\u0004\b\u001b\u0010\u001cJ\u0011\u0010\u001d\u001a\u0004\u0018\u00010\u000bH\u0002¢\u0006\u0004\b\u001d\u0010\u001eJ\u000f\u0010\u001f\u001a\u00020\u0007H\u0016¢\u0006\u0004\b\u001f\u0010\u001cJ\u000f\u0010 \u001a\u00020\u0007H\u0002¢\u0006\u0004\b \u0010\u001cJ\u000f\u0010!\u001a\u00020\u000fH\u0002¢\u0006\u0004\b!\u0010\u0017J\u000f\u0010\"\u001a\u00020\u0007H\u0002¢\u0006\u0004\b\"\u0010\u001cJ\u0015\u0010%\u001a\u00020\u000f2\u0006\u0010$\u001a\u00020#¢\u0006\u0004\b%\u0010&J\u0019\u0010(\u001a\u0004\u0018\u00010\u000b2\u0006\u0010'\u001a\u00020\u000fH\u0002¢\u0006\u0004\b(\u0010\u0012J\u000f\u0010)\u001a\u00020\u0007H\u0002¢\u0006\u0004\b)\u0010\u001cR*\u0010*\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00018\u0006@FX\u0086\u000e¢\u0006\u0012\n\u0004\b*\u0010+\u001a\u0004\b,\u0010-\"\u0004\b.\u0010\tR\u0014\u00100\u001a\u00020/8\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\b0\u00101R\u0016\u00102\u001a\u00020\u000f8\u0006@\u0006X\u0087\u000e¢\u0006\u0006\n\u0004\b2\u00103R\u0016\u00105\u001a\u0002048\u0002@\u0002X\u0082\u000e¢\u0006\u0006\n\u0004\b5\u00106R$\u00108\u001a\u0004\u0018\u0001078\u0006@\u0006X\u0086\u000e¢\u0006\u0012\n\u0004\b8\u00109\u001a\u0004\b:\u0010;\"\u0004\b<\u0010=R\u0016\u0010>\u001a\u00020\u00018\u0002@\u0002X\u0082\u000e¢\u0006\u0006\n\u0004\b>\u0010+R\u0012\u0010B\u001a\u00020?8Æ\u0002¢\u0006\u0006\u001a\u0004\b@\u0010AR\u0016\u0010C\u001a\u00020#8\u0006@\u0006X\u0087\u000e¢\u0006\u0006\n\u0004\bC\u0010DR\u0016\u0010E\u001a\u0002048\u0002@\u0002X\u0082\u000e¢\u0006\u0006\n\u0004\bE\u00106¨\u0006F"}, d2 = {"Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;", "", "index", "<init>", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler;I)V", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler;)V", "taskMode", "", "afterTask", "(I)V", "beforeTask", "Lkotlinx/coroutines/scheduling/Task;", "task", "executeTask", "(Lkotlinx/coroutines/scheduling/Task;)V", "", "scanLocalQueue", "findAnyTask", "(Z)Lkotlinx/coroutines/scheduling/Task;", "findTask", "mode", "idleReset", "inStack", "()Z", "upperBound", "nextInt", "(I)I", "park", "()V", "pollGlobalQueues", "()Lkotlinx/coroutines/scheduling/Task;", "run", "runWorker", "tryAcquireCpuPermit", "tryPark", "Lkotlinx/coroutines/scheduling/CoroutineScheduler$WorkerState;", "newState", "tryReleaseCpu", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler$WorkerState;)Z", "blockingOnly", "trySteal", "tryTerminateWorker", "indexInArray", "I", "getIndexInArray", "()I", "setIndexInArray", "Lkotlinx/coroutines/scheduling/WorkQueue;", "localQueue", "Lkotlinx/coroutines/scheduling/WorkQueue;", "mayHaveLocalTasks", "Z", "", "minDelayUntilStealableTaskNs", "J", "", "nextParkedWorker", "Ljava/lang/Object;", "getNextParkedWorker", "()Ljava/lang/Object;", "setNextParkedWorker", "(Ljava/lang/Object;)V", "rngState", "Lkotlinx/coroutines/scheduling/CoroutineScheduler;", "getScheduler", "()Lkotlinx/coroutines/scheduling/CoroutineScheduler;", "scheduler", "state", "Lkotlinx/coroutines/scheduling/CoroutineScheduler$WorkerState;", "terminationDeadline", "kotlinx-coroutines-core", "Ljava/lang/Thread;"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.27h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C100827h extends Thread {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A07 = AtomicIntegerFieldUpdater.newUpdater(C100827h.class, "workerCtl");
    public static final String __redex_internal_original_name = "CoroutineScheduler$Worker";
    public int A00;
    public long A01;
    public long A02;

    @JvmField
    @NotNull
    public AnonymousClass283 A03;

    @JvmField
    public boolean A04;

    @JvmField
    @NotNull
    public final C100927i A05;
    public final /* synthetic */ ExecutorC100727g A06;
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
                ExecutorC100727g executorC100727g = this.A06;
                if (executorC100727g._isTerminated != 0) {
                    break loop0;
                }
                AnonymousClass283 anonymousClass283 = this.A03;
                AnonymousClass283 anonymousClass2832 = AnonymousClass283.TERMINATED;
                if (anonymousClass283 == anonymousClass2832) {
                    break loop0;
                }
                AbstractRunnableC101427p abstractRunnableC101427pA02 = A02(this.A04);
                if (abstractRunnableC101427pA02 != null) {
                    this.A01 = 0L;
                    int i2 = abstractRunnableC101427pA02.A01.A00;
                    this.A02 = 0L;
                    if (this.A03 == AnonymousClass283.PARKING) {
                        this.A03 = AnonymousClass283.BLOCKING;
                    }
                    if (i2 != 0 && A03(AnonymousClass283.BLOCKING) && !ExecutorC100727g.A02(executorC100727g) && !ExecutorC100727g.A03(executorC100727g, executorC100727g.controlState)) {
                        ExecutorC100727g.A02(executorC100727g);
                    }
                    ExecutorC100727g.A01(abstractRunnableC101427pA02);
                    if (i2 != 0) {
                        ExecutorC100727g.A08.addAndGet(executorC100727g, -2097152L);
                        if (this.A03 != anonymousClass2832) {
                            this.A03 = AnonymousClass283.DORMANT;
                        }
                    }
                } else {
                    this.A04 = false;
                    if (this.A01 == 0) {
                        Object obj = this.nextParkedWorker;
                        AnonymousClass252 anonymousClass252 = ExecutorC100727g.A06;
                        if (obj != anonymousClass252) {
                            this.workerCtl = -1;
                            while (this.nextParkedWorker != anonymousClass252 && this.workerCtl == -1 && executorC100727g._isTerminated == 0 && this.A03 != anonymousClass2832) {
                                A03(AnonymousClass283.PARKING);
                                Thread.interrupted();
                                if (this.A02 == 0) {
                                    this.A02 = System.nanoTime() + executorC100727g.A02;
                                }
                                LockSupport.parkNanos(executorC100727g.A02);
                                if (System.nanoTime() - this.A02 >= 0) {
                                    this.A02 = 0L;
                                    C100627f<C100827h> c100627f = executorC100727g.A03;
                                    synchronized (c100627f) {
                                        if (executorC100727g._isTerminated == 0 && ((int) (executorC100727g.controlState & 2097151)) > executorC100727g.A00 && A07.compareAndSet(this, -1, 1)) {
                                            int i3 = this.indexInArray;
                                            setName(C003303x.A09("DefaultDispatcher", "-worker-", "TERMINATED"));
                                            this.indexInArray = 0;
                                            executorC100727g.A05(this, i3, 0);
                                            int andDecrement = (int) (2097151 & ExecutorC100727g.A08.getAndDecrement(executorC100727g));
                                            if (andDecrement != i3) {
                                                C100827h c100827hA00 = c100627f.A00(andDecrement);
                                                C03900dT.A06(c100827hA00);
                                                C100827h c100827h = c100827hA00;
                                                c100627f.A01(i3, c100827h);
                                                c100827h.setName(C003303x.A09("DefaultDispatcher", "-worker-", i3 != 0 ? String.valueOf(i3) : "TERMINATED"));
                                                c100827h.indexInArray = i3;
                                                executorC100727g.A05(c100827h, andDecrement, i3);
                                            }
                                            c100627f.A01(andDecrement, null);
                                            this.A03 = anonymousClass2832;
                                        }
                                    }
                                }
                            }
                        } else if (this.nextParkedWorker == anonymousClass252) {
                            do {
                                j = executorC100727g.parkedWorkersStack;
                                i = this.indexInArray;
                                this.nextParkedWorker = executorC100727g.A03.A00((int) (2097151 & j));
                            } while (!ExecutorC100727g.A09.compareAndSet(executorC100727g, j, i | ((2097152 + j) & (-2097152))));
                        }
                    } else {
                        if (z) {
                            A03(AnonymousClass283.PARKING);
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
        A03(AnonymousClass283.TERMINATED);
    }

    public C100827h(ExecutorC100727g executorC100727g, int i) {
        this.A06 = executorC100727g;
        this.A06 = executorC100727g;
        setDaemon(true);
        this.A05 = new C100927i();
        this.A03 = AnonymousClass283.DORMANT;
        this.workerCtl = 0;
        this.nextParkedWorker = ExecutorC100727g.A06;
        this.A00 = AbstractC04030dj.A01.A00();
        setName(C003303x.A09("DefaultDispatcher", "-worker-", String.valueOf(i)));
        this.indexInArray = i;
    }

    private final AbstractRunnableC101427p A00() {
        AnonymousClass290 anonymousClass290;
        int i = this.A00;
        int i2 = i ^ (i << 13);
        int i3 = i2 ^ (i2 >> 17);
        int i4 = i3 ^ (i3 << 5);
        this.A00 = i4;
        int i5 = i4 & 1;
        ExecutorC100727g executorC100727g = this.A06;
        if (i5 == 0) {
            AbstractRunnableC101427p abstractRunnableC101427pA01 = executorC100727g.A05.A01();
            if (abstractRunnableC101427pA01 != null) {
                return abstractRunnableC101427pA01;
            }
            anonymousClass290 = executorC100727g.A04;
        } else {
            AbstractRunnableC101427p abstractRunnableC101427pA012 = executorC100727g.A04.A01();
            if (abstractRunnableC101427pA012 != null) {
                return abstractRunnableC101427pA012;
            }
            anonymousClass290 = executorC100727g.A05;
        }
        return anonymousClass290.A01();
    }

    private final AbstractRunnableC101427p A01(boolean z) {
        boolean z2;
        AbstractRunnableC101427p abstractRunnableC101427pA00;
        AbstractRunnableC101427p abstractRunnableC101427p;
        ExecutorC100727g executorC100727g = this.A06;
        int i = (int) (executorC100727g.controlState & 2097151);
        if (i >= 2) {
            int i2 = this.A00;
            int i3 = i2 ^ (i2 << 13);
            int i4 = i3 ^ (i3 >> 17);
            int i5 = i4 ^ (i4 << 5);
            this.A00 = i5;
            int i6 = i - 1;
            int i7 = (i6 & i) == 0 ? i5 & i6 : (i5 & Integer.MAX_VALUE) % i;
            long jMin = Long.MAX_VALUE;
            int i8 = 0;
            loop0: while (i8 < i) {
                i8++;
                i7++;
                if (i7 > i) {
                    i7 = 1;
                }
                C100827h c100827hA00 = executorC100727g.A03.A00(i7);
                if (c100827hA00 != null && c100827hA00 != this) {
                    C100927i c100927i = this.A05;
                    C100927i c100927i2 = c100827hA00.A05;
                    if (z) {
                        z2 = true;
                        int i9 = c100927i2.producerIndex;
                        AtomicReferenceArray<AbstractRunnableC101427p> atomicReferenceArray = c100927i2.A00;
                        for (int i10 = c100927i2.consumerIndex; i10 != i9; i10++) {
                            int i11 = i10 & Hpack.PREFIX_7_BITS;
                            if (c100927i2.blockingTasksInBuffer == 0) {
                                break;
                            }
                            abstractRunnableC101427pA00 = atomicReferenceArray.get(i11);
                            if (abstractRunnableC101427pA00 != null && abstractRunnableC101427pA00.A01.A00 == 1 && atomicReferenceArray.compareAndSet(i11, abstractRunnableC101427pA00, null)) {
                                C100927i.A01.decrementAndGet(c100927i2);
                                c100927i.A01(abstractRunnableC101427pA00);
                                break loop0;
                            }
                        }
                        while (true) {
                            abstractRunnableC101427p = (AbstractRunnableC101427p) c100927i2.lastScheduledTask;
                            if (abstractRunnableC101427p == null || (z2 && abstractRunnableC101427p.A01.A00 != 1)) {
                                break;
                            }
                            long jNanoTime = System.nanoTime() - abstractRunnableC101427p.A00;
                            long j = C27o.A04;
                            if (jNanoTime >= j) {
                                if (C100927i.A03.compareAndSet(c100927i2, abstractRunnableC101427p, null)) {
                                    c100927i.A01(abstractRunnableC101427p);
                                    break loop0;
                                }
                            } else {
                                long j2 = j - jNanoTime;
                                if (j2 != -1) {
                                    if (j2 > 0) {
                                        jMin = Math.min(jMin, j2);
                                    }
                                }
                            }
                        }
                    } else {
                        z2 = false;
                        abstractRunnableC101427pA00 = C100927i.A00(c100927i2);
                        if (abstractRunnableC101427pA00 != null) {
                            c100927i.A01(abstractRunnableC101427pA00);
                            AbstractRunnableC101427p abstractRunnableC101427p2 = (AbstractRunnableC101427p) C100927i.A03.getAndSet(c100927i, null);
                            return abstractRunnableC101427p2 == null ? C100927i.A00(c100927i) : abstractRunnableC101427p2;
                        }
                        while (true) {
                            abstractRunnableC101427p = (AbstractRunnableC101427p) c100927i2.lastScheduledTask;
                            if (abstractRunnableC101427p == null) {
                                continue;
                            }
                        }
                    }
                }
            }
            if (jMin == Long.MAX_VALUE) {
                jMin = 0;
            }
            this.A01 = jMin;
        }
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:33:0x0088  */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.AbstractRunnableC101427p A02(boolean r11) {
        /*
            r10 = this;
            X.283 r0 = r10.A03
            X.283 r3 = kotlin.AnonymousClass283.CPU_ACQUIRED
            if (r0 == r3) goto L4c
            X.27g r5 = r10.A06
        L8:
            long r6 = r5.controlState
            r1 = 9223367638808264704(0x7ffffc0000000000, double:NaN)
            long r1 = r1 & r6
            r0 = 42
            long r1 = r1 >> r0
            int r0 = (int) r1
            if (r0 != 0) goto L3b
            if (r11 == 0) goto L2b
            X.27i r2 = r10.A05
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.C100927i.A03
            r0 = 0
            java.lang.Object r0 = r1.getAndSet(r2, r0)
            X.27p r0 = (kotlin.AbstractRunnableC101427p) r0
            if (r0 != 0) goto L29
            X.27p r0 = kotlin.C100927i.A00(r2)
        L29:
            if (r0 != 0) goto L3a
        L2b:
            X.290 r0 = r5.A04
            java.lang.Object r0 = r0.A01()
            X.27p r0 = (kotlin.AbstractRunnableC101427p) r0
            if (r0 != 0) goto L3a
            r0 = 1
            X.27p r0 = r10.A01(r0)
        L3a:
            return r0
        L3b:
            r0 = 4398046511104(0x40000000000, double:2.1729236899484E-311)
            long r8 = r6 - r0
            java.util.concurrent.atomic.AtomicLongFieldUpdater r4 = kotlin.ExecutorC100727g.A08
            boolean r0 = r4.compareAndSet(r5, r6, r8)
            if (r0 == 0) goto L8
            r10.A03 = r3
        L4c:
            r4 = 0
            if (r11 == 0) goto L88
            X.27g r0 = r10.A06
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
            X.27p r0 = r10.A00()
            if (r0 != 0) goto L3a
        L73:
            X.27i r2 = r10.A05
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.C100927i.A03
            r0 = 0
            java.lang.Object r0 = r1.getAndSet(r2, r0)
            X.27p r0 = (kotlin.AbstractRunnableC101427p) r0
            if (r0 != 0) goto L84
            X.27p r0 = kotlin.C100927i.A00(r2)
        L84:
            if (r0 != 0) goto L3a
            if (r3 != 0) goto L8e
        L88:
            X.27p r0 = r10.A00()
            if (r0 != 0) goto L3a
        L8e:
            X.27p r0 = r10.A01(r4)
            return r0
        L93:
            r0 = 2147483647(0x7fffffff, float:NaN)
            r2 = r2 & r0
            int r2 = r2 % r3
            goto L69
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C100827h.A02(boolean):X.27p");
    }

    public final boolean A03(@NotNull AnonymousClass283 anonymousClass283) {
        AnonymousClass283 anonymousClass2832 = this.A03;
        boolean z = false;
        if (anonymousClass2832 == AnonymousClass283.CPU_ACQUIRED) {
            z = true;
            ExecutorC100727g.A08.addAndGet(this.A06, 4398046511104L);
        }
        if (anonymousClass2832 != anonymousClass283) {
            this.A03 = anonymousClass283;
        }
        return z;
    }
}
