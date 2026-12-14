package X;

/* renamed from: X.0YR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0YR {
    public static boolean A00(C0YT c0yt, Object obj) {
        if (obj != c0yt) {
            if (obj instanceof C0YT) {
                C0YT c0yt2 = (C0YT) obj;
                if (c0yt.size() == c0yt2.size() && c0yt.entrySet().size() == c0yt2.entrySet().size()) {
                    for (C0Hv c0Hv : c0yt2.entrySet()) {
                        if (c0yt.A1t(c0Hv.A01()) != c0Hv.A00()) {
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }
}
