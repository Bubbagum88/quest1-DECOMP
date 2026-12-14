package kotlin;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000Z\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0013\n\u0002\u0018\u0002\n\u0002\u0018\u0002\b \u0018\u00002\u0002092\u00020::\u00044567B\u0007¢\u0006\u0004\b\u0001\u0010\u0002J\u000f\u0010\u0004\u001a\u00020\u0003H\u0002¢\u0006\u0004\b\u0004\u0010\u0002J\u0017\u0010\u0007\u001a\n\u0018\u00010\u0005j\u0004\u0018\u0001`\u0006H\u0002¢\u0006\u0004\b\u0007\u0010\bJ!\u0010\f\u001a\u00020\u00032\u0006\u0010\n\u001a\u00020\t2\n\u0010\u000b\u001a\u00060\u0005j\u0002`\u0006¢\u0006\u0004\b\f\u0010\rJ\u001b\u0010\u000f\u001a\u00020\u00032\n\u0010\u000e\u001a\u00060\u0005j\u0002`\u0006H\u0016¢\u0006\u0004\b\u000f\u0010\u0010J\u001b\u0010\u0012\u001a\u00020\u00112\n\u0010\u000e\u001a\u00060\u0005j\u0002`\u0006H\u0002¢\u0006\u0004\b\u0012\u0010\u0013J\u000f\u0010\u0015\u001a\u00020\u0014H\u0016¢\u0006\u0004\b\u0015\u0010\u0016J\u000f\u0010\u0017\u001a\u00020\u0003H\u0002¢\u0006\u0004\b\u0017\u0010\u0002J\u000f\u0010\u0018\u001a\u00020\u0003H\u0004¢\u0006\u0004\b\u0018\u0010\u0002J\u001d\u0010\u001c\u001a\u00020\u00032\u0006\u0010\u0019\u001a\u00020\u00142\u0006\u0010\u001b\u001a\u00020\u001a¢\u0006\u0004\b\u001c\u0010\u001dJ\u001f\u0010\u001f\u001a\u00020\u001e2\u0006\u0010\u0019\u001a\u00020\u00142\u0006\u0010\u001b\u001a\u00020\u001aH\u0002¢\u0006\u0004\b\u001f\u0010 J#\u0010#\u001a\u00020\"2\u0006\u0010!\u001a\u00020\u00142\n\u0010\u000b\u001a\u00060\u0005j\u0002`\u0006H\u0004¢\u0006\u0004\b#\u0010$J%\u0010'\u001a\u00020\u00032\u0006\u0010!\u001a\u00020\u00142\f\u0010&\u001a\b\u0012\u0004\u0012\u00020\u00030%H\u0016¢\u0006\u0004\b'\u0010(J\u0017\u0010)\u001a\u00020\u00112\u0006\u0010\u000e\u001a\u00020\u001aH\u0002¢\u0006\u0004\b)\u0010*J\u000f\u0010+\u001a\u00020\u0003H\u0016¢\u0006\u0004\b+\u0010\u0002R$\u0010-\u001a\u00020\u00112\u0006\u0010,\u001a\u00020\u00118B@BX\u0082\u000e¢\u0006\f\u001a\u0004\b-\u0010.\"\u0004\b/\u00100R\u0014\u00101\u001a\u00020\u00118TX\u0094\u0004¢\u0006\u0006\u001a\u0004\b1\u0010.R\u0014\u00103\u001a\u00020\u00148TX\u0094\u0004¢\u0006\u0006\u001a\u0004\b2\u0010\u0016¨\u00068"}, d2 = {"Lkotlinx/coroutines/EventLoopImplBase;", "<init>", "()V", "", "closeQueue", "Ljava/lang/Runnable;", "Lkotlinx/coroutines/Runnable;", "dequeue", "()Ljava/lang/Runnable;", "Lkotlin/coroutines/CoroutineContext;", "context", "block", "dispatch", "(Lkotlin/coroutines/CoroutineContext;Ljava/lang/Runnable;)V", "task", "enqueue", "(Ljava/lang/Runnable;)V", "", "enqueueImpl", "(Ljava/lang/Runnable;)Z", "", "processNextEvent", "()J", "rescheduleAllDelayed", "resetAll", "now", "Lkotlinx/coroutines/EventLoopImplBase$DelayedTask;", "delayedTask", "schedule", "(JLkotlinx/coroutines/EventLoopImplBase$DelayedTask;)V", "", "scheduleImpl", "(JLkotlinx/coroutines/EventLoopImplBase$DelayedTask;)I", "timeMillis", "Lkotlinx/coroutines/DisposableHandle;", "scheduleInvokeOnTimeout", "(JLjava/lang/Runnable;)Lkotlinx/coroutines/DisposableHandle;", "Lkotlinx/coroutines/CancellableContinuation;", "continuation", "scheduleResumeAfterDelay", "(JLkotlinx/coroutines/CancellableContinuation;)V", "shouldUnpark", "(Lkotlinx/coroutines/EventLoopImplBase$DelayedTask;)Z", "shutdown", "value", "isCompleted", "()Z", "setCompleted", "(Z)V", "isEmpty", "getNextTime", "nextTime", "DelayedResumeTask", "DelayedRunnableTask", "DelayedTask", "DelayedTaskQueue", "kotlinx-coroutines-core", "Lkotlinx/coroutines/EventLoopImplPlatform;", "Lkotlinx/coroutines/Delay;"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2zk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC15512zk extends AbstractC15562zp implements InterfaceC15232zH {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(AbstractC15512zk.class, Object.class, "_queue");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(AbstractC15512zk.class, Object.class, "_delayed");

    @NotNull
    public volatile /* synthetic */ Object _queue = null;

    @NotNull
    public volatile /* synthetic */ Object _delayed = null;

    @NotNull
    public volatile /* synthetic */ int _isCompleted = 0;

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0045, code lost:
    
        return false;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final boolean A00(java.lang.Runnable r6) {
        /*
            r5 = this;
        L0:
            java.lang.Object r4 = r5._queue
            int r0 = r5._isCompleted
            r1 = 0
            if (r0 != 0) goto L45
            r3 = 1
            if (r4 != 0) goto L14
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.AbstractC15512zk.A01
            r0 = 0
            boolean r0 = r1.compareAndSet(r5, r0, r6)
        L11:
            if (r0 == 0) goto L0
        L13:
            return r3
        L14:
            boolean r0 = r4 instanceof kotlin.C15332zR
            if (r0 == 0) goto L2d
            r2 = r4
            X.2zR r2 = (kotlin.C15332zR) r2
            int r0 = r2.A00(r6)
            if (r0 == 0) goto L13
            if (r0 != r3) goto L45
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.AbstractC15512zk.A01
            X.2zR r0 = r2.A02()
            r1.compareAndSet(r5, r4, r0)
            goto L0
        L2d:
            X.2zT r0 = kotlin.C15622zv.A00
            if (r4 == r0) goto L45
            r0 = 8
            X.2zR r1 = new X.2zR
            r1.<init>(r0, r3)
            r1.A00(r4)
            r1.A00(r6)
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.AbstractC15512zk.A01
            boolean r0 = r0.compareAndSet(r5, r4, r1)
            goto L11
        L45:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC15512zk.A00(java.lang.Runnable):boolean");
    }

    @Override // kotlin.AbstractC15492zi
    public void A06() {
        boolean compareAndSet;
        InterfaceC15592zs A02;
        C15572zq.A00.set(null);
        this._isCompleted = 1;
        while (true) {
            Object obj = this._queue;
            if (obj != null) {
                if (!(obj instanceof C15332zR)) {
                    if (obj == C15622zv.A00) {
                        break;
                    }
                    C15332zR c15332zR = new C15332zR(8, true);
                    c15332zR.A00(obj);
                    compareAndSet = A01.compareAndSet(this, obj, c15332zR);
                } else {
                    ((C15332zR) obj).A03();
                    break;
                }
            } else {
                compareAndSet = A01.compareAndSet(this, null, C15622zv.A00);
            }
            if (compareAndSet) {
                break;
            }
        }
        while (A0B() <= 0) {
        }
        long nanoTime = System.nanoTime();
        while (true) {
            C15532zm c15532zm = (C15532zm) this._delayed;
            if (c15532zm == null) {
                return;
            }
            synchronized (c15532zm) {
                A02 = c15532zm._size > 0 ? c15532zm.A02(0) : null;
            }
            AbstractRunnableC15542zn abstractRunnableC15542zn = (AbstractRunnableC15542zn) A02;
            if (abstractRunnableC15542zn == null) {
                return;
            } else {
                A0A(abstractRunnableC15542zn, nanoTime);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:55:0x004c, code lost:
    
        if ((r0 - r4) > 0) goto L29;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:68:0x008a A[Catch: all -> 0x00d6, TryCatch #0 {, blocks: (B:41:0x0027, B:44:0x0030, B:51:0x003d, B:54:0x0046, B:56:0x0051, B:58:0x0058, B:59:0x005a, B:61:0x005e, B:63:0x0064, B:64:0x0067, B:65:0x0069, B:68:0x008a, B:70:0x0099, B:75:0x0074, B:77:0x0079, B:78:0x00cb, B:79:0x00d5, B:80:0x004e, B:81:0x002d), top: B:40:0x0027, outer: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:74:0x009d A[EDGE_INSN: B:74:0x009d->B:72:0x009d BREAK  A[LOOP:0: B:66:0x0087->B:70:0x0099], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0D(kotlin.AbstractRunnableC15542zn r12, @org.jetbrains.annotations.NotNull long r13) {
        /*
            Method dump skipped, instructions count: 224
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC15512zk.A0D(X.2zn, long):void");
    }

    public final boolean A0E() {
        C15532zm c15532zm;
        C09262Rz<AnonymousClass301<?>> c09262Rz = this.A01;
        if ((c09262Rz == null ? true : AnonymousClass001.A1S(c09262Rz.A00, c09262Rz.A01)) && ((c15532zm = (C15532zm) this._delayed) == null || c15532zm._size == 0)) {
            Object obj = this._queue;
            if (obj == null) {
                return true;
            }
            if (obj instanceof C15332zR) {
                long j = ((C15332zR) obj)._state;
                return ((int) ((1073741823 & j) >> 0)) == ((int) ((j & 1152921503533105152L) >> 30));
            }
            if (obj == C15622zv.A00) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001e, code lost:
    
        if (r1 < 4611686018427387903L) goto L10;
     */
    @Override // kotlin.InterfaceC15232zH
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.InterfaceC15642zx A5A(final java.lang.Runnable r6, @org.jetbrains.annotations.NotNull kotlin.InterfaceC14752yT r7, @org.jetbrains.annotations.NotNull long r8) {
        /*
            r5 = this;
            boolean r0 = r5 instanceof kotlin.RunnableC15522zl
            if (r0 == 0) goto L31
            r1 = 0
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 <= 0) goto L20
            r1 = 9223372036854(0x8637bd05af6, double:4.5569512622224E-311)
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 >= 0) goto L2e
            r1 = 1000000(0xf4240, double:4.940656E-318)
            long r1 = r1 * r8
            r3 = 4611686018427387903(0x3fffffffffffffff, double:1.9999999999999998)
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 >= 0) goto L2e
        L20:
            long r3 = java.lang.System.nanoTime()
            long r1 = r1 + r3
            X.2zr r0 = new X.2zr
            r0.<init>(r1, r6)
            r5.A0D(r0, r3)
            return r0
        L2e:
            X.30w r0 = kotlin.C158830w.A00
            return r0
        L31:
            X.2zH r0 = kotlin.C15262zK.A00
            X.2zx r0 = r0.A5A(r6, r7, r8)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC15512zk.A5A(java.lang.Runnable, X.2yT, long):X.2zx");
    }

    /* JADX WARN: Incorrect types in method signature: (JLX/305<-LX/2TX;>;)V */
    @Override // kotlin.InterfaceC15232zH
    public final void A8L(final AnonymousClass305 anonymousClass305, @NotNull long j) {
        long j2 = 0;
        if (j > 0) {
            if (j >= 9223372036854L) {
                return;
            }
            j2 = 1000000 * j;
            if (j2 >= 4611686018427387903L) {
                return;
            }
        }
        long nanoTime = System.nanoTime();
        final long j3 = j2 + nanoTime;
        AbstractRunnableC15542zn abstractRunnableC15542zn = new AbstractRunnableC15542zn(anonymousClass305, this, j3) { // from class: X.2zo
            public static final String __redex_internal_original_name = "EventLoopImplBase$DelayedResumeTask";

            @NotNull
            public final AnonymousClass305<C2TX> A00;
            public final /* synthetic */ AbstractC15512zk A01;

            /* JADX WARN: Illegal instructions before constructor call */
            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Not initialized variable reg: 3, insn: 0x0002: INVOKE (r0v0 ?? I:X.2zn), (r3 I:long) DIRECT call: X.2zn.<init>(long):void A[MD:(long):void (m)] (LINE:2), block:B:1:0x0000 */
            {
                /*
                    r0 = this;
                    r0.A01 = r2
                    r0.<init>(r3)
                    r0.A00 = r1
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C15552zo.<init>(X.305, X.2zk, long):void");
            }

            @Override // java.lang.Runnable
            public final void run() {
                this.A00.A8B(C2TX.A00, this.A01);
            }

            @Override // kotlin.AbstractRunnableC15542zn
            @NotNull
            public final String toString() {
                return AnonymousClass001.A0V(this.A00, super.toString(), AnonymousClass001.A0g());
            }
        };
        anonymousClass305.A58(new C15632zw(abstractRunnableC15542zn));
        A0D(abstractRunnableC15542zn, nanoTime);
    }

    /* JADX WARN: Code restructure failed: missing block: B:43:0x0051, code lost:
    
        if (r1 == null) goto L43;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x0053, code lost:
    
        r1.run();
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x0056, code lost:
    
        return 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00a0, code lost:
    
        if (((int) ((1073741823 & r4) >> 0)) == ((int) ((r4 & 1152921503533105152L) >> 30))) goto L53;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A0B() {
        /*
            Method dump skipped, instructions count: 207
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC15512zk.A0B():long");
    }

    public void A0C(@NotNull Runnable runnable) {
        if (!A00(runnable)) {
            RunnableC15522zl.A00.A0C(runnable);
            return;
        }
        Thread A09 = A09();
        if (Thread.currentThread() != A09) {
            LockSupport.unpark(A09);
        }
    }
}
