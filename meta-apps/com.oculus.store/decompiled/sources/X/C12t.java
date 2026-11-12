package X;

/* renamed from: X.12t, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C12t {
    public static final C12A A00() {
        final C232316o c232316oA00;
        synchronized (C15B.class) {
            C15C c15c = C15B.A02;
            if (c15c == null) {
                c15c = (C15C) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0A);
                C15B.A02 = c15c;
            }
            c232316oA00 = c15c.A00();
        }
        C12060fs.A0L(c232316oA00);
        C12A c12a = new C12A();
        c12a.A00 = new C0OV(c232316oA00) { // from class: X.158
            public static final AnonymousClass154 A01 = new AnonymousClass153() { // from class: X.154
                {
                    this.A01 = false;
                    this.A00 = null;
                }
            };
            public final C232316o A00;

            {
                this.A00 = c232316oA00;
            }

            @Override // X.C0OV
            public final AnonymousClass153 A1O(String str) {
                C232216n c232216nA00 = C232316o.A00(this.A00, C1VU.A00, str, false);
                if (c232216nA00 instanceof C232416p) {
                    return A01;
                }
                c232216nA00.A0E = true;
                AnonymousClass153 anonymousClass153 = new AnonymousClass153();
                anonymousClass153.A01 = false;
                anonymousClass153.A00 = c232216nA00;
                return anonymousClass153;
            }
        };
        return c12a;
    }
}
