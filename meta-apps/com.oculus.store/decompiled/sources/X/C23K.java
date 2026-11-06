package X;

import android.content.Context;
import android.view.WindowManager;

/* renamed from: X.23K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C23K implements C23H {
    public static final C23K A00 = new C23K();

    @Override // X.C23H
    public final float A3m(Context context) {
        C12060fs.A0P(context, 0);
        return ((WindowManager) context.getSystemService(WindowManager.class)).getCurrentWindowMetrics().getDensity();
    }
}
