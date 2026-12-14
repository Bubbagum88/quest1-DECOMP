package kotlin;

import io.reactivex.annotations.NonNull;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0hl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02970hl<T> implements InterfaceC067813q<T>, InterfaceC067413f {
    public final AtomicReference<InterfaceC067413f> upstream = new AtomicReference<>();

    public void onStart() {
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this.upstream);
    }

    public final boolean isDisposed() {
        return AnonymousClass001.A1Z(this.upstream.get(), EnumC04080jn.DISPOSED);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSubscribe(@NonNull InterfaceC067413f interfaceC067413f) {
        AtomicReference<InterfaceC067413f> atomicReference = this.upstream;
        Class<?> cls = getClass();
        C13F.A04(interfaceC067413f, "next is null");
        if (atomicReference.compareAndSet(null, interfaceC067413f)) {
            return;
        }
        interfaceC067413f.dispose();
        if (atomicReference.get() != EnumC04080jn.DISPOSED) {
            String name = cls.getName();
            C12U.A07(new C13X(C03K.A0F("It is not allowed to subscribe with a(n) ", name, " multiple times. Please create a fresh instance of ", name, " and subscribe that to the target source instead.")));
        }
    }
}
