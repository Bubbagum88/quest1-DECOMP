package kotlin;

import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import com.oculus.qplclient.Utils;

/* renamed from: X.0EB, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0EB {
    REMOVED,
    VISIBLE,
    GONE,
    INVISIBLE;

    @NonNull
    public static C0EB from(int i) {
        if (i == 0) {
            return VISIBLE;
        }
        if (i == 4) {
            return INVISIBLE;
        }
        if (i == 8) {
            return GONE;
        }
        throw AnonymousClass001.A0M(C03K.A03("Unknown visibility ", i));
    }

    public void applyState(@NonNull View view) {
        int[] iArr = C0E9.A01;
        int ordinal = ordinal();
        int i = iArr[ordinal];
        int i2 = 0;
        if (ordinal == 0) {
            ViewGroup viewGroup = (ViewGroup) view.getParent();
            if (viewGroup != null) {
                viewGroup.removeView(view);
                return;
            }
            return;
        }
        if (i != 2) {
            i2 = 8;
            if (i != 3) {
                i2 = 4;
                if (i != 4) {
                    return;
                }
            }
        }
        view.setVisibility(i2);
    }

    @NonNull
    public static C0EB from(@NonNull View view) {
        if (view.getAlpha() == Utils.MEMORY_PRESSURE_0 && view.getVisibility() == 0) {
            return INVISIBLE;
        }
        return from(view.getVisibility());
    }
}
