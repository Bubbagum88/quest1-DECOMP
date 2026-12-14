package X;

import android.content.Context;
import android.util.DisplayMetrics;
import android.util.TypedValue;
import android.view.WindowManager;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.vrshell.panels.AndroidPanelApp;

/* renamed from: X.0C2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0C2 {
    public static DisplayMetrics A00;
    public static DisplayMetrics A01;

    public static float A02(float f) {
        return TypedValue.applyDimension(1, f, A01);
    }

    public static float A03(float f, int i) {
        DisplayMetrics displayMetrics = A01;
        return i != 0 ? f * displayMetrics.scaledDensity : TypedValue.applyDimension(1, f, displayMetrics);
    }

    public static double A00(float f) {
        return f / A01.density;
    }

    public static float A01(float f) {
        return TypedValue.applyDimension(1, f, A01);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0007, code lost:
    
        if (X.C0C2.A00 == null) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.facebook.react.bridge.WritableMap A04(double r3) {
        /*
            android.util.DisplayMetrics r0 = X.C0C2.A01
            if (r0 == 0) goto L9
            android.util.DisplayMetrics r0 = X.C0C2.A00
            r1 = 1
            if (r0 != 0) goto La
        L9:
            r1 = 0
        La:
            java.lang.String r0 = "DisplayMetricsHolder must be initialized with initDisplayMetricsIfNotInitialized or initDisplayMetrics"
            X.C01860Id.A05(r1, r0)
            com.facebook.react.bridge.WritableNativeMap r2 = X.AnonymousClass000.A0A()
            android.util.DisplayMetrics r0 = X.C0C2.A01
            com.facebook.react.bridge.WritableMap r1 = A05(r0, r3)
            java.lang.String r0 = "windowPhysicalPixels"
            r2.putMap(r0, r1)
            android.util.DisplayMetrics r0 = X.C0C2.A00
            com.facebook.react.bridge.WritableMap r1 = A05(r0, r3)
            java.lang.String r0 = "screenPhysicalPixels"
            r2.putMap(r0, r1)
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0C2.A04(double):com.facebook.react.bridge.WritableMap");
    }

    public static WritableMap A05(DisplayMetrics displayMetrics, double d) {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putInt(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, displayMetrics.widthPixels);
        A0A.putInt("height", displayMetrics.heightPixels);
        A0A.putDouble("scale", displayMetrics.density);
        A0A.putDouble("fontScale", d);
        A0A.putDouble("densityDpi", displayMetrics.densityDpi);
        return A0A;
    }

    public static void A06(Context context) {
        DisplayMetrics A06 = AnonymousClass001.A06(context);
        A01 = A06;
        DisplayMetrics displayMetrics = new DisplayMetrics();
        displayMetrics.setTo(A06);
        WindowManager windowManager = (WindowManager) context.getSystemService("window");
        C01860Id.A03(windowManager, "WindowManager is null!");
        windowManager.getDefaultDisplay().getRealMetrics(displayMetrics);
        A00 = displayMetrics;
    }
}
