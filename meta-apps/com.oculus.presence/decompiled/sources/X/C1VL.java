package X;

import android.content.Context;

/* renamed from: X.1VL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1VL {
    public static C1VL A01 = new C1VL();
    public C1VO A00 = null;

    public static C1VO A00(Context context) {
        C1VO c1vo;
        C1VL c1vl = A01;
        synchronized (c1vl) {
            c1vo = c1vl.A00;
            if (c1vo == null) {
                if (context.getApplicationContext() != null) {
                    context = context.getApplicationContext();
                }
                c1vo = new C1VO(context);
                c1vl.A00 = c1vo;
            }
        }
        return c1vo;
    }
}
