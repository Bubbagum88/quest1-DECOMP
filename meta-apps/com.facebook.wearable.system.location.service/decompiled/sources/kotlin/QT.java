package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.io.Closeable;
import java.util.ArrayList;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000b\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b-\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\b\u0000\u0018\u0000 X2\u00020\\2\u00020]:\u0003XYZB+\u0012\u0006\u0010\u0002\u001a\u00020\u0001\u0012\u0006\u0010\u0003\u001a\u00020\u0001\u0012\b\b\u0002\u0010\u0005\u001a\u00020\u0004\u0012\b\b\u0002\u0010\u0007\u001a\u00020\u0006¢\u0006\u0004\b\b\u0010\tJ\u0017\u0010\r\u001a\u00020\f2\u0006\u0010\u000b\u001a\u00020\nH\u0002¢\u0006\u0004\b\r\u0010\u000eJ\u0018\u0010\u0010\u001a\u00020\u00012\u0006\u0010\u000f\u001a\u00020\u0004H\u0086\b¢\u0006\u0004\b\u0010\u0010\u0011J\u0018\u0010\u0012\u001a\u00020\u00012\u0006\u0010\u000f\u001a\u00020\u0004H\u0082\b¢\u0006\u0004\b\u0012\u0010\u0011J\u000f\u0010\u0014\u001a\u00020\u0013H\u0016¢\u0006\u0004\b\u0014\u0010\u0015J\u000f\u0010\u0016\u001a\u00020\u0001H\u0002¢\u0006\u0004\b\u0016\u0010\u0017J!\u0010\u001d\u001a\u00020\n2\n\u0010\u001a\u001a\u00060\u0018j\u0002`\u00192\u0006\u0010\u001c\u001a\u00020\u001b¢\u0006\u0004\b\u001d\u0010\u001eJ\u0018\u0010\u001f\u001a\u00020\u00012\u0006\u0010\u000f\u001a\u00020\u0004H\u0082\b¢\u0006\u0004\b\u001f\u0010\u0011J\u0015\u0010!\u001a\b\u0018\u00010 R\u00020\u0000H\u0002¢\u0006\u0004\b!\u0010\"J\u0010\u0010#\u001a\u00020\u0013H\u0082\b¢\u0006\u0004\b#\u0010\u0015J\u0010\u0010$\u001a\u00020\u0001H\u0082\b¢\u0006\u0004\b$\u0010\u0017J-\u0010&\u001a\u00020\u00132\n\u0010\u001a\u001a\u00060\u0018j\u0002`\u00192\b\b\u0002\u0010\u001c\u001a\u00020\u001b2\b\b\u0002\u0010%\u001a\u00020\f¢\u0006\u0004\b&\u0010'J\u001b\u0010)\u001a\u00020\u00132\n\u0010(\u001a\u00060\u0018j\u0002`\u0019H\u0016¢\u0006\u0004\b)\u0010*J\u0010\u0010+\u001a\u00020\u0004H\u0082\b¢\u0006\u0004\b+\u0010,J\u0010\u0010-\u001a\u00020\u0001H\u0082\b¢\u0006\u0004\b-\u0010\u0017J\u001b\u0010/\u001a\u00020\u00012\n\u0010.\u001a\u00060 R\u00020\u0000H\u0002¢\u0006\u0004\b/\u00100J\u0015\u00101\u001a\b\u0018\u00010 R\u00020\u0000H\u0002¢\u0006\u0004\b1\u0010\"J\u0019\u00102\u001a\u00020\f2\n\u0010.\u001a\u00060 R\u00020\u0000¢\u0006\u0004\b2\u00103J)\u00106\u001a\u00020\u00132\n\u0010.\u001a\u00060 R\u00020\u00002\u0006\u00104\u001a\u00020\u00012\u0006\u00105\u001a\u00020\u0001¢\u0006\u0004\b6\u00107J\u0010\u00108\u001a\u00020\u0004H\u0082\b¢\u0006\u0004\b8\u0010,J\u0015\u00109\u001a\u00020\u00132\u0006\u0010\u000b\u001a\u00020\n¢\u0006\u0004\b9\u0010:J\u0015\u0010<\u001a\u00020\u00132\u0006\u0010;\u001a\u00020\u0004¢\u0006\u0004\b<\u0010=J\u0017\u0010?\u001a\u00020\u00132\u0006\u0010>\u001a\u00020\fH\u0002¢\u0006\u0004\b?\u0010@J\r\u0010A\u001a\u00020\u0013¢\u0006\u0004\bA\u0010\u0015J\u000f\u0010B\u001a\u00020\u0006H\u0016¢\u0006\u0004\bB\u0010CJ\u0010\u0010D\u001a\u00020\fH\u0082\b¢\u0006\u0004\bD\u0010EJ\u0019\u0010F\u001a\u00020\f2\b\b\u0002\u0010\u000f\u001a\u00020\u0004H\u0002¢\u0006\u0004\bF\u0010GJ\u000f\u0010H\u001a\u00020\fH\u0002¢\u0006\u0004\bH\u0010EJ+\u0010I\u001a\u0004\u0018\u00010\n*\b\u0018\u00010 R\u00020\u00002\u0006\u0010\u000b\u001a\u00020\n2\u0006\u0010%\u001a\u00020\fH\u0002¢\u0006\u0004\bI\u0010JR\u0015\u0010\u0010\u001a\u00020\u00018Â\u0002X\u0082\u0004¢\u0006\u0006\u001a\u0004\bK\u0010\u0017R\u0014\u0010\u0002\u001a\u00020\u00018\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\b\u0002\u0010LR\u0015\u0010\u001f\u001a\u00020\u00018Â\u0002X\u0082\u0004¢\u0006\u0006\u001a\u0004\bM\u0010\u0017R\u0014\u0010O\u001a\u00020N8\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\bO\u0010PR\u0014\u0010Q\u001a\u00020N8\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\bQ\u0010PR\u0014\u0010\u0005\u001a\u00020\u00048\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\b\u0005\u0010RR\u0011\u0010S\u001a\u00020\f8F¢\u0006\u0006\u001a\u0004\bS\u0010ER\u0014\u0010\u0003\u001a\u00020\u00018\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\b\u0003\u0010LR\u0014\u0010\u0007\u001a\u00020\u00068\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\b\u0007\u0010TR\u001e\u0010V\u001a\f\u0012\b\u0012\u00060 R\u00020\u00000U8\u0006X\u0087\u0004¢\u0006\u0006\n\u0004\bV\u0010W¨\u0006["}, d2 = {"Lkotlinx/coroutines/scheduling/CoroutineScheduler;", "", "corePoolSize", "maxPoolSize", "", "idleWorkerKeepAliveNs", "", "schedulerName", "<init>", "(IIJLjava/lang/String;)V", "Lkotlinx/coroutines/scheduling/Task;", "task", "", "addToGlobalQueue", "(Lkotlinx/coroutines/scheduling/Task;)Z", "state", "availableCpuPermits", "(J)I", "blockingTasks", "", "close", "()V", "createNewWorker", "()I", "Ljava/lang/Runnable;", "Lkotlinx/coroutines/Runnable;", "block", "Lkotlinx/coroutines/scheduling/TaskContext;", "taskContext", "createTask", "(Ljava/lang/Runnable;Lkotlinx/coroutines/scheduling/TaskContext;)Lkotlinx/coroutines/scheduling/Task;", "createdWorkers", "Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;", "currentWorker", "()Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;", "decrementBlockingTasks", "decrementCreatedWorkers", "tailDispatch", "dispatch", "(Ljava/lang/Runnable;Lkotlinx/coroutines/scheduling/TaskContext;Z)V", "command", "execute", "(Ljava/lang/Runnable;)V", "incrementBlockingTasks", "()J", "incrementCreatedWorkers", "worker", "parkedWorkersStackNextIndex", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;)I", "parkedWorkersStackPop", "parkedWorkersStackPush", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;)Z", "oldIndex", "newIndex", "parkedWorkersStackTopUpdate", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;II)V", "releaseCpuPermit", "runSafely", "(Lkotlinx/coroutines/scheduling/Task;)V", "timeout", "shutdown", "(J)V", "skipUnpark", "signalBlockingWork", "(Z)V", "signalCpuWork", "toString", "()Ljava/lang/String;", "tryAcquireCpuPermit", "()Z", "tryCreateWorker", "(J)Z", "tryUnpark", "submitToLocalQueue", "(Lkotlinx/coroutines/scheduling/CoroutineScheduler$Worker;Lkotlinx/coroutines/scheduling/Task;Z)Lkotlinx/coroutines/scheduling/Task;", "getAvailableCpuPermits", "I", "getCreatedWorkers", "Lkotlinx/coroutines/scheduling/GlobalQueue;", "globalBlockingQueue", "Lkotlinx/coroutines/scheduling/GlobalQueue;", "globalCpuQueue", "J", "isTerminated", "Ljava/lang/String;", "Lkotlinx/coroutines/internal/ResizableAtomicArray;", "workers", "Lkotlinx/coroutines/internal/ResizableAtomicArray;", "Companion", "Worker", "WorkerState", "kotlinx-coroutines-core", "Ljava/util/concurrent/Executor;", "Ljava/io/Closeable;"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* loaded from: classes2.dex */
public final class QT implements Closeable, Executor {

