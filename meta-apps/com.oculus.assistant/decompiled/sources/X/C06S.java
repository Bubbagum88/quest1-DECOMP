package X;

import android.content.res.Resources;
import android.util.Log;
import android.util.TypedValue;
import com.oculus.os.SettingsManager;

/* renamed from: X.06S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06S {
    public static C06S A01;
    public int A00;

    public static synchronized C06S A00() {
        C06S c06s;
        synchronized (C06S.class) {
            c06s = A01;
            if (c06s == null) {
                c06s = new C06S();
                A01 = c06s;
            }
        }
        return c06s;
    }

    public final float A01(Resources resources, float f) {
        float f2;
        int i = this.A00;
        if (i == -1) {
            i = -2;
        } else {
            if (i == 1) {
                f2 = TypedValue.applyDimension(2, 2, resources.getDisplayMetrics());
                return f + f2;
            }
            if (i == 2) {
                i = 4;
            } else if (i == 3) {
                i = 6;
            }
        }
        f2 = TypedValue.applyDimension(2, i, resources.getDisplayMetrics());
        return f + f2;
    }

    public C06S() {
        try {
            this.A00 = new SettingsManager().getInt("font_size", 0);
        } catch (Exception e) {
            Log.e("OCUI", "Could not get font scale from SettingsManager. Using default size instead.", e);
        }
    }
}
