package X;

import android.content.Context;

/* renamed from: X.11H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C11H {
    public static C1WJ A00;
    public static C1UV A01 = C11K.A00;

    public static synchronized C1WJ A00(Context context) {
        return A01(context);
    }

    public static synchronized C1WJ A01(Context context) {
        if (A00 == null) {
            try {
                C1WJ c1wj = new C1WJ(context, A01);
                A00 = c1wj;
                c1wj.A0D(null);
            } catch (Exception e) {
                throw new RuntimeException(e);
            }
        }
        return A00;
    }
}
