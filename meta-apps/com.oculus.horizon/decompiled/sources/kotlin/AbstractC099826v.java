package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000Z\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0013\n\u0002\u0018\u0002\n\u0002\u0018\u0002\b \u0018\u00002\u0002092\u00020::\u00044567B\u0007¢\u0006\u0004\b\u0001\u0010\u0002J\u000f\u0010\u0004\u001a\u00020\u0003H\u0002¢\u0006\u0004\b\u0004\u0010\u0002J\u0017\u0010\u0007\u001a\n\u0018\u00010\u0005j\u0004\u0018\u0001`\u0006H\u0002¢\u0006\u0004\b\u0007\u0010\bJ!\u0010\f\u001a\u00020\u00032\u0006\u0010\n\u001a\u00020\t2\n\u0010\u000b\u001a\u00060\u0005j\u0002`\u0006¢\u0006\u0004\b\f\u0010\rJ\u001b\u0010\u000f\u001a\u00020\u00032\n\u0010\u000e\u001a\u00060\u0005j\u0002`\u0006H\u0016¢\u0006\u0004\b\u000f\u0010\u0010J\u001b\u0010\u0012\u001a\u00020\u00112\n\u0010\u000e\u001a\u00060\u0005j\u0002`\u0006H\u0002¢\u0006\u0004\b\u0012\u0010\u0013J\u000f\u0010\u0015\u001a\u00020\u0014H\u0016¢\u0006\u0004\b\u0015\u0010\u0016J\u000f\u0010\u0017\u001a\u00020\u0003H\u0002¢\u0006\u0004\b\u0017\u0010\u0002J\u000f\u0010\u0018\u001a\u00020\u0003H\u0004¢\u0006\u0004\b\u0018\u0010\u0002J\u001d\u0010\u001c\u001a\u00020\u00032\u0006\u0010\u0019\u001a\u00020\u00142\u0006\u0010\u001b\u001a\u00020\u001a¢\u0006\u0004\b\u001c\u0010\u001dJ\u001f\u0010\u001f\u001a\u00020\u001e2\u0006\u0010\u0019\u001a\u00020\u00142\u0006\u0010\u001b\u001a\u00020\u001aH\u0002¢\u0006\u0004\b\u001f\u0010 J#\u0010#\u001a\u00020\"2\u0006\u0010!\u001a\u00020\u00142\n\u0010\u000b\u001a\u00060\u0005j\u0002`\u0006H\u0004¢\u0006\u0004\b#\u0010$J%\u0010'\u001a\u00020\u00032\u0006\u0010!\u001a\u00020\u00142\f\u0010&\u001a\b\u0012\u0004\u0012\u00020\u00030%H\u0016¢\u0006\u0004\b'\u0010(J\u0017\u0010)\u001a\u00020\u00112\u0006\u0010\u000e\u001a\u00020\u001aH\u0002¢\u0006\u0004\b)\u0010*J\u000f\u0010+\u001a\u00020\u0003H\u0016¢\u0006\u0004\b+\u0010\u0002R$\u0010-\u001a\u00020\u00112\u0006\u0010,\u001a\u00020\u00118B@BX\u0082\u000e¢\u0006\f\u001a\u0004\b-\u0010.\"\u0004\b/\u00100R\u0014\u00101\u001a\u00020\u00118TX\u0094\u0004¢\u0006\u0006\u001a\u0004\b1\u0010.R\u0014\u00103\u001a\u00020\u00148TX\u0094\u0004¢\u0006\u0006\u001a\u0004\b2\u0010\u0016¨\u00068"}, d2 = {"Lkotlinx/coroutines/EventLoopImplBase;", "<init>", "()V", "", "closeQueue", "Ljava/lang/Runnable;", "Lkotlinx/coroutines/Runnable;", "dequeue", "()Ljava/lang/Runnable;", "Lkotlin/coroutines/CoroutineContext;", "context", "block", "dispatch", "(Lkotlin/coroutines/CoroutineContext;Ljava/lang/Runnable;)V", "task", "enqueue", "(Ljava/lang/Runnable;)V", "", "enqueueImpl", "(Ljava/lang/Runnable;)Z", "", "processNextEvent", "()J", "rescheduleAllDelayed", "resetAll", "now", "Lkotlinx/coroutines/EventLoopImplBase$DelayedTask;", "delayedTask", "schedule", "(JLkotlinx/coroutines/EventLoopImplBase$DelayedTask;)V", "", "scheduleImpl", "(JLkotlinx/coroutines/EventLoopImplBase$DelayedTask;)I", "timeMillis", "Lkotlinx/coroutines/DisposableHandle;", "scheduleInvokeOnTimeout", "(JLjava/lang/Runnable;)Lkotlinx/coroutines/DisposableHandle;", "Lkotlinx/coroutines/CancellableContinuation;", "continuation", "scheduleResumeAfterDelay", "(JLkotlinx/coroutines/CancellableContinuation;)V", "shouldUnpark", "(Lkotlinx/coroutines/EventLoopImplBase$DelayedTask;)Z", "shutdown", "value", "isCompleted", "()Z", "setCompleted", "(Z)V", "isEmpty", "getNextTime", "nextTime", "DelayedResumeTask", "DelayedRunnableTask", "DelayedTask", "DelayedTaskQueue", "kotlinx-coroutines-core", "Lkotlinx/coroutines/EventLoopImplPlatform;", "Lkotlinx/coroutines/Delay;"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.26v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC099826v extends C27D implements AnonymousClass275 {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(AbstractC099826v.class, Object.class, "_queue");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(AbstractC099826v.class, Object.class, "_delayed");

    @NotNull
    public volatile /* synthetic */ Object _queue = null;

    @NotNull
    public volatile /* synthetic */ Object _delayed = null;

    @NotNull
    public volatile /* synthetic */ int _isCompleted = 0;

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0013, code lost:
    
        return true;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A01(java.lang.Runnable r5, kotlin.AbstractC099826v r6) {
        /*
        L0:
            java.lang.Object r4 = r6._queue
            int r0 = r6._isCompleted
            r1 = 0
            if (r0 != 0) goto L45
            r3 = 1
            if (r4 != 0) goto L14
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.AbstractC099826v.A01
            r0 = 0
            boolean r0 = r1.compareAndSet(r6, r0, r5)
        L11:
            if (r0 == 0) goto L0
        L13:
            return r3
        L14:
            boolean r0 = r4 instanceof kotlin.C099926w
            if (r0 == 0) goto L2d
            r2 = r4
            X.26w r2 = (kotlin.C099926w) r2
            int r0 = r2.A00(r5)
            if (r0 == 0) goto L13
            if (r0 != r3) goto L45
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.AbstractC099826v.A01
            X.26w r0 = r2.A02()
            r1.compareAndSet(r6, r4, r0)
            goto L0
        L2d:
            X.252 r0 = kotlin.C102628k.A00
            if (r4 == r0) goto L45
            r0 = 8
            X.26w r1 = new X.26w
            r1.<init>(r0, r3)
            r1.A00(r4)
            r1.A00(r5)
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.AbstractC099826v.A01
            boolean r0 = r0.compareAndSet(r6, r4, r1)
            goto L11
        L45:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC099826v.A01(java.lang.Runnable, X.26v):boolean");
    }

    @Override // kotlin.AbstractC099326q
    public void A06() {
        boolean zCompareAndSet;
        C28V c28vA02;
        C101627s.A00.set(null);
        this._isCompleted = 1;
        while (true) {
            Object obj = this._queue;
            if (obj != null) {
                if (!(obj instanceof C099926w)) {
                    if (obj == C102628k.A00) {
                        break;
                    }
                    C099926w c099926w = new C099926w(8, true);
                    c099926w.A00(obj);
                    zCompareAndSet = A01.compareAndSet(this, obj, c099926w);
                } else {
                    ((C099926w) obj).A03();
                    break;
                }
            } else {
                zCompareAndSet = A01.compareAndSet(this, null, C102628k.A00);
            }
            if (zCompareAndSet) {
                break;
            }
        }
        while (A05() <= 0) {
        }
        long jNanoTime = System.nanoTime();
        while (true) {
            C100026x c100026x = (C100026x) this._delayed;
            if (c100026x == null) {
                return;
            }
            synchronized (c100026x) {
                c28vA02 = c100026x._size > 0 ? c100026x.A02(0) : null;
            }
            AbstractRunnableC100226z abstractRunnableC100226z = (AbstractRunnableC100226z) c28vA02;
            if (abstractRunnableC100226z == null) {
                return;
            } else {
                A0B(abstractRunnableC100226z, jNanoTime);
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:29:0x004d A[Catch: all -> 0x00d7, PHI: r0
      0x004d: PHI (r0v4 long) = (r0v1 long), (r0v20 long) binds: [B:23:0x003a, B:28:0x004b] A[DONT_GENERATE, DONT_INLINE], TryCatch #0 {, blocks: (B:13:0x0026, B:17:0x002f, B:24:0x003c, B:27:0x0045, B:30:0x0050, B:32:0x0057, B:33:0x0059, B:35:0x005d, B:37:0x0063, B:38:0x0066, B:39:0x0068, B:45:0x0089, B:47:0x0098, B:40:0x0073, B:42:0x0078, B:73:0x00cc, B:74:0x00d6, B:29:0x004d, B:16:0x002c), top: B:83:0x0026, outer: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0089 A[Catch: all -> 0x00d7, TryCatch #0 {, blocks: (B:13:0x0026, B:17:0x002f, B:24:0x003c, B:27:0x0045, B:30:0x0050, B:32:0x0057, B:33:0x0059, B:35:0x005d, B:37:0x0063, B:38:0x0066, B:39:0x0068, B:45:0x0089, B:47:0x0098, B:40:0x0073, B:42:0x0078, B:73:0x00cc, B:74:0x00d6, B:29:0x004d, B:16:0x002c), top: B:83:0x0026, outer: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:87:0x009c A[EDGE_INSN: B:87:0x009c->B:48:0x009c BREAK  A[LOOP:0: B:43:0x0086->B:47:0x0098], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0D(kotlin.AbstractRunnableC100226z r12, @org.jetbrains.annotations.NotNull long r13) {
        /*
            Method dump skipped, instructions count: 225
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC099826v.A0D(X.26z, long):void");
    }

    public final boolean A0E() {
        C100026x c100026x;
        C27M<C26S<?>> c27m = this.A01;
        if ((c27m == null ? true : AnonymousClass000.A1R(c27m.A00, c27m.A01)) && ((c100026x = (C100026x) this._delayed) == null || c100026x._size == 0)) {
            Object obj = this._queue;
            if (obj == null) {
                return true;
            }
            if (obj instanceof C099926w) {
                long j = ((C099926w) obj)._state;
                return ((int) ((1073741823 & j) >> 0)) == ((int) ((j & 1152921503533105152L) >> 30));
            }
            if (obj == C102628k.A00) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x001e, code lost:
    
        if (r1 < 4611686018427387903L) goto L10;
     */
    @Override // kotlin.AnonymousClass275
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C2Ao A4G(final java.lang.Runnable r6, @org.jetbrains.annotations.NotNull kotlin.InterfaceC03320bf r7, @org.jetbrains.annotations.NotNull long r8) {
        /*
            r5 = this;
            boolean r0 = r5 instanceof kotlin.RunnableC099726u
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
            X.27b r0 = new X.27b
            r0.<init>(r6, r1)
            r5.A0D(r0, r3)
            return r0
        L2e:
            X.27y r0 = kotlin.C101927y.A00
            return r0
        L31:
            X.275 r0 = kotlin.C101527r.A00
            X.2Ao r0 = r0.A4G(r6, r7, r8)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC099826v.A4G(java.lang.Runnable, X.0bf, long):X.2Ao");
    }

    /* JADX WARN: Incorrect types in method signature: (JLX/26U<-LX/0b7;>;)V */
    @Override // kotlin.AnonymousClass275
    public final void A7P(final C26U c26u, @NotNull long j) {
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
        long jNanoTime = System.nanoTime();
        final long j3 = j2 + jNanoTime;
        AbstractRunnableC100226z abstractRunnableC100226z = new AbstractRunnableC100226z(c26u, this, j3) { // from class: X.277
            public static final String __redex_internal_original_name = "EventLoopImplBase$DelayedResumeTask";

            @NotNull
            public final C26U<C03120b7> A00;
            public final /* synthetic */ AbstractC099826v A01;

            /* JADX WARN: Illegal instructions before constructor call */
            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Not initialized variable reg: 3, insn: 0x0002: INVOKE (r0v0 ?? I:X.26z), (r3 I:long) DIRECT call: X.26z.<init>(long):void A[MD:(long):void (m)] (LINE:2), block:B:2:0x0000 */
            {
                long abstractRunnableC100226z2;
                this.A01 = this;
                super(abstractRunnableC100226z2);
                this.A00 = c26u;
            }

            @Override // java.lang.Runnable
            public final void run() {
                this.A00.A7J(C03120b7.A00, this.A01);
            }

            @Override // kotlin.AbstractRunnableC100226z
            @NotNull
            public final String toString() {
                return C03900dT.A00(super.toString(), this.A00);
            }
        };
        c26u.A4E(new C27F(abstractRunnableC100226z));
        A0D(abstractRunnableC100226z, jNanoTime);
    }

    public void A0C(@NotNull Runnable runnable) {
        if (!A01(runnable, this)) {
            RunnableC099726u.A00.A0C(runnable);
            return;
        }
        Thread threadA0A = A0A();
        if (Thread.currentThread() != threadA0A) {
            LockSupport.unpark(threadA0A);
        }
    }
}
