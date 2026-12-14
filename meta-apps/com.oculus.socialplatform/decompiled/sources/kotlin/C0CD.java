package kotlin;

import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.0CD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CD<T> implements InterfaceC04220k1<T>, InterfaceC067413f {
    public T A00;
    public C0xe A01;
    public boolean A02;
    public final AnonymousClass140<? super T> A03;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.A01.cancel();
        this.A01 = C0hm.CANCELLED;
    }

    @Override // kotlin.C0xf
    public final void onComplete() {
        if (this.A02) {
            return;
        }
        this.A02 = true;
        this.A01 = C0hm.CANCELLED;
        T t = this.A00;
        this.A00 = null;
        AnonymousClass140<? super T> anonymousClass140 = this.A03;
        if (t == null) {
            anonymousClass140.onComplete();
        } else {
            anonymousClass140.onSuccess(t);
        }
    }

    @Override // kotlin.C0xf
    public final void onError(Throwable th) {
        if (this.A02) {
            C12U.A07(th);
            return;
        }
        this.A02 = true;
        this.A01 = C0hm.CANCELLED;
        this.A03.onError(th);
    }

    @Override // kotlin.C0xf
    public final void onNext(T t) {
        if (this.A02) {
            return;
        }
        if (this.A00 == null) {
            this.A00 = t;
            return;
        }
        this.A02 = true;
        this.A01.cancel();
        this.A01 = C0hm.CANCELLED;
        this.A03.onError(AnonymousClass001.A0M("Sequence contains more than one element!"));
    }

    @Override // kotlin.C0xf
    public final void onSubscribe(C0xe c0xe) {
        if (C0hm.validate(this.A01, c0xe)) {
            this.A01 = c0xe;
            this.A03.onSubscribe(this);
            c0xe.request(RecyclerView.FOREVER_NS);
        }
    }

    public C0CD(AnonymousClass140<? super T> anonymousClass140) {
        this.A03 = anonymousClass140;
    }
}
