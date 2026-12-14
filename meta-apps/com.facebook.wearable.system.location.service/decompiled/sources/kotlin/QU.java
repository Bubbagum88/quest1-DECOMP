package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000P\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0013\n\u0002\u0018\u0002\n\u0002\b\u000b\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0010\u0000\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\b\u0080\u0004\u0018\u00002\u00020GB\u0011\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0001¢\u0006\u0004\b\u0003\u0010\u0004B\t\b\u0002¢\u0006\u0004\b\u0003\u0010\u0005J\u0017\u0010\b\u001a\u00020\u00072\u0006\u0010\u0006\u001a\u00020\u0001H\u0002¢\u0006\u0004\b\b\u0010\tJ\u0017\u0010\n\u001a\u00020\u00072\u0006\u0010\u0006\u001a\u00020\u0001H\u0002¢\u0006\u0004\b\n\u0010\tJ\u0017\u0010\r\u001a\u00020\u00072\u0006\u0010\f\u001a\u00020\u000bH\u0002¢\u0006\u0004\b\r\u0010\u000eJ\u0019\u0010\u0011\u001a\u0004\u0018\u00010\u000b2\u0006\u0010\u0010\u001a\u00020\u000fH\u0002¢\u0006\u0004\b\u0011\u0010\u0012J\u0017\u0010\u0013\u001a\u0004\u0018\u00010\u000b2\u0006\u0010\u0010\u001a\u00020\u000f¢\u0006\u0004\b\u0013\u0010\u0012J\u0017\u0010\u0015\u001a\u00020\u00072\u0006\u0010\u0014\u001a\u00020\u0001H\u0002¢\u0006\u0004\b\u0015\u0010\tJ\u000f\u0010\u0016\u001a\u00020\u000fH\u0002¢\u0006\u0004\b\u0016\u0010\u0017J\u0015\u0010\u0019\u001a\u00020\u00012\u0006\u0010\u0018\u001a\u00020\u0001¢\u0006\u0004\b\u0019\u0010\u001aJ\u000f\u0010\u001b\u001a\u00020\u0007H\u0002¢\u0006\u0004\b\u001b\u0010\u001cJ\u0011\u0010\u001d\u001a\u0004\u0018\u00010\u000bH\u0002¢\u0006\u0004\b\u001d\u0010\u001eJ\u000f\u0010\u001f\u001a\u00020\u0007H\u0016¢\u0006\u0004\b\u001f\u0010\u001cJ\u000f\u0010 \u001a\u00020\u0007H\u0002¢\u0006\u0004\b \u0010\u001cJ\u000f\u0010!\u001a\u00020\u000fH\u0002¢\u0006\u0004\b!\u0010\u0017J\u000f\u0010\"\u001a\u00020\u0007H\u0002¢\u0006\u0004\b\"\u0010\u001cJ\u0015\u0010%\u001a\u00020\u000f2\u0006\u0010$\u001a\u00020#¢\u0006\u0004\b%\u0010&J\u0019\u0010(\u001a\u0004\u0018\u00010\u000b2\u0006\u0010'\u001a\u00020\u000fH\u0002¢\u0006\u0004\b(\u0010\u0012J\u000f\u0010)\u001a\u00020\u0007H\u0002¢\u0006\u0004\b)\u0010\u001cR*\u0010*\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00018\u0006@FX\u0086\u000e¢\u0006\u0012\n\u0004\b*\u0010+\u001a\u0004\b,\u0010-\"\u0004\b.\u0010\tR\u0014\u00100\u001a\u00020/8\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\b0\u00101R\u0016\u00102\u001a\u00020\u000f8\u0006@\u0006X\u0087\u000e¢\u0006\u0006\n\u0004\b2\u00103R\u0016\u00105\u001a\u0002048\u0002@\u0002X\u0082\u000e¢\u0006\u0006\n\u0004\b5\u00106R$\u00108\u001a\u0004\u0018\u0001078\u0006@\u0006X\u0086\u000e¢\u0006\u0012\n\u0004\b8\u00109\u001a\u0004\b:\u0010;\"\u0004\b<\u0010=R\u0016\u0010>\u001a\u00020\u00018\u0002@\u0002X\u0082\u000e¢\u0006\u0006\n\u0004\b>\u0010+R\u0012\u0010B\u001a\u00020?8Æ\u0002¢\u0006\u0006\u001a\u0004\b@\u0010AR\u0016\u0010C\u001a\u00020#8\u0006@\u0006X\u0087\u000e¢\u0006\u0006\n\u0004\bC\u0010DR\u0016\u0010E\u001a\u0002048\u0002@\u0002X\u0082\u000e¢\u0006\u0006\n\u0004\bE\u00106¨\u0006F"}, d2 = {"Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;", "", "index", "<init>", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler;I)V", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler;)V", "taskMode", "", "afterTask", "(I)V", "beforeTask", "Lkotlinx/coroutines/scheduling/Task;", "task", "executeTask", "(Lkotlinx/coroutines/scheduling/Task;)V", "", "scanLocalQueue", "findAnyTask", "(Z)Lkotlinx/coroutines/scheduling/Task;", "findTask", "mode", "idleReset", "inStack", "()Z", "upperBound", "nextInt", "(I)I", "park", "()V", "pollGlobalQueues", "()Lkotlinx/coroutines/scheduling/Task;", "run", "runWorker", "tryAcquireCpuPermit", "tryPark", "Lkotlinx/coroutines/scheduling/CoroutineScheduler$WorkerState;", "newState", "tryReleaseCpu", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler$WorkerState;)Z", "blockingOnly", "trySteal", "tryTerminateWorker", "indexInArray", "I", "getIndexInArray", "()I", "setIndexInArray", "Lkotlinx/coroutines/scheduling/WorkQueue;", "localQueue", "Lkotlinx/coroutines/scheduling/WorkQueue;", "mayHaveLocalTasks", "Z", "", "minDelayUntilStealableTaskNs", "J", "", "nextParkedWorker", "Ljava/lang/Object;", "getNextParkedWorker", "()Ljava/lang/Object;", "setNextParkedWorker", "(Ljava/lang/Object;)V", "rngState", "Lkotlinx/coroutines/scheduling/CoroutineScheduler;", "getScheduler", "()Lkotlinx/coroutines/scheduling/CoroutineScheduler;", "scheduler", "state", "Lkotlinx/coroutines/scheduling/CoroutineScheduler$WorkerState;", "terminationDeadline", "kotlinx-coroutines-core", "Ljava/lang/Thread;"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* loaded from: classes2.dex */
public final class QU extends Thread {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A07 = AtomicIntegerFieldUpdater.newUpdater(QU.class, "workerCtl");
    public static final String __redex_internal_original_name = "CoroutineScheduler$Worker";
    public int A00;
    public long A01;
    public long A02;

