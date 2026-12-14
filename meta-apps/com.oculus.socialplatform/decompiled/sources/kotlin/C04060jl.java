package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0jl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04060jl extends AtomicReference<InterfaceC067413f> implements InterfaceC067413f {
    public static final long serialVersionUID = -754898800686245608L;

    public C04060jl(InterfaceC067413f interfaceC067413f) {
        lazySet(interfaceC067413f);
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }

    public C04060jl() {
    }
}
