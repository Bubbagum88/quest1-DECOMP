package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* JADX WARN: Unexpected interfaces in signature: [io.reactivex.observers.LambdaConsumerIntrospection] */
/* renamed from: X.0jM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03850jM extends AtomicReference<InterfaceC067413f> implements AnonymousClass145, InterfaceC067413f {
    public static final long serialVersionUID = -7545121636549663526L;

    @Override // kotlin.AnonymousClass145
    public final void onComplete() {
        lazySet(EnumC04080jn.DISPOSED);
    }

    @Override // kotlin.AnonymousClass145
    public final void onError(Throwable th) {
        lazySet(EnumC04080jn.DISPOSED);
        C12U.A07(new C13Y(th));
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }

    @Override // kotlin.AnonymousClass145
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.setOnce(this, interfaceC067413f);
    }
}