    @JvmField
    public final int A00;

    @JvmField
    public final int A01;

    @JvmField
    public final long A02;

    @JvmField
    @NotNull
    public final C0213Qp<QU> A03;

    @JvmField
    @NotNull
    public final C0182Ot A04;

    @JvmField
    @NotNull
    public final C0182Ot A05;

    @NotNull
    public volatile /* synthetic */ int _isTerminated;

    @NotNull
    public volatile /* synthetic */ long controlState;

    @NotNull
    public volatile /* synthetic */ long parkedWorkersStack;

    @JvmField
    @NotNull
    public static final C0197Pr A06 = new C0197Pr("NOT_IN_STACK");
    public static final /* synthetic */ AtomicLongFieldUpdater A09 = AtomicLongFieldUpdater.newUpdater(QT.class, "parkedWorkersStack");
    public static final /* synthetic */ AtomicLongFieldUpdater A08 = AtomicLongFieldUpdater.newUpdater(QT.class, "controlState");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A07 = AtomicIntegerFieldUpdater.newUpdater(QT.class, "_isTerminated");

    /* JADX WARN: Code restructure failed: missing block: B:13:0x003f, code lost:
    
        if (kotlin.QT.A09.compareAndSet(r12, r8, r0 | r3) == false) goto L34;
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
    public static final boolean A02(kotlin.QT r12) {
        /*
        L0:
            r7 = r12
            long r8 = r12.parkedWorkersStack
            r2 = 2097151(0x1fffff, double:1.0361303E-317)
            long r2 = r2 & r8
            int r1 = (int) r2
            X.Qp<X.QU> r0 = r12.A03
            java.lang.Object r5 = r0.A00(r1)
            X.QU r5 = (kotlin.QU) r5
            if (r5 != 0) goto L25
            r5 = 0
        L13:
            r2 = 0
            if (r5 != 0) goto L17
            return r2
        L17:
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r1 = kotlin.QU.A07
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
            X.Pr r1 = kotlin.QT.A06
            if (r2 == r1) goto L0
            if (r2 != 0) goto L44
            r0 = 0
        L37:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r6 = kotlin.QT.A09
            long r10 = (long) r0
            long r10 = r10 | r3
            boolean r0 = r6.compareAndSet(r7, r8, r10)
            if (r0 == 0) goto L0
            r5.nextParkedWorker = r1
            goto L13
        L44:
            X.QU r2 = (kotlin.QU) r2
            int r0 = r2.indexInArray
            if (r0 == 0) goto L2e
            if (r0 >= 0) goto L37
            goto L0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.QT.A02(X.QT):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0000, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A05(@org.jetbrains.annotations.NotNull kotlin.QU r10, int r11, int r12) {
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
            X.Pr r0 = kotlin.QT.A06
            if (r1 == r0) goto L0
            if (r1 != 0) goto L2b
            r2 = 0
        L1e:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r3 = kotlin.QT.A09
            long r0 = (long) r2
            long r7 = r7 | r0
            boolean r0 = r3.compareAndSet(r4, r5, r7)
            if (r0 == 0) goto L0
            return
        L29:
            r2 = r12
            goto L31
        L2b:
            X.QU r1 = (kotlin.QU) r1
            int r2 = r1.indexInArray
            if (r2 == 0) goto L15
        L31:
            if (r2 >= 0) goto L1e
            goto L0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.QT.A05(X.QU, int, int):void");
    }

    private final int A00() {
        int i;
        C0213Qp<QU> c0213Qp = this.A03;
        synchronized (c0213Qp) {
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
                    if (i4 <= 0 || c0213Qp.A00(i4) != null) {
                        throw C0143Md.A00("Failed requirement.");
                    }
                    QU qu = new QU(this, i4);
                    c0213Qp.A01(i4, qu);
                    if (i4 != ((int) (2097151 & A08.incrementAndGet(this)))) {
                        throw C0143Md.A00("Failed requirement.");
                    }
                    qu.start();
                    i = i3 + 1;
                }
            }
        }
        return i;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        int i;
        Ox A01;
        QU qu;
        if (A07.compareAndSet(this, 0, 1)) {
            Thread currentThread = Thread.currentThread();
            QU qu2 = null;
            if ((currentThread instanceof QU) && (qu = (QU) currentThread) != null && DA.A09(qu.A06, this)) {
                qu2 = qu;
            }
            C0213Qp<QU> c0213Qp = this.A03;
            synchronized (c0213Qp) {
                i = (int) (this.controlState & 2097151);
            }
            if (1 <= i) {
                int i2 = 1;
                while (true) {
                    int i3 = i2 + 1;
                    QU A00 = c0213Qp.A00(i2);
                    DA.A03(A00);
                    QU qu3 = A00;
                    if (qu3 != qu2) {
                        while (qu3.isAlive()) {
                            LockSupport.unpark(qu3);
                            qu3.join(10000L);
                        }
                        QV qv = qu3.A05;
                        C0182Ot c0182Ot = this.A04;
                        Object andSet = QV.A03.getAndSet(qv, null);
                        if (andSet != null) {
                            c0182Ot.A02(andSet);
                        }
                        while (true) {
                            Ox A002 = QV.A00(qv);
                            if (A002 == null) {
                                break;
                            } else {
                                c0182Ot.A02(A002);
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
            C0182Ot c0182Ot2 = this.A04;
            while (true) {
                QX qx = (QX) c0182Ot2._cur;
                if (qx.A03()) {
                    break;
                } else {
                    C0198Qa.A00.compareAndSet(c0182Ot2, qx, qx.A02());
                }
            }
            C0182Ot c0182Ot3 = this.A05;
            while (true) {
                QX qx2 = (QX) c0182Ot3._cur;
                if (qx2.A03()) {
                    break;
                } else {
                    C0198Qa.A00.compareAndSet(c0182Ot3, qx2, qx2.A02());
                }
            }
            while (true) {
                if (qu2 != null) {
                    A01 = qu2.A02(true);
                    if (A01 != null) {
                        continue;
                        A01(A01);
                    }
                }
                A01 = c0182Ot3.A01();
                if (A01 == null && (A01 = c0182Ot2.A01()) == null) {
                    break;
                }
                A01(A01);
            }
            if (qu2 != null) {
                qu2.A03(EnumC0217Qt.TERMINATED);
            }
            this.parkedWorkersStack = 0L;
            this.controlState = 0L;
        }
    }

    @Override // java.util.concurrent.Executor
    public final void execute(@NotNull Runnable command) {
        A04(command, C0181Os.A06);
    }

    @NotNull
    public final String toString() {
        StringBuilder sb;
        char c;
        ArrayList arrayList = new ArrayList();
        C0213Qp<QU> c0213Qp = this.A03;
        int length = c0213Qp.array.length();
        int i = 1;
        int i2 = 0;
        int i3 = 0;
        int i4 = 0;
        int i5 = 0;
        int i6 = 0;
        while (i < length) {
            int i7 = i + 1;
            QU A00 = c0213Qp.A00(i);
            if (A00 != null) {
                QV qv = A00.A05;
                Object obj = qv.lastScheduledTask;
                int i8 = qv.producerIndex - qv.consumerIndex;
                if (obj != null) {
                    i8++;
                }
                switch (A00.A03.ordinal()) {
                    case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
                        i2++;
                        sb = new StringBuilder();
                        sb.append(i8);
                        c = 'c';
                        break;
                    case 1:
                        i3++;
                        sb = new StringBuilder();
                        sb.append(i8);
                        c = 'b';
                        break;
                    case 2:
                        i4++;
                        continue;
                    case 3:
                        i5++;
                        if (i8 <= 0) {
                            break;
                        } else {
                            sb = new StringBuilder();
                            sb.append(i8);
                            c = 'd';
                            break;
                        }
                    case 4:
                        i6++;
                        continue;
                }
                sb.append(c);
                arrayList.add(sb.toString());
            }
            i = i7;
        }
        long j = this.controlState;
        StringBuilder A0C = AnonymousClass00.A0C("DefaultDispatcher");
        A0C.append('@');
        A0C.append(Integer.toHexString(System.identityHashCode(this)));
        A0C.append("[Pool Size {core = ");
        int i9 = this.A00;
        A0C.append(i9);
        A0C.append(", max = ");
        A0C.append(this.A01);
        A0C.append("}, Worker States {CPU = ");
        A0C.append(i2);
        A0C.append(", blocking = ");
        A0C.append(i3);
        A0C.append(", parked = ");
        A0C.append(i4);
        A0C.append(", dormant = ");
        A0C.append(i5);
        A0C.append(", terminated = ");
        A0C.append(i6);
        A0C.append("}, running workers queues = ");
        A0C.append(arrayList);
        A0C.append(", global CPU queue size = ");
        A0C.append(this.A05.A00());
        A0C.append(", global blocking queue size = ");
        A0C.append(this.A04.A00());
        A0C.append(", Control State {created workers= ");
        A0C.append((int) (2097151 & j));
        A0C.append(", blocking tasks = ");
        A0C.append((int) ((4398044413952L & j) >> 21));
        A0C.append(", CPUs acquired = ");
        A0C.append(i9 - ((int) ((j & 9223367638808264704L) >> 42)));
        return AnonymousClass00.A08("}]", A0C);
    }

    public QT(int i, int i2, long j) {
        String A03;
        this.A00 = i;
        this.A01 = i2;
        this.A02 = j;
        if (i >= 1) {
            if (!(i2 >= i)) {
                A03 = AnonymousClass08.A04("Max pool size ", " should be greater than or equals to core pool size ", i2, i);
            } else if (i2 > 2097150) {
                A03 = AnonymousClass08.A03("Max pool size ", " should not exceed maximal supported number of threads 2097150", i2);
            } else {
                if (j > 0) {
                    this.A05 = new C0182Ot();
                    this.A04 = new C0182Ot();
                    this.parkedWorkersStack = 0L;
                    this.A03 = new C0213Qp<>(this.A00 + 1);
                    this.controlState = this.A00 << 42;
                    this._isTerminated = 0;
                    return;
                }
                StringBuilder A0C = AnonymousClass00.A0C("Idle worker keep alive time ");
                A0C.append(j);
                A03 = AnonymousClass00.A08(" must be positive", A0C);
            }
        } else {
            A03 = AnonymousClass08.A03("Core pool size ", " should be at least 1", i);
        }
        throw C0143Md.A00(A03);
    }

    public static final void A01(@NotNull Ox ox) {
        try {
            ox.run();
        } catch (Throwable th) {
            Thread currentThread = Thread.currentThread();
            currentThread.getUncaughtExceptionHandler().uncaughtException(currentThread, th);
        }
    }

    public static final boolean A03(QT qt, long j) {
        int i = ((int) (2097151 & j)) - ((int) ((j & 4398044413952L) >> 21));
        if (i < 0) {
            i = 0;
        }
        int i2 = qt.A00;
        if (i < i2) {
            int A00 = qt.A00();
            if (A00 == 1) {
                if (i2 > 1) {
                    qt.A00();
                }
                return true;
            }
            if (A00 > 0) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x005d, code lost:
    
        if (r0 != null) goto L18;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(@org.jetbrains.annotations.NotNull java.lang.Runnable r5, @org.jetbrains.annotations.NotNull kotlin.C0184Ov r6) {
        /*
            r4 = this;
            long r0 = java.lang.System.nanoTime()
            boolean r2 = r5 instanceof kotlin.Ox
            if (r2 == 0) goto L60
            r2 = r5
            X.Ox r2 = (kotlin.Ox) r2
            r2.A00 = r0
            r2.A01 = r6
        Lf:
            java.lang.Thread r3 = java.lang.Thread.currentThread()
            boolean r0 = r3 instanceof kotlin.QU
            if (r0 == 0) goto L33
            X.QU r3 = (kotlin.QU) r3
            if (r3 == 0) goto L33
            X.QT r0 = r3.A06
            boolean r0 = kotlin.DA.A09(r0, r4)
            if (r0 == 0) goto L33
            X.Qt r1 = r3.A03
            X.Qt r0 = kotlin.EnumC0217Qt.TERMINATED
            if (r1 == r0) goto L33
            X.Ov r0 = r2.A01
            int r0 = r0.A00
            if (r0 != 0) goto L54
            X.Qt r0 = kotlin.EnumC0217Qt.BLOCKING
            if (r1 != r0) goto L54
        L33:
            r0 = r2
        L34:
            X.Ov r1 = r0.A01
            int r3 = r1.A00
            r1 = 1
            if (r3 != r1) goto L51
            X.Ot r1 = r4.A04
        L3d:
            boolean r0 = r1.A02(r0)
            if (r0 != 0) goto L66
            java.lang.String r1 = "DefaultDispatcher"
            java.lang.String r0 = " was terminated"
            java.lang.String r1 = kotlin.DA.A00(r1, r0)
            java.util.concurrent.RejectedExecutionException r0 = new java.util.concurrent.RejectedExecutionException
            r0.<init>(r1)
            throw r0
        L51:
            X.Ot r1 = r4.A05
            goto L3d
        L54:
            r0 = 1
            r3.A04 = r0
            X.QV r0 = r3.A05
            X.Ox r0 = r0.A01(r2)
            if (r0 == 0) goto L66
            goto L34
        L60:
            X.Ow r2 = new X.Ow
            r2.<init>(r5, r6, r0)
            goto Lf
        L66:
            X.Ov r0 = r2.A01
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
            java.util.concurrent.atomic.AtomicLongFieldUpdater r2 = kotlin.QT.A08
            r0 = 2097152(0x200000, double:1.036131E-317)
            long r1 = r2.addAndGet(r4, r0)
            boolean r0 = A02(r4)
            if (r0 == 0) goto L74
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.QT.A04(java.lang.Runnable, X.Ov):void");
    }
}
