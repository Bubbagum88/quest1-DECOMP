package kotlin;

import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;

/* renamed from: X.De, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC0062De {
    REMOVED,
    VISIBLE,
    GONE,
    INVISIBLE;

    @NonNull
    public static EnumC0062De from(int i) {
        if (i == 0) {
            return VISIBLE;
        }
        if (i == 4) {
            return INVISIBLE;
        }
        if (i == 8) {
            return GONE;
        }
        throw AnonymousClass00.A08(C0Z.A01("Unknown visibility ", i));
    }

    public void applyState(@NonNull View view) {
        int[] iArr = C0061Dc.A01;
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
    public static EnumC0062De from(@NonNull View view) {
        if (view.getAlpha() == 0.0f && view.getVisibility() == 0) {
            return INVISIBLE;
        }
        return from(view.getVisibility());
    }
}
