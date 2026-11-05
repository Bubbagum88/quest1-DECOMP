package kotlin;

import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import com.oculus.qplclient.Utils;

/* renamed from: X.0Dv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC01680Dv {
    REMOVED,
    VISIBLE,
    GONE,
    INVISIBLE;

    @NonNull
    public static EnumC01680Dv from(int i) {
        if (i == 0) {
            return VISIBLE;
        }
        if (i == 4) {
            return INVISIBLE;
        }
        if (i == 8) {
            return GONE;
        }
        throw AnonymousClass000.A0H(C003303x.A00(i, "Unknown visibility "));
    }

    public void applyState(@NonNull View view) {
        int[] iArr = C01660Dt.A01;
        int iOrdinal = ordinal();
        int i = iArr[iOrdinal];
        int i2 = 0;
        if (iOrdinal == 0) {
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
    public static EnumC01680Dv from(@NonNull View view) {
        if (view.getAlpha() == Utils.MEMORY_PRESSURE_0 && view.getVisibility() == 0) {
            return INVISIBLE;
        }
        return from(view.getVisibility());
    }
}
