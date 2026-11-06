package X;

import android.content.Context;

/* renamed from: X.12u, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C12u {
    public static final C222711y A00(Context context) {
        C222711y c222711y;
        C12060fs.A0P(context, 0);
        synchronized (C222711y.class) {
            c222711y = C222711y.A04;
            if (c222711y == null) {
                c222711y = new C222711y(context);
                C222711y.A04 = c222711y;
            }
            C12060fs.A0O(c222711y);
        }
        return c222711y;
    }
}
