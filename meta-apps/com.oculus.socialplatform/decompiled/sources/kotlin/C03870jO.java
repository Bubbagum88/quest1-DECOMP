package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* JADX WARN: Unexpected interfaces in signature: [io.reactivex.observers.LambdaConsumerIntrospection] */
/* renamed from: X.0jO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03870jO<T> extends AtomicReference<InterfaceC067413f> implements InterfaceC067813q<T>, InterfaceC067413f {
    public static final long serialVersionUID = -7012088219455310787L;
    public final C13Q<? super Throwable> onError;
    public final C13Q<? super T> onSuccess;

    @Override // kotlin.InterfaceC067813q
    public final void onError(Throwable th) {
        lazySet(EnumC04080jn.DISPOSED);
        try {
            this.onError.accept(th);
        } catch (Throwable th2) {
            C12U.A07(C067013a.A00(th2, th));
        }
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(T t) {
        lazySet(EnumC04080jn.DISPOSED);
        try {
            this.onSuccess.accept(t);
        } catch (Throwable th) {
            C067013a.A01(th);
            C12U.A07(th);
        }
    }

    public C03870jO(C13Q<? super T> c13q, C13Q<? super Throwable> c13q2) {
        this.onSuccess = c13q;
        this.onError = c13q2;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.setOnce(this, interfaceC067413f);
    }
}