    @JvmField
    @NotNull
    public EnumC0217Qt A03;

    @JvmField
    public boolean A04;

    @JvmField
    @NotNull
    public final QV A05;
    public final /* synthetic */ QT A06;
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
                QT qt = this.A06;
                if (qt._isTerminated != 0) {
                    break loop0;
                }
                EnumC0217Qt enumC0217Qt = this.A03;
                EnumC0217Qt enumC0217Qt2 = EnumC0217Qt.TERMINATED;
                if (enumC0217Qt == enumC0217Qt2) {
                    break loop0;
                }
                Ox A02 = A02(this.A04);
                if (A02 != null) {
                    this.A01 = 0L;
                    int i2 = A02.A01.A00;
                    this.A02 = 0L;
                    if (this.A03 == EnumC0217Qt.PARKING) {
                        this.A03 = EnumC0217Qt.BLOCKING;
                    }
                    if (i2 != 0 && A03(EnumC0217Qt.BLOCKING) && !QT.A02(qt) && !QT.A03(qt, qt.controlState)) {
                        QT.A02(qt);
                    }
                    QT.A01(A02);
                    if (i2 != 0) {
                        QT.A08.addAndGet(qt, -2097152L);
                        if (this.A03 != enumC0217Qt2) {
                            this.A03 = EnumC0217Qt.DORMANT;
                        }
                    }
                } else {
                    this.A04 = false;
                    if (this.A01 == 0) {
                        Object obj = this.nextParkedWorker;
                        C0197Pr c0197Pr = QT.A06;
                        if (obj != c0197Pr) {
                            this.workerCtl = -1;
                            while (this.nextParkedWorker != c0197Pr && this.workerCtl == -1 && qt._isTerminated == 0 && this.A03 != enumC0217Qt2) {
                                A03(EnumC0217Qt.PARKING);
                                Thread.interrupted();
                                if (this.A02 == 0) {
                                    this.A02 = System.nanoTime() + qt.A02;
                                }
                                LockSupport.parkNanos(qt.A02);
                                if (System.nanoTime() - this.A02 >= 0) {
                                    this.A02 = 0L;
                                    C0213Qp<QU> c0213Qp = qt.A03;
                                    synchronized (c0213Qp) {
                                        if (qt._isTerminated == 0 && ((int) (qt.controlState & 2097151)) > qt.A00 && A07.compareAndSet(this, -1, 1)) {
                                            int i3 = this.indexInArray;
                                            setName(AnonymousClass08.A05("DefaultDispatcher", "-worker-", "TERMINATED"));
                                            this.indexInArray = 0;
                                            qt.A05(this, i3, 0);
                                            int andDecrement = (int) (2097151 & QT.A08.getAndDecrement(qt));
                                            if (andDecrement != i3) {
                                                QU A00 = c0213Qp.A00(andDecrement);
                                                DA.A03(A00);
                                                QU qu = A00;
                                                c0213Qp.A01(i3, qu);
                                                qu.setName(AnonymousClass08.A05("DefaultDispatcher", "-worker-", i3 != 0 ? String.valueOf(i3) : "TERMINATED"));
                                                qu.indexInArray = i3;
                                                qt.A05(qu, andDecrement, i3);
                                            }
                                            c0213Qp.A01(andDecrement, null);
                                            this.A03 = enumC0217Qt2;
                                        }
                                    }
                                }
                            }
                        } else if (this.nextParkedWorker == c0197Pr) {
                            do {
                                j = qt.parkedWorkersStack;
                                i = this.indexInArray;
                                this.nextParkedWorker = qt.A03.A00((int) (2097151 & j));
                            } while (!QT.A09.compareAndSet(qt, j, i | ((2097152 + j) & (-2097152))));
                        }
                    } else {
                        if (z) {
                            A03(EnumC0217Qt.PARKING);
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
        A03(EnumC0217Qt.TERMINATED);
    }

    public QU(QT qt, int i) {
        this.A06 = qt;
        this.A06 = qt;
        setDaemon(true);
        this.A05 = new QV();
        this.A03 = EnumC0217Qt.DORMANT;
        this.workerCtl = 0;
        this.nextParkedWorker = QT.A06;
        this.A00 = Cy.A01.A00();
        setName(AnonymousClass08.A05("DefaultDispatcher", "-worker-", String.valueOf(i)));
        this.indexInArray = i;
    }

    private final Ox A00() {
        C0182Ot c0182Ot;
        int i = this.A00;
        int i2 = i ^ (i << 13);
        int i3 = i2 ^ (i2 >> 17);
        int i4 = i3 ^ (i3 << 5);
        this.A00 = i4;
        int i5 = i4 & 1;
        QT qt = this.A06;
        if (i5 == 0) {
            Ox A01 = qt.A05.A01();
            if (A01 != null) {
                return A01;
            }
            c0182Ot = qt.A04;
        } else {
            Ox A012 = qt.A04.A01();
            if (A012 != null) {
                return A012;
            }
            c0182Ot = qt.A05;
        }
        return c0182Ot.A01();
    }

    /* JADX WARN: Removed duplicated region for block: B:54:0x00c1  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x00b0 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final kotlin.Ox A01(boolean r21) {
        /*
            Method dump skipped, instructions count: 221
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.QU.A01(boolean):X.Ox");
    }

    /* JADX WARN: Code restructure failed: missing block: B:38:0x0086, code lost:
    
        if (r3 == false) goto L33;
     */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.Ox A02(boolean r11) {
        /*
            r10 = this;
            X.Qt r0 = r10.A03
            X.Qt r3 = kotlin.EnumC0217Qt.CPU_ACQUIRED
            if (r0 == r3) goto L4c
            X.QT r5 = r10.A06
        L8:
            long r6 = r5.controlState
            r1 = 9223367638808264704(0x7ffffc0000000000, double:NaN)
            long r1 = r1 & r6
            r0 = 42
            long r1 = r1 >> r0
            int r0 = (int) r1
            if (r0 != 0) goto L3b
            if (r11 == 0) goto L2b
            X.QV r2 = r10.A05
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.QV.A03
            r0 = 0
            java.lang.Object r0 = r1.getAndSet(r2, r0)
            X.Ox r0 = (kotlin.Ox) r0
            if (r0 != 0) goto L29
            X.Ox r0 = kotlin.QV.A00(r2)
        L29:
            if (r0 != 0) goto L3a
        L2b:
            X.Ot r0 = r5.A04
            java.lang.Object r0 = r0.A01()
            X.Ox r0 = (kotlin.Ox) r0
            if (r0 != 0) goto L3a
            r0 = 1
            X.Ox r0 = r10.A01(r0)
        L3a:
            return r0
        L3b:
            r0 = 4398046511104(0x40000000000, double:2.1729236899484E-311)
            long r8 = r6 - r0
            java.util.concurrent.atomic.AtomicLongFieldUpdater r4 = kotlin.QT.A08
            boolean r0 = r4.compareAndSet(r5, r6, r8)
            if (r0 == 0) goto L8
            r10.A03 = r3
        L4c:
            r4 = 0
            if (r11 == 0) goto L88
            X.QT r0 = r10.A06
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
            X.Ox r0 = r10.A00()
            if (r0 != 0) goto L3a
        L73:
            X.QV r2 = r10.A05
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.QV.A03
            r0 = 0
            java.lang.Object r0 = r1.getAndSet(r2, r0)
            X.Ox r0 = (kotlin.Ox) r0
            if (r0 != 0) goto L84
            X.Ox r0 = kotlin.QV.A00(r2)
        L84:
            if (r0 != 0) goto L3a
            if (r3 != 0) goto L8e
        L88:
            X.Ox r0 = r10.A00()
            if (r0 != 0) goto L3a
        L8e:
            X.Ox r0 = r10.A01(r4)
            return r0
        L93:
            r0 = 2147483647(0x7fffffff, float:NaN)
            r2 = r2 & r0
            int r2 = r2 % r3
            goto L69
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.QU.A02(boolean):X.Ox");
    }

    public final boolean A03(@NotNull EnumC0217Qt enumC0217Qt) {
        EnumC0217Qt enumC0217Qt2 = this.A03;
        boolean z = false;
        if (enumC0217Qt2 == EnumC0217Qt.CPU_ACQUIRED) {
            z = true;
            QT.A08.addAndGet(this.A06, 4398046511104L);
        }
        if (enumC0217Qt2 != enumC0217Qt) {
            this.A03 = enumC0217Qt;
        }
        return z;
    }
}
