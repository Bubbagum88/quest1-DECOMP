package kotlin;

import android.app.ActivityManager;
import android.content.Context;
import android.text.format.Formatter;
import android.util.DisplayMetrics;
import android.util.Log;
import com.oculus.appmanager.info.ApkUpdateInfoContract;

/* renamed from: X.0JX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JX {
    public final int A00;
    public final int A01;
    public final int A02;
    public final Context A03;

    public C0JX(ActivityManager activityManager, Context context, DisplayMetrics displayMetrics, float f) {
        this.A03 = context;
        int i = activityManager.isLowRamDevice() ? ApkUpdateInfoContract.UPDATE_TYPE_PATCH : 4194304;
        this.A00 = i;
        int round = Math.round(((activityManager.getMemoryClass() << 10) << 10) * (activityManager.isLowRamDevice() ? 0.33f : 0.4f));
        float f2 = (displayMetrics.widthPixels * displayMetrics.heightPixels) << 2;
        int round2 = Math.round(f * f2);
        int round3 = Math.round(f2 * 2.0f);
        int i2 = round - i;
        if (round3 + round2 <= i2) {
            this.A02 = round3;
        } else {
            float f3 = i2 / (f + 2.0f);
            round3 = Math.round(2.0f * f3);
            this.A02 = round3;
            round2 = Math.round(f3 * f);
        }
        this.A01 = round2;
        if (Log.isLoggable("MemorySizeCalculator", 3)) {
            Formatter.formatFileSize(this.A03, round3);
            Formatter.formatFileSize(this.A03, this.A01);
            Formatter.formatFileSize(this.A03, i);
            Formatter.formatFileSize(this.A03, round);
            activityManager.getMemoryClass();
            activityManager.isLowRamDevice();
        }
    }
}
