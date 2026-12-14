package kotlin;

import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.00G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00G<T> extends C00S<T> implements InterfaceC04220k1<T> {
    public static final long serialVersionUID = -5526049321428043809L;
    public final T defaultValue;
    public boolean done;
    public final boolean failOnEmpty;
    public C0xe upstream;

    public C00G(C0xf c0xf, boolean z) {
        super(c0xf);
        this.defaultValue = null;
        this.failOnEmpty = z;
    }

    @Override // kotlin.C0xf
    public final void onComplete() {
        if (this.done) {
            return;
        }
        this.done = true;
        T t = this.value;
        this.value = null;
        if (t != null || (t = this.defaultValue) != null) {
            A00(t);
            return;
        }
        boolean z = this.failOnEmpty;
        C0xf<? super T> c0xf = this.downstream;
        if (z) {
            c0xf.onError(AnonymousClass002.A08());
        } else {
            c0xf.onComplete();
        }
    }

    @Override // kotlin.C0xf
    public final void onError(Throwable th) {
        if (this.done) {
            C12U.A07(th);
        } else {
            this.done = true;
            this.downstream.onError(th);
        }
    }

    @Override // kotlin.C0xf
    public final void onNext(T t) {
        if (this.done) {
            return;
        }
        if (this.value == null) {
            this.value = t;
            return;
        }
        this.done = true;
        this.upstream.cancel();
        this.downstream.onError(AnonymousClass001.A0M("Sequence contains more than one element!"));
    }

    @Override // kotlin.C0xf
    public final void onSubscribe(C0xe c0xe) {
        if (C0hm.validate(this.upstream, c0xe)) {
            this.upstream = c0xe;
            this.downstream.onSubscribe(this);
            c0xe.request(RecyclerView.FOREVER_NS);
        }
    }

    @Override // kotlin.C00S, kotlin.C0xe
    public final void cancel() {
        super.cancel();
        this.upstream.cancel();
    }
}
