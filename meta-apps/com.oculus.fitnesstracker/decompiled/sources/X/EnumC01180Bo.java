package X;

import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.0Bo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC01180Bo {
    REMOVED,
    VISIBLE,
    GONE,
    INVISIBLE;

    public static EnumC01180Bo from(int i) {
        if (i == 0) {
            return VISIBLE;
        }
        if (i == 4) {
            return INVISIBLE;
        }
        if (i == 8) {
            return GONE;
        }
        throw AnonymousClass000.A0E(C000200j.A0C("Unknown visibility ", i));
    }

    public void applyState(View view) {
        int[] iArr = C0Bn.A01;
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

    public static EnumC01180Bo from(View view) {
        if (view.getAlpha() == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER && view.getVisibility() == 0) {
            return INVISIBLE;
        }
        return from(view.getVisibility());
    }
}
