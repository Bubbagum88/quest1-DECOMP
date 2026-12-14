package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0iC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03160iC<T> extends AtomicReference<InterfaceC067413f> implements InterfaceC067813q<T>, AnonymousClass145, InterfaceC067413f {
    public static final long serialVersionUID = -2177128922851101253L;
    public final AnonymousClass145 downstream;
    public final C13M<? super T, ? extends AnonymousClass143> mapper;

    @Override // kotlin.AnonymousClass145
    public final void onComplete() {
        this.downstream.onComplete();
    }

    @Override // kotlin.InterfaceC067813q
    public final void onError(Throwable th) {
        this.downstream.onError(th);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(T t) {
        try {
            AnonymousClass143 apply = this.mapper.apply(t);
            C13F.A04(apply, "The mapper returned a null CompletableSource");
            AnonymousClass143 anonymousClass143 = apply;
            if (EnumC04080jn.isDisposed(get())) {
                return;
            }
            anonymousClass143.A9P(this);
        } catch (Throwable th) {
            C067013a.A01(th);
            onError(th);
        }
    }

    public C03160iC(AnonymousClass145 anonymousClass145, C13M<? super T, ? extends AnonymousClass143> c13m) {
        this.downstream = anonymousClass145;
        this.mapper = c13m;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.replace(this, interfaceC067413f);
    }
}
