package X;

/* renamed from: X.2A5, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2A5 extends C2B1 implements InterfaceC44762Bv {
    public static final Throwable A00 = new Throwable("Image load failure: null throwable");

    public C2A5() {
        super(C2CE.A00);
    }

    @Override // X.C2B1, android.graphics.drawable.Drawable
    public final boolean onLevelChange(int i) {
        C2A4 c2a4 = (C2A4) this;
        AnonymousClass208 anonymousClass208 = c2a4.A02;
        int i2 = c2a4.A01;
        int i3 = c2a4.A00;
        C15960nk c15960nk = c2a4.A03;
        anonymousClass208.A42(new C15540mq(null, c15960nk != null ? c15960nk.A04 : null, i2, i3, 5, 0, 0, i, 10000));
        return super.onLevelChange(i);
    }
}
