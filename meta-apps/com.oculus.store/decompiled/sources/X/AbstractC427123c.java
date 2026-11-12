package X;

import android.R;
import android.app.Activity;
import android.content.res.TypedArray;
import android.graphics.Color;
import android.os.Build;
import android.view.Window;

/* renamed from: X.23c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC427123c {
    public static boolean A00;
    public static final int A02 = Color.argb(230, 255, 255, 255);
    public static final int A01 = Color.argb(128, 27, 27, 27);

    public static final void A00(Activity activity) {
        if (Build.VERSION.SDK_INT >= 35 && activity.getApplicationInfo().targetSdkVersion >= 35) {
            boolean z = true;
            if (Build.VERSION.SDK_INT < 36) {
                TypedArray typedArrayObtainStyledAttributes = activity.getTheme().obtainStyledAttributes(new int[]{R.attr.windowOptOutEdgeToEdgeEnforcement});
                C12060fs.A0L(typedArrayObtainStyledAttributes);
                try {
                    z = !typedArrayObtainStyledAttributes.getBoolean(0, false);
                } finally {
                    typedArrayObtainStyledAttributes.recycle();
                }
            }
            A00 = z;
        }
        if (A00) {
            Window window = activity.getWindow();
            C12060fs.A0L(window);
            A01(window);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0076  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A01(android.view.Window r8) {
        /*
            r5 = 0
            r7 = 0
            X.C24Q.A00(r8, r5)
            android.view.View r0 = r8.getDecorView()
            X.2L6 r4 = new X.2L6
            r4.<init>(r0, r8)
            android.content.Context r0 = r8.getContext()
            X.C12060fs.A0L(r0)
            r6 = 0
            android.content.res.Resources r0 = r0.getResources()
            android.content.res.Configuration r0 = r0.getConfiguration()
            int r0 = r0.uiMode
            r1 = r0 & 48
            r0 = 32
            if (r1 != r0) goto L27
            r6 = 1
        L27:
            r8.setStatusBarColor(r5)
            int r3 = android.os.Build.VERSION.SDK_INT
            r0 = 29
            r2 = 1
            if (r3 < r0) goto L61
            r8.setNavigationBarColor(r5)
            r0 = 16844293(0x1010605, float:2.3697877E-38)
            int[] r1 = new int[]{r0}
            android.content.Context r0 = r8.getContext()
            android.content.res.Resources$Theme r0 = r0.getTheme()
            android.content.res.TypedArray r1 = r0.obtainStyledAttributes(r1)
            X.C12060fs.A0L(r1)
            boolean r0 = r1.getBoolean(r5, r2)     // Catch: java.lang.Throwable -> L5c
            r1.recycle()
            r8.setStatusBarContrastEnforced(r5)
            r8.setNavigationBarContrastEnforced(r0)
            if (r0 == 0) goto L6e
            r7 = r6 ^ 1
            goto L69
        L5c:
            r0 = move-exception
            r1.recycle()
            throw r0
        L61:
            if (r6 != 0) goto L7a
            r7 = 1
            int r0 = X.AbstractC427123c.A02
        L66:
            r8.setNavigationBarColor(r0)
        L69:
            X.24V r0 = r4.A00
            r0.A05(r7)
        L6e:
            android.view.WindowManager$LayoutParams r1 = r8.getAttributes()
            r0 = 30
            if (r3 < r0) goto L77
            r2 = 3
        L77:
            r1.layoutInDisplayCutoutMode = r2
            return
        L7a:
            int r0 = X.AbstractC427123c.A01
            goto L66
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC427123c.A01(android.view.Window):void");
    }
}
