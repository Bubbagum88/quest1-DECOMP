package X;

/* renamed from: X.0Pp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02500Pp {
    public static final String[] A00 = {"facebook-hardware.com", "facebook.com", "facebookvirtualassistant.com", "facebookstudy.com", "fbcdn.net", "fbsbx.com", "freebasics.com", "internet.org", "instagram.com", "novi.com", "oculus.com", "viewpointsfromfacebook.com", "whatsapp.com"};

    public static void A02(C13O c13o, String[] strArr) {
        for (String str : strArr) {
            for (String str2 : A00) {
                c13o.A01(str2, AnonymousClass000.A0G(str, AnonymousClass000.A0N("sha256/")));
                c13o.A01(AnonymousClass000.A0G(str2, AnonymousClass000.A0N("*.")), AnonymousClass000.A0G(str, AnonymousClass000.A0N("sha256/")));
            }
        }
    }

    public static C13N A00() {
        C13O c13o = new C13O();
        A02(c13o, C02490Po.A00);
        return c13o.A00();
    }

    public static C13N A01(long j) {
        return j < System.currentTimeMillis() - 31536000000L ? C13N.A02 : A00();
    }
}
