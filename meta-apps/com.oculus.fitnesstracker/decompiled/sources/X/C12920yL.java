package X;

/* renamed from: X.0yL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12920yL implements C0w0 {
    public final InterfaceC12520xX A00;

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("CoroutineScope(coroutineContext=");
        A0h.append(this.A00);
        return C06910gm.A0o(A0h, ')');
    }

    public C12920yL(InterfaceC12520xX interfaceC12520xX) {
        this.A00 = interfaceC12520xX;
    }

    @Override // X.C0w0
    public final InterfaceC12520xX getCoroutineContext() {
        return this.A00;
    }
}
