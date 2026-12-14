package kotlin;

/* renamed from: X.0Bt, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Bt<T> extends AbstractC04210k0<T> implements C13A<T> {
    public final T A00;

    @Override // kotlin.AbstractC04210k0
    public final void A02(AnonymousClass140<? super T> anonymousClass140) {
        anonymousClass140.onSubscribe(C05y.INSTANCE);
        anonymousClass140.onSuccess(this.A00);
    }

    public C0Bt(T t) {
        this.A00 = t;
    }

    @Override // kotlin.C13A, java.util.concurrent.Callable
    public final T call() {
        return this.A00;
    }
}
