package kotlin;

import androidx.recyclerview.widget.RecyclerView;
import java.util.Arrays;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0CJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CJ<T> extends AtomicInteger implements InterfaceC04220k1<T> {
    public static final long serialVersionUID = -7098360935104053232L;
    public final C0xf<? super T> downstream;
    public final C13L<? super Throwable> predicate;
    public long produced;
    public long remaining;
    public final C0hn sa;
    public final C0xg<? extends T> source;

    @Override // kotlin.C0xf
    public final void onComplete() {
        this.downstream.onComplete();
    }

    @Override // kotlin.C0xf
    public final void onError(Throwable th) {
        long j = this.remaining;
        if (j != RecyclerView.FOREVER_NS) {
            this.remaining = j - 1;
        }
        if (j != 0) {
            try {
                if (this.predicate.test(th)) {
                    A00();
                    return;
                }
            } catch (Throwable th2) {
                C067013a.A01(th2);
                this.downstream.onError(new C067113b(Arrays.asList(th, th2)));
                return;
            }
        }
        this.downstream.onError(th);
    }

    @Override // kotlin.C0xf
    public final void onNext(T t) {
        this.produced++;
        this.downstream.onNext(t);
    }

    @Override // kotlin.C0xf
    public final void onSubscribe(C0xe c0xe) {
        this.sa.A02(c0xe);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0xf<-TT;>;JLX/13L<-Ljava/lang/Throwable;>;LX/0hn;LX/0xg<+TT;>;)V */
    public C0CJ(C13L c13l, C0hn c0hn, C0xg c0xg, C0xf c0xf, long j) {
        this.downstream = c0xf;
        this.sa = c0hn;
        this.source = c0xg;
        this.predicate = c13l;
        this.remaining = j;
    }

    public final void A00() {
        if (getAndIncrement() == 0) {
            int i = 1;
            while (!this.sa.cancelled) {
                long j = this.produced;
                if (j != 0) {
                    this.produced = 0L;
                    this.sa.A01(j);
                }
                this.source.A9U(this);
                i = addAndGet(-i);
                if (i == 0) {
                    return;
                }
            }
        }
    }
}
