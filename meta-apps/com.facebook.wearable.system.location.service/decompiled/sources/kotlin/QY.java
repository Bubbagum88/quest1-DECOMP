package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000Z\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0013\n\u0002\u0018\u0002\n\u0002\u0018\u0002\b \u0018\u00002\u0002092\u00020::\u00044567B\u0007¢\u0006\u0004\b\u0001\u0010\u0002J\u000f\u0010\u0004\u001a\u00020\u0003H\u0002¢\u0006\u0004\b\u0004\u0010\u0002J\u0017\u0010\u0007\u001a\n\u0018\u00010\u0005j\u0004\u0018\u0001`\u0006H\u0002¢\u0006\u0004\b\u0007\u0010\bJ!\u0010\f\u001a\u00020\u00032\u0006\u0010\n\u001a\u00020\t2\n\u0010\u000b\u001a\u00060\u0005j\u0002`\u0006¢\u0006\u0004\b\f\u0010\rJ\u001b\u0010\u000f\u001a\u00020\u00032\n\u0010\u000e\u001a\u00060\u0005j\u0002`\u0006H\u0016¢\u0006\u0004\b\u000f\u0010\u0010J\u001b\u0010\u0012\u001a\u00020\u00112\n\u0010\u000e\u001a\u00060\u0005j\u0002`\u0006H\u0002¢\u0006\u0004\b\u0012\u0010\u0013J\u000f\u0010\u0015\u001a\u00020\u0014H\u0016¢\u0006\u0004\b\u0015\u0010\u0016J\u000f\u0010\u0017\u001a\u00020\u0003H\u0002¢\u0006\u0004\b\u0017\u0010\u0002J\u000f\u0010\u0018\u001a\u00020\u0003H\u0004¢\u0006\u0004\b\u0018\u0010\u0002J\u001d\u0010\u001c\u001a\u00020\u00032\u0006\u0010\u0019\u001a\u00020\u00142\u0006\u0010\u001b\u001a\u00020\u001a¢\u0006\u0004\b\u001c\u0010\u001dJ\u001f\u0010\u001f\u001a\u00020\u001e2\u0006\u0010\u0019\u001a\u00020\u00142\u0006\u0010\u001b\u001a\u00020\u001aH\u0002¢\u0006\u0004\b\u001f\u0010 J#\u0010#\u001a\u00020\"2\u0006\u0010!\u001a\u00020\u00142\n\u0010\u000b\u001a\u00060\u0005j\u0002`\u0006H\u0004¢\u0006\u0004\b#\u0010$J%\u0010'\u001a\u00020\u00032\u0006\u0010!\u001a\u00020\u00142\f\u0010&\u001a\b\u0012\u0004\u0012\u00020\u00030%H\u0016¢\u0006\u0004\b'\u0010(J\u0017\u0010)\u001a\u00020\u00112\u0006\u0010\u000e\u001a\u00020\u001aH\u0002¢\u0006\u0004\b)\u0010*J\u000f\u0010+\u001a\u00020\u0003H\u0016¢\u0006\u0004\b+\u0010\u0002R$\u0010-\u001a\u00020\u00112\u0006\u0010,\u001a\u00020\u00118B@BX\u0082\u000e¢\u0006\f\u001a\u0004\b-\u0010.\"\u0004\b/\u00100R\u0014\u00101\u001a\u00020\u00118TX\u0094\u0004¢\u0006\u0006\u001a\u0004\b1\u0010.R\u0014\u00103\u001a\u00020\u00148TX\u0094\u0004¢\u0006\u0006\u001a\u0004\b2\u0010\u0016¨\u00068"}, d2 = {"Lkotlinx/coroutines/EventLoopImplBase;", "<init>", "()V", "", "closeQueue", "Ljava/lang/Runnable;", "Lkotlinx/coroutines/Runnable;", "dequeue", "()Ljava/lang/Runnable;", "Lkotlin/coroutines/CoroutineContext;", "context", "block", "dispatch", "(Lkotlin/coroutines/CoroutineContext;Ljava/lang/Runnable;)V", "task", "enqueue", "(Ljava/lang/Runnable;)V", "", "enqueueImpl", "(Ljava/lang/Runnable;)Z", "", "processNextEvent", "()J", "rescheduleAllDelayed", "resetAll", "now", "Lkotlinx/coroutines/EventLoopImplBase$DelayedTask;", "delayedTask", "schedule", "(JLkotlinx/coroutines/EventLoopImplBase$DelayedTask;)V", "", "scheduleImpl", "(JLkotlinx/coroutines/EventLoopImplBase$DelayedTask;)I", "timeMillis", "Lkotlinx/coroutines/DisposableHandle;", "scheduleInvokeOnTimeout", "(JLjava/lang/Runnable;)Lkotlinx/coroutines/DisposableHandle;", "Lkotlinx/coroutines/CancellableContinuation;", "continuation", "scheduleResumeAfterDelay", "(JLkotlinx/coroutines/CancellableContinuation;)V", "shouldUnpark", "(Lkotlinx/coroutines/EventLoopImplBase$DelayedTask;)Z", "shutdown", "value", "isCompleted", "()Z", "setCompleted", "(Z)V", "isEmpty", "getNextTime", "nextTime", "DelayedResumeTask", "DelayedRunnableTask", "DelayedTask", "DelayedTaskQueue", "kotlinx-coroutines-core", "Lkotlinx/coroutines/EventLoopImplPlatform;", "Lkotlinx/coroutines/Delay;"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* loaded from: classes2.dex */
public abstract class QY extends AbstractC0219Qv implements Ok {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(QY.class, Object.class, "_queue");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(QY.class, Object.class, "_delayed");

