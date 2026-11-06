package X;

/* renamed from: X.1fW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31661fW {
    public static final Object A00 = new Object();
    public static volatile C31661fW A01;

    public static String A00(String tag) {
        int length = tag.length();
        StringBuilder sb = new StringBuilder(23);
        sb.append("WM-");
        if (length >= 20) {
            tag = tag.substring(0, 20);
        }
        sb.append(tag);
        return sb.toString();
    }

    public static void A01() {
        synchronized (A00) {
            if (A01 == null) {
                A01 = new C31661fW();
            }
        }
    }
}
