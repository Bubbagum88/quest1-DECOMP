package kotlin;

import java.util.concurrent.TimeUnit;

/* renamed from: X.0CS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CS<T> implements InterfaceC04220k1<T>, C0xe {
    public C0xe A00;
    public final long A01;
    public final AbstractC04150ju A02;
    public final TimeUnit A03;
    public final C0xf<? super T> A04;

    @Override // kotlin.C0xe
    public final void cancel() {
        this.A00.cancel();
        this.A02.dispose();
    }

    @Override // kotlin.C0xf
    public final void onComplete() {
        this.A02.A02(new Runnable() { // from class: X.137
            public static final String __redex_internal_original_name = "FlowableDelay$DelaySubscriber$OnComplete";

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    C0CS c0cs = C0CS.this;
                    c0cs.A04.onComplete();
                    c0cs.A02.dispose();
                } catch (Throwable th) {
                    C0CS.this.A02.dispose();
                    throw th;
                }
            }
        }, this.A03, this.A01);
    }

    @Override // kotlin.C0xf
    public final void onError(final Throwable th) {
        this.A02.A02(new Runnable(th) { // from class: X.136
            public static final String __redex_internal_original_name = "FlowableDelay$DelaySubscriber$OnError";
            public final Throwable A00;

            {
                this.A00 = th;
            }

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    C0CS c0cs = C0CS.this;
                    c0cs.A04.onError(this.A00);
                    c0cs.A02.dispose();
                } catch (Throwable th2) {
                    C0CS.this.A02.dispose();
                    throw th2;
                }
            }
        }, this.A03, 0L);
    }

    @Override // kotlin.C0xf
    public final void onNext(final T t) {
        this.A02.A02(new Runnable(t) { // from class: X.135
            public static final String __redex_internal_original_name = "FlowableDelay$DelaySubscriber$OnNext";
            public final T A00;

            {
                this.A00 = t;
            }

            /* JADX WARN: Multi-variable type inference failed */
            @Override // java.lang.Runnable
            public final void run() {
                C0CS.this.A04.onNext(this.A00);
            }
        }, this.A03, this.A01);
    }

    @Override // kotlin.C0xf
    public final void onSubscribe(C0xe c0xe) {
        if (C0hm.validate(this.A00, c0xe)) {
            this.A00 = c0xe;
            this.A04.onSubscribe(this);
        }
    }

    @Override // kotlin.C0xe
    public final void request(long j) {
        this.A00.request(j);
    }

    public C0CS(AbstractC04150ju abstractC04150ju, TimeUnit timeUnit, C0xf c0xf, long j) {
        this.A04 = c0xf;
        this.A01 = j;
        this.A03 = timeUnit;
        this.A02 = abstractC04150ju;
    }
}
