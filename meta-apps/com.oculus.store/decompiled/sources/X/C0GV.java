package X;

/* renamed from: X.0GV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GV {
    public C0HQ A00;
    public final InterfaceC03920Gr A01;

    public C0GV(InterfaceC03920Gr interfaceC03920Gr, C0HQ c0hq) {
        this.A00 = c0hq;
        this.A01 = interfaceC03920Gr;
    }

    public final String A00(String str) {
        C0HP c0hp = this.A00.A0n.get(str);
        if (c0hp != null) {
            return c0hp.A03.A05();
        }
        return null;
    }
}
