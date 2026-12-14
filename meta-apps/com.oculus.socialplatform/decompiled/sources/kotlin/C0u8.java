package kotlin;

import androidx.annotation.NonNull;
import com.bumptech.glide.load.engine.DecodeJob;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicInteger;

/* JADX WARN: Unexpected interfaces in signature: [X.0LW] */
/* renamed from: X.0u8, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0u8<R> extends DecodeJob.Callback<R> {
    public static final C0J8 A0O = new Object() { // from class: X.0J8
    };
    public C0IL A00;
    public C0IV A01;
    public C0uG<R> A02;
    public C0u6<?> A03;
    public C0JD A04;
    public C0JH<?> A05;
    public boolean A06;
    public boolean A07;
    public boolean A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;
    public final C09N<C0u8<?>> A0C;
    public final C0u9 A0D;
    public final C0u9 A0E;
    public final C0J8 A0F;
    public final C0JA A0G;
    public final ExecutorServiceC02010Jd A0H;
    public final ExecutorServiceC02010Jd A0I;
    public final ExecutorServiceC02010Jd A0J;
    public final ExecutorServiceC02010Jd A0K;
    public final AbstractC02400Lb A0L;
    public final AtomicInteger A0M;
    public volatile boolean A0N;

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0029, code lost:
    
        if (r2.A00 != false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static synchronized void A00(kotlin.C0u8 r5) {
        /*
            monitor-enter(r5)
            X.0IV r0 = r5.A01     // Catch: java.lang.Throwable -> L47
            if (r0 == 0) goto L42
            X.0JA r0 = r5.A0G     // Catch: java.lang.Throwable -> L47
            java.util.List<X.0J9> r0 = r0.A00     // Catch: java.lang.Throwable -> L47
            r0.clear()     // Catch: java.lang.Throwable -> L47
            r4 = 0
            r5.A01 = r4     // Catch: java.lang.Throwable -> L47
            r5.A03 = r4     // Catch: java.lang.Throwable -> L47
            r5.A05 = r4     // Catch: java.lang.Throwable -> L47
            r0 = 0
            r5.A06 = r0     // Catch: java.lang.Throwable -> L47
            r5.A0N = r0     // Catch: java.lang.Throwable -> L47
            r5.A07 = r0     // Catch: java.lang.Throwable -> L47
            X.0uG<R> r3 = r5.A02     // Catch: java.lang.Throwable -> L47
            X.0Iy r2 = r3.A0N     // Catch: java.lang.Throwable -> L47
            monitor-enter(r2)     // Catch: java.lang.Throwable -> L47
            r0 = 1
            r2.A02 = r0     // Catch: java.lang.Throwable -> L3f
            boolean r0 = r2.A01     // Catch: java.lang.Throwable -> L3f
            if (r0 != 0) goto L2b
            boolean r1 = r2.A00     // Catch: java.lang.Throwable -> L3f
            r0 = 0
            if (r1 == 0) goto L2c
        L2b:
            r0 = 1
        L2c:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L47
            if (r0 == 0) goto L32
            kotlin.C0uG.A07(r3)     // Catch: java.lang.Throwable -> L47
        L32:
            r5.A02 = r4     // Catch: java.lang.Throwable -> L47
            r5.A04 = r4     // Catch: java.lang.Throwable -> L47
            r5.A00 = r4     // Catch: java.lang.Throwable -> L47
            X.09N<X.0u8<?>> r0 = r5.A0C     // Catch: java.lang.Throwable -> L47
            r0.A7o(r5)     // Catch: java.lang.Throwable -> L47
            monitor-exit(r5)
            return
        L3f:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L47
            goto L46
        L42:
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass002.A02()     // Catch: java.lang.Throwable -> L47
        L46:
            throw r0     // Catch: java.lang.Throwable -> L47
        L47:
            r0 = move-exception
            monitor-exit(r5)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0u8.A00(X.0u8):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x000c, code lost:
    
        if (r2.A0N != false) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static final synchronized void A01(kotlin.C0u8 r2, int r3) {
        /*
            monitor-enter(r2)
            boolean r0 = r2.A06     // Catch: java.lang.Throwable -> L29
            if (r0 != 0) goto Le
            boolean r0 = r2.A07     // Catch: java.lang.Throwable -> L29
            if (r0 != 0) goto Le
            boolean r0 = r2.A0N     // Catch: java.lang.Throwable -> L29
            r1 = 0
            if (r0 == 0) goto Lf
        Le:
            r1 = 1
        Lf:
            java.lang.String r0 = "Not yet complete!"
            if (r1 == 0) goto L24
            java.util.concurrent.atomic.AtomicInteger r0 = r2.A0M     // Catch: java.lang.Throwable -> L29
            int r0 = r0.getAndAdd(r3)     // Catch: java.lang.Throwable -> L29
            if (r0 != 0) goto L22
            X.0u6<?> r0 = r2.A03     // Catch: java.lang.Throwable -> L29
            if (r0 == 0) goto L22
            r0.A01()     // Catch: java.lang.Throwable -> L29
        L22:
            monitor-exit(r2)
            return
        L24:
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)     // Catch: java.lang.Throwable -> L29
            throw r0     // Catch: java.lang.Throwable -> L29
        L29:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0u8.A01(X.0u8, int):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0011, code lost:
    
        if (r3.A0N != false) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    final default void A02() {
        /*
            r3 = this;
            monitor-enter(r3)
            X.0Lb r0 = r3.A0L     // Catch: java.lang.Throwable -> L41
            r0.A00()     // Catch: java.lang.Throwable -> L41
            boolean r0 = r3.A06     // Catch: java.lang.Throwable -> L41
            if (r0 != 0) goto L13
            boolean r0 = r3.A07     // Catch: java.lang.Throwable -> L41
            if (r0 != 0) goto L13
            boolean r0 = r3.A0N     // Catch: java.lang.Throwable -> L41
            r1 = 0
            if (r0 == 0) goto L14
        L13:
            r1 = 1
        L14:
            java.lang.String r0 = "Not yet complete!"
            if (r1 == 0) goto L3c
            java.util.concurrent.atomic.AtomicInteger r0 = r3.A0M     // Catch: java.lang.Throwable -> L41
            int r2 = r0.decrementAndGet()     // Catch: java.lang.Throwable -> L41
            boolean r1 = kotlin.AnonymousClass001.A1Q(r2)
            java.lang.String r0 = "Can't decrement below 0"
            if (r1 == 0) goto L37
            if (r2 != 0) goto L29
            goto L2b
        L29:
            r0 = 0
            goto L30
        L2b:
            X.0u6<?> r0 = r3.A03     // Catch: java.lang.Throwable -> L41
            A00(r3)     // Catch: java.lang.Throwable -> L41
        L30:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L41
            if (r0 == 0) goto L36
            r0.A00()
        L36:
            return
        L37:
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)     // Catch: java.lang.Throwable -> L41
            throw r0     // Catch: java.lang.Throwable -> L41
        L3c:
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)     // Catch: java.lang.Throwable -> L41
            throw r0     // Catch: java.lang.Throwable -> L41
        L41:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L41
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0u8.A02():void");
    }

    final synchronized default void A04(C05500rb c05500rb) {
        this.A0L.A00();
        List<C0J9> list = this.A0G.A00;
        list.remove(new C0J9(c05500rb, C0LM.A00));
        if (list.isEmpty()) {
            if (!this.A06 && !this.A07 && !this.A0N) {
                this.A0N = true;
                C0uG<R> c0uG = this.A02;
                c0uG.A0T = true;
                InterfaceC01950Iu interfaceC01950Iu = c0uG.A0S;
                if (interfaceC01950Iu != null) {
                    interfaceC01950Iu.cancel();
                }
                C0u9 c0u9 = this.A0D;
                C0IV c0iv = this.A01;
                synchronized (c0u9) {
                    C0JF c0jf = c0u9.A04;
                    Map<C0IV, C0u8<?>> map = this.A09 ? c0jf.A01 : c0jf.A00;
                    if (equals(map.get(c0iv))) {
                        map.remove(c0iv);
                    }
                }
            }
            if ((this.A07 || this.A06) && this.A0M.get() == 0) {
                A00(this);
            }
        }
    }

    final synchronized default void A05(C05500rb c05500rb, Executor executor) {
        this.A0L.A00();
        this.A0G.A00.add(new C0J9(c05500rb, executor));
        if (this.A07) {
            A01(this, 1);
            executor.execute(new C0J7(this, c05500rb));
        } else if (this.A06) {
            A01(this, 1);
            executor.execute(new C0J6(this, c05500rb));
        } else {
            if (!(this.A0N ? false : true)) {
                throw AnonymousClass001.A0M("Cannot add callbacks to a cancelled EngineJob");
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Jd;LX/0Jd;LX/0Jd;LX/0Jd;Lcom/bumptech/glide/load/engine/EngineJobListener;Lcom/bumptech/glide/load/engine/EngineResource$ResourceListener;LX/09N<LX/0u8<*>;>;)V */
    default C0u8(C09N c09n, C0u9 c0u9, C0u9 c0u92, ExecutorServiceC02010Jd executorServiceC02010Jd, ExecutorServiceC02010Jd executorServiceC02010Jd2, ExecutorServiceC02010Jd executorServiceC02010Jd3, ExecutorServiceC02010Jd executorServiceC02010Jd4) {
        C0J8 c0j8 = A0O;
        this.A0G = new C0JA();
        this.A0L = new C0rP();
        this.A0M = new AtomicInteger();
        this.A0I = executorServiceC02010Jd;
        this.A0J = executorServiceC02010Jd2;
        this.A0K = executorServiceC02010Jd3;
        this.A0H = executorServiceC02010Jd4;
        this.A0D = c0u9;
        this.A0E = c0u92;
        this.A0C = c09n;
        this.A0F = c0j8;
    }

    final default void A03(C0uG<?> c0uG) {
        (this.A0B ? this.A0K : this.A0A ? this.A0H : this.A0J).execute(c0uG);
    }

    @NonNull
    final default AbstractC02400Lb A4i() {
        return this.A0L;
    }
}