    @NotNull
    public volatile /* synthetic */ Object _queue = null;

    @NotNull
    public volatile /* synthetic */ Object _delayed = null;

    @NotNull
    public volatile /* synthetic */ int _isCompleted = 0;

    @Override // kotlin.AbstractC0199Qb
    public void A05() {
        boolean compareAndSet;
        R3.A00.set(null);
        this._isCompleted = 1;
        while (true) {
            Object obj = this._queue;
            if (obj != null) {
                if (!(obj instanceof QX)) {
                    if (obj == R7.A00) {
                        break;
                    }
                    QX qx = new QX(8, true);
                    qx.A00(obj);
                    compareAndSet = A01.compareAndSet(this, obj, qx);
                } else {
                    ((QX) obj).A03();
                    break;
                }
            } else {
                compareAndSet = A01.compareAndSet(this, null, R7.A00);
            }
            if (compareAndSet) {
                break;
            }
        }
        while (A09() <= 0) {
        }
        System.nanoTime();
        C0200Qc c0200Qc = (C0200Qc) this._delayed;
        if (c0200Qc != null) {
            synchronized (c0200Qc) {
                if (c0200Qc._size > 0) {
                    DA.A03(null);
                    c0200Qc._size--;
                    if (0 >= c0200Qc._size) {
                        throw C0143Md.A02("array access");
                    }
                    DA.A03(null);
                    throw C0143Md.A02("array access");
                }
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0012, code lost:
    
        r1 = A08();
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x001a, code lost:
    
        if (java.lang.Thread.currentThread() == r1) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x001c, code lost:
    
        java.util.concurrent.locks.LockSupport.unpark(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x001f, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:?, code lost:
    
        return;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A0A(@org.jetbrains.annotations.NotNull java.lang.Runnable r6) {
        /*
            r5 = this;
        L0:
            java.lang.Object r4 = r5._queue
            int r0 = r5._isCompleted
            if (r0 != 0) goto L51
            r3 = 1
            if (r4 != 0) goto L20
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.QY.A01
            r0 = 0
            boolean r0 = r1.compareAndSet(r5, r0, r6)
        L10:
            if (r0 == 0) goto L0
        L12:
            java.lang.Thread r1 = r5.A08()
            java.lang.Thread r0 = java.lang.Thread.currentThread()
            if (r0 == r1) goto L1f
            java.util.concurrent.locks.LockSupport.unpark(r1)
        L1f:
            return
        L20:
            boolean r0 = r4 instanceof kotlin.QX
            if (r0 == 0) goto L39
            r2 = r4
            X.QX r2 = (kotlin.QX) r2
            int r0 = r2.A00(r6)
            if (r0 == 0) goto L12
            if (r0 != r3) goto L51
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.QY.A01
            X.QX r0 = r2.A02()
            r1.compareAndSet(r5, r4, r0)
            goto L0
        L39:
            X.Pr r0 = kotlin.R7.A00
            if (r4 == r0) goto L51
            r0 = 8
            X.QX r1 = new X.QX
            r1.<init>(r0, r3)
            r1.A00(r4)
            r1.A00(r6)
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.QY.A01
            boolean r0 = r0.compareAndSet(r5, r4, r1)
            goto L10
        L51:
            X.QZ r0 = kotlin.QZ.A00
            r0.A0A(r6)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.QY.A0A(java.lang.Runnable):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0009, code lost:
    
        if (r2 == r1) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0B() {
        /*
            r5 = this;
            X.Qo<X.QN<?>> r0 = r5.A01
            if (r0 == 0) goto Lb
            int r2 = r0.A00
            int r1 = r0.A01
            r0 = 0
            if (r2 != r1) goto Lc
        Lb:
            r0 = 1
        Lc:
            r2 = 0
            if (r0 == 0) goto L40
            java.lang.Object r0 = r5._delayed
            X.Qc r0 = (kotlin.C0200Qc) r0
            if (r0 == 0) goto L19
            int r0 = r0._size
            if (r0 != 0) goto L40
        L19:
            java.lang.Object r1 = r5._queue
            if (r1 == 0) goto L3e
            boolean r0 = r1 instanceof kotlin.QX
            if (r0 == 0) goto L3a
            X.QX r1 = (kotlin.QX) r1
            long r4 = r1._state
            r0 = 1073741823(0x3fffffff, double:5.304989472E-315)
            long r0 = r0 & r4
            r3 = 0
            long r0 = r0 >> r2
            int r2 = (int) r0
            r0 = 1152921503533105152(0xfffffffc0000000, double:1.2882296003504729E-231)
            long r4 = r4 & r0
            r0 = 30
            long r4 = r4 >> r0
            int r0 = (int) r4
            if (r2 != r0) goto L39
            r3 = 1
        L39:
            return r3
        L3a:
            X.Pr r0 = kotlin.R7.A00
            if (r1 != r0) goto L40
        L3e:
            r2 = 1
            return r2
        L40:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.QY.A0B():boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x0066, code lost:
    
        if (((int) ((1073741823 & r3) >> 0)) == ((int) ((r3 & 1152921503533105152L) >> 30))) goto L31;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A09() {
        /*
            r9 = this;
            boolean r0 = r9.A07()
            r7 = 0
            if (r0 == 0) goto L9
        L8:
            return r7
        L9:
            java.lang.Object r3 = r9._queue
            r1 = 0
            if (r3 == 0) goto L3f
            boolean r0 = r3 instanceof kotlin.QX
            if (r0 == 0) goto L2f
            r2 = r3
            X.QX r2 = (kotlin.QX) r2
            java.lang.Object r1 = r2.A01()
            X.Pr r0 = kotlin.QX.A04
            if (r1 == r0) goto L25
            java.lang.Runnable r1 = (java.lang.Runnable) r1
        L1f:
            if (r1 == 0) goto L3f
            r1.run()
            return r7
        L25:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.QY.A01
            X.QX r0 = r2.A02()
            r1.compareAndSet(r9, r3, r0)
            goto L9
        L2f:
            X.Pr r0 = kotlin.R7.A00
            if (r3 == r0) goto L3f
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.QY.A01
            boolean r0 = r0.compareAndSet(r9, r3, r1)
            if (r0 == 0) goto L9
            r1 = r3
            java.lang.Runnable r1 = (java.lang.Runnable) r1
            goto L1f
        L3f:
            X.Qo<X.QN<?>> r0 = r9.A01
            if (r0 == 0) goto L49
            int r1 = r0.A00
            int r0 = r0.A01
            if (r1 != r0) goto L8
        L49:
            java.lang.Object r1 = r9._queue
            if (r1 == 0) goto L68
            boolean r0 = r1 instanceof kotlin.QX
            if (r0 == 0) goto L74
            X.QX r1 = (kotlin.QX) r1
            long r3 = r1._state
            r5 = 1073741823(0x3fffffff, double:5.304989472E-315)
            long r5 = r5 & r3
            r0 = 0
            long r5 = r5 >> r0
            int r2 = (int) r5
            r0 = 1152921503533105152(0xfffffffc0000000, double:1.2882296003504729E-231)
            long r3 = r3 & r0
            r0 = 30
            long r3 = r3 >> r0
            int r0 = (int) r3
            if (r2 != r0) goto L8
        L68:
            java.lang.Object r0 = r9._delayed
            if (r0 == 0) goto L6e
            monitor-enter(r0)
            monitor-exit(r0)
        L6e:
            r7 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            return r7
        L74:
            X.Pr r0 = kotlin.R7.A00
            if (r1 != r0) goto L8
            goto L6e
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.QY.A09():long");
    }
}
