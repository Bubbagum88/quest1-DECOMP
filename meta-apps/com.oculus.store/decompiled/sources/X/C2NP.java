package X;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.view.View;

/* renamed from: X.2NP, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2NP {
    public static Drawable A00(Context context, int i) {
        C2F9 c2f9;
        synchronized (C2F9.class) {
            c2f9 = C2F9.A05;
            if (c2f9 == null) {
                c2f9 = new C2F9();
                C2F9.A05 = c2f9;
            }
        }
        return c2f9.A03(context, i);
    }

    public static Drawable A01(View view, int i) {
        return A00(view.getContext(), i);
    }
}
