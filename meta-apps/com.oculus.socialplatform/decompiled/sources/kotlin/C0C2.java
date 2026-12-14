package kotlin;

import android.widget.EdgeEffect;
import androidx.annotation.NonNull;
import com.oculus.qplclient.Utils;

/* renamed from: X.0C2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0C2 {
    public static float A00(@NonNull EdgeEffect edgeEffect) {
        return C07t.A00() ? C0C1.A00(edgeEffect) : Utils.MEMORY_PRESSURE_0;
    }

    public static float A01(@NonNull EdgeEffect edgeEffect, float f, float f2) {
        if (C07t.A00()) {
            return C0C1.A01(edgeEffect, f, f2);
        }
        edgeEffect.onPull(f, f2);
        return f;
    }
}
