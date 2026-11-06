package X;

import android.content.Context;
import android.util.DisplayMetrics;
import android.view.WindowManager;

/* renamed from: X.1Fm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC24881Fm {
    public static DisplayMetrics A00;

    public static final DisplayMetrics A00() {
        DisplayMetrics displayMetrics = A00;
        if (displayMetrics != null) {
            return displayMetrics;
        }
        throw new IllegalStateException("DisplayMetricsHolder must be initialized with initDisplayMetricsIfNotInitialized or initDisplayMetrics");
    }

    public static final void A01(Context context) {
        C12060fs.A0P(context, 0);
        DisplayMetrics displayMetrics = context.getResources().getDisplayMetrics();
        DisplayMetrics displayMetrics2 = new DisplayMetrics();
        displayMetrics2.setTo(displayMetrics);
        try {
            Object systemService = context.getSystemService("window");
            C12060fs.A0Y(systemService, "null cannot be cast to non-null type android.view.WindowManager");
            ((WindowManager) systemService).getDefaultDisplay().getRealMetrics(displayMetrics2);
        } catch (Exception unused) {
        }
        if (displayMetrics.densityDpi != displayMetrics2.densityDpi && C1FG.A00.useWindowDensityForDisplayMetricsAndroid()) {
            displayMetrics2.density = displayMetrics.density;
            displayMetrics2.densityDpi = displayMetrics.densityDpi;
        }
        displayMetrics2.scaledDensity = displayMetrics.scaledDensity;
        A00 = displayMetrics2;
    }
}
