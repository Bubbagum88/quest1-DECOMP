package X;

import android.graphics.DashPathEffect;
import android.graphics.PathEffect;
import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.0dn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC05780dn {
    SOLID,
    DASHED,
    DOTTED;

    public static PathEffect getPathEffect(EnumC05780dn enumC05780dn, float f) {
        float[] fArr;
        switch (enumC05780dn.ordinal()) {
            case 1:
                fArr = new float[4];
                f *= 3.0f;
                break;
            case 2:
                fArr = new float[4];
                break;
            default:
                return null;
        }
        fArr[0] = f;
        fArr[1] = f;
        fArr[2] = f;
        fArr[3] = f;
        return new DashPathEffect(fArr, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
    }
}
