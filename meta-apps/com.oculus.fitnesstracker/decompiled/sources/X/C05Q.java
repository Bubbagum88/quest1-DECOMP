package X;

/* renamed from: X.05Q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05Q extends C007108u {
    public static final long serialVersionUID = 1;

    @Override // X.C007108u, X.C0JV, X.C0a1
    public final EnumC05240cF A03() {
        return EnumC05240cF.EXTERNAL_PROPERTY;
    }

    @Override // X.C007108u, X.C0JV, X.C0a1
    public final C0a1 A04(C0LQ c0lq) {
        return c0lq == this._property ? this : new C05Q(c0lq, this);
    }

    public C05Q(C0LQ c0lq, C05Q c05q) {
        super(c0lq, c05q);
    }

    public C05Q(C0LL c0ll, C0a0 c0a0, Class cls, String str, boolean z) {
        super(c0ll, c0a0, cls, str, z);
    }
}
