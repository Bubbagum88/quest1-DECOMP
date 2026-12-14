package kotlin;

import androidx.recyclerview.widget.RecyclerView;
import io.reactivex.annotations.Nullable;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.00l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C001500l<T> extends C04W<T> implements InterfaceC04220k1<T> {
    public static final long serialVersionUID = -2514538129242366402L;
    public volatile boolean cancelled;
    public volatile boolean done;
    public final C0xf<? super T> downstream;
    public Throwable error;
    public final C13V onOverflow;
    public boolean outputFused;
    public final InterfaceC03900jR<T> queue;
    public C0xe upstream;
    public final AtomicLong requested = new AtomicLong();
    public final boolean delayError = false;

    public C001500l(C13V c13v, C0xf c0xf, int i) {
        this.downstream = c0xf;
        this.onOverflow = c13v;
        this.queue = new C007909t(i);
    }

    @Override // kotlin.C0xf
    public final void onComplete() {
        this.done = true;
        if (this.outputFused) {
            this.downstream.onComplete();
        } else {
            A00();
        }
    }

    @Override // kotlin.InterfaceC03910jS
    public final int requestFusion(int i) {
        if ((i & 2) == 0) {
            return 0;
        }
        this.outputFused = true;
        return 2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0015, code lost:
    
        if (r1 != null) goto L12;
     */
    /* JADX WARN: Incorrect types in method signature: (ZZLX/0xf<-TT;>;)Z */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final boolean A01(kotlin.C0xf r4, boolean r5, boolean r6) {
        /*
            r3 = this;
            boolean r0 = r3.cancelled
            r2 = 1
            if (r0 == 0) goto Lb
            X.0jR<T> r0 = r3.queue
            r0.clear()
            return r2
        Lb:
            if (r5 == 0) goto L2b
            boolean r0 = r3.delayError
            if (r0 == 0) goto L1b
            if (r6 == 0) goto L2b
            java.lang.Throwable r1 = r3.error
            if (r1 == 0) goto L27
        L17:
            r4.onError(r1)
            return r2
        L1b:
            java.lang.Throwable r1 = r3.error
            if (r1 == 0) goto L25
            X.0jR<T> r0 = r3.queue
            r0.clear()
            goto L17
        L25:
            if (r6 == 0) goto L2b
        L27:
            r4.onComplete()
            return r2
        L2b:
            r2 = 0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C001500l.A01(X.0xf, boolean, boolean):boolean");
    }

    @Override // kotlin.C0xe
    public final void cancel() {
        if (this.cancelled) {
            return;
        }
        this.cancelled = true;
        this.upstream.cancel();
        if (getAndIncrement() == 0) {
            this.queue.clear();
        }
    }

    @Override // kotlin.AnonymousClass139
    public final void clear() {
        this.queue.clear();
    }

    @Override // kotlin.AnonymousClass139
    public final boolean isEmpty() {
        return this.queue.isEmpty();
    }

    @Override // kotlin.C0xf
    public final void onError(Throwable th) {
        this.error = th;
        this.done = true;
        if (this.outputFused) {
            this.downstream.onError(th);
        } else {
            A00();
        }
    }

    @Override // kotlin.C0xf
    public final void onNext(T t) {
        if (this.queue.offer(t)) {
            if (this.outputFused) {
                this.downstream.onNext(null);
                return;
            } else {
                A00();
                return;
            }
        }
        this.upstream.cancel();
        C13Z c13z = new C13Z("Buffer is full");
        try {
            this.onOverflow.run();
        } catch (Throwable th) {
            C067013a.A01(th);
            c13z.initCause(th);
        }
        onError(c13z);
    }

    @Override // kotlin.C0xf
    public final void onSubscribe(C0xe c0xe) {
        if (C0hm.validate(this.upstream, c0xe)) {
            this.upstream = c0xe;
            this.downstream.onSubscribe(this);
            c0xe.request(RecyclerView.FOREVER_NS);
        }
    }

    @Override // kotlin.AnonymousClass139
    @Nullable
    public final T poll() throws Exception {
        return this.queue.poll();
    }

    @Override // kotlin.C0xe
    public final void request(long j) {
        if (this.outputFused || !C0hm.validate(j)) {
            return;
        }
        C12j.A00(this.requested, j);
        A00();
    }

    private final void A00() {
        if (getAndIncrement() == 0) {
            InterfaceC03900jR<T> interfaceC03900jR = this.queue;
            C0xf<? super T> c0xf = this.downstream;
            int i = 1;
            while (!A01(c0xf, this.done, interfaceC03900jR.isEmpty())) {
                long j = this.requested.get();
                long j2 = 0;
                while (j2 != j) {
                    boolean z = this.done;
                    T poll = interfaceC03900jR.poll();
                    boolean A1X = AnonymousClass001.A1X(poll);
                    if (!A01(c0xf, z, A1X)) {
                        if (A1X) {
                            break;
                        }
                        c0xf.onNext(poll);
                        j2++;
                    } else {
                        return;
                    }
                }
                if (j2 == j && A01(c0xf, this.done, interfaceC03900jR.isEmpty())) {
                    return;
                }
                if (j2 != 0 && j != RecyclerView.FOREVER_NS) {
                    this.requested.addAndGet(-j2);
                }
                i = addAndGet(-i);
                if (i == 0) {
                    return;
                }
            }
        }
    }
}
