package X;

/* renamed from: X.0fh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11970fh implements InterfaceC11790fN {
    public final InterfaceC31911fw A00;

    public C11970fh(InterfaceC31911fw interfaceC31911fw) {
        this.A00 = interfaceC31911fw;
    }

    @Override // X.InterfaceC11790fN
    public final InterfaceC31911fw getCoroutineContext() {
        return this.A00;
    }

    public final String toString() {
        return AnonymousClass003.A0X(this.A00, AnonymousClass000.A0o("CoroutineScope(coroutineContext="));
    }
}
