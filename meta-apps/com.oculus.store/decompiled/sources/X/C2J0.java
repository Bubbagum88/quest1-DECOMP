package X;

import android.content.Context;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;

/* renamed from: X.2J0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2J0 {
    public static C2J0 A01;
    public static final PorterDuff.Mode A02 = PorterDuff.Mode.SRC_IN;
    public C2F9 A00;

    public static synchronized C2J0 A00() {
        if (A01 == null) {
            A01();
        }
        return A01;
    }

    public static synchronized void A01() {
        C2F9 c2f9;
        if (A01 == null) {
            C2J0 c2j0 = new C2J0();
            A01 = c2j0;
            synchronized (C2F9.class) {
                try {
                    c2f9 = C2F9.A05;
                    if (c2f9 == null) {
                        c2f9 = new C2F9();
                        C2F9.A05 = c2f9;
                    }
                } catch (Throwable th) {
                    throw th;
                }
            }
            c2j0.A00 = c2f9;
            C2F9 c2f92 = A01.A00;
            C45672Hh c45672Hh = new C45672Hh();
            synchronized (c2f92) {
                try {
                    c2f92.A01 = c45672Hh;
                } finally {
                }
            }
        }
    }

    public final synchronized Drawable A02(Context context, int i) {
        return this.A00.A03(context, i);
    }
}
