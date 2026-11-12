package X;

/* renamed from: X.0Zv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC08690Zv {
    public final int A00;

    static {
        int length = "xml ".length();
        C0PR.A03(AnonymousClass002.A1R(length, 4));
        for (int i = 0; i < length; i++) {
            "xml ".charAt(i);
        }
    }

    public AbstractC08690Zv(int i) {
        this.A00 = i;
    }

    public static String A00(int i) {
        StringBuilder sbA0o = AnonymousClass000.A0o("");
        sbA0o.append((char) ((i >> 24) & 255));
        sbA0o.append((char) ((i >> 16) & 255));
        sbA0o.append((char) ((i >> 8) & 255));
        return AnonymousClass001.A0j(sbA0o, (char) (i & 255));
    }

    public String toString() {
        return A00(this.A00);
    }
}
