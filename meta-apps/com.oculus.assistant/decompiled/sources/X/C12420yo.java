package X;

/* renamed from: X.0yo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12420yo {
    public C0yu A00;
    public C0yw A01;
    public C0yw A02;
    public boolean A03;
    public boolean A04;
    public boolean A05;

    public static boolean A00(C12420yo c12420yo, C0yw c0yw) {
        String str;
        String str2;
        C0yw c0yw2 = c12420yo.A01;
        Object obj = c0yw.A00;
        Object obj2 = c0yw2.A00;
        return !((obj == obj2 || (obj != null && obj.equals(obj2))) && ((str = c0yw.A01) == (str2 = c0yw2.A01) || (str != null && str.equals(str2))));
    }

    public C12420yo(C0yu c0yu, Object obj, String str, boolean z) {
        this.A02 = new C0yw();
        this.A01 = new C0yw();
        this.A05 = false;
        this.A00 = C0yu.NotSet;
        this.A03 = false;
        this.A04 = false;
        this.A02 = new C0yw(obj, str);
        this.A01 = new C0yw(obj, str);
        this.A04 = z;
        this.A00 = c0yu;
    }

    public C12420yo() {
        this.A02 = new C0yw();
        this.A01 = new C0yw();
        this.A05 = false;
        this.A00 = C0yu.NotSet;
        this.A03 = false;
        this.A04 = false;
    }
}
