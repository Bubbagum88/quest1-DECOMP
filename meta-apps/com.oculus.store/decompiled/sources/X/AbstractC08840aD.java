package X;

/* renamed from: X.0aD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC08840aD {
    public final int A00;

    public AbstractC08840aD(int i) {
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
