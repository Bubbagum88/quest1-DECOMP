package kotlin;

import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;

/* renamed from: X.0Dc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC00840Dc {
    REMOVED,
    VISIBLE,
    GONE,
    INVISIBLE;

    @NonNull
    public static EnumC00840Dc from(int i) {
        if (i == 0) {
            return VISIBLE;
        }
        if (i == 4) {
            return INVISIBLE;
        }
        if (i == 8) {
            return GONE;
        }
        throw AnonymousClass000.A0G(AnonymousClass008.A05("Unknown visibility ", i));
    }

    public void applyState(@NonNull View view) {
        int i;
        int[] iArr = C0Da.A01;
        int iOrdinal = ordinal();
        int i2 = iArr[iOrdinal];
        if (iOrdinal == 0) {
            ViewGroup viewGroup = (ViewGroup) view.getParent();
            if (viewGroup != null) {
                if (AbstractC02780Vg.A0F(2)) {
                    Log.v("FragmentManager", AnonymousClass000.A0N(viewGroup, " from container ", AnonymousClass000.A0W(view, "SpecialEffectsController: Removing view ")));
                }
                viewGroup.removeView(view);
                return;
            }
            return;
        }
        if (i2 == 2) {
            if (AbstractC02780Vg.A0F(2)) {
                StringBuilder sbA0X = AnonymousClass000.A0X("SpecialEffectsController: Setting view ");
                sbA0X.append(view);
                Log.v("FragmentManager", AnonymousClass000.A0Q(" to VISIBLE", sbA0X));
            }
            i = 0;
        } else if (i2 != 3) {
            i = 4;
            if (i2 != 4) {
                return;
            }
            if (AbstractC02780Vg.A0F(2)) {
                StringBuilder sbA0X2 = AnonymousClass000.A0X("SpecialEffectsController: Setting view ");
                sbA0X2.append(view);
                Log.v("FragmentManager", AnonymousClass000.A0Q(" to INVISIBLE", sbA0X2));
            }
        } else {
            if (AbstractC02780Vg.A0F(2)) {
                StringBuilder sbA0X3 = AnonymousClass000.A0X("SpecialEffectsController: Setting view ");
                sbA0X3.append(view);
                Log.v("FragmentManager", AnonymousClass000.A0Q(" to GONE", sbA0X3));
            }
            i = 8;
        }
        view.setVisibility(i);
    }

    @NonNull
    public static EnumC00840Dc from(@NonNull View view) {
        if (view.getAlpha() == 0.0f && view.getVisibility() == 0) {
            return INVISIBLE;
        }
        return from(view.getVisibility());
    }
}
