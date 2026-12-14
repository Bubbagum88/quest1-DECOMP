package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0ip, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03530ip<U> extends AtomicReference<InterfaceC067413f> implements InterfaceC068013t<U> {
    public static final long serialVersionUID = -7449079488798789337L;
    public final InterfaceC068013t<? super U> downstream;
    public final C03520io<?, ?> parent;

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        C03520io<?, ?> c03520io = this.parent;
        c03520io.active = false;
        C03520io.A00(c03520io);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        this.parent.dispose();
        this.downstream.onError(th);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(U u) {
        this.downstream.onNext(u);
    }

    public C03530ip(InterfaceC068013t<? super U> interfaceC068013t, C03520io<?, ?> c03520io) {
        this.downstream = interfaceC068013t;
        this.parent = c03520io;
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.replace(this, interfaceC067413f);
    }
}
