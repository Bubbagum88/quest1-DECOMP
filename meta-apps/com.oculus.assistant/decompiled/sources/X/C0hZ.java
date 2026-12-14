package X;

/* renamed from: X.0hZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0hZ {
    public static final C05820f2 A00() {
        if (C05820f2.A08 == null) {
            synchronized (C05820f2.A07) {
                if (C05820f2.A08 == null) {
                    C05820f2.A08 = new C05820f2();
                }
            }
        }
        C05820f2 c05820f2 = C05820f2.A08;
        if (c05820f2 != null) {
            return c05820f2;
        }
        throw C0S9.A0R("Required value was null.");
    }
}
