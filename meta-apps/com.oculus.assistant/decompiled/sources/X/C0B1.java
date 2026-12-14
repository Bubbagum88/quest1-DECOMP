package X;

import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.0B1, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0B1 {
    REMOVED,
    VISIBLE,
    GONE,
    INVISIBLE;

    public static C0B1 from(int i) {
        if (i == 0) {
            return VISIBLE;
        }
        if (i == 4) {
            return INVISIBLE;
        }
        if (i == 8) {
            return GONE;
        }
        throw AnonymousClass000.A09(AnonymousClass002.A01("Unknown visibility ", i));
    }

    public void applyState(View view) {
        int i;
        int[] iArr = C0B0.A01;
        int ordinal = ordinal();
        int i2 = iArr[ordinal];
        if (ordinal == 0) {
            ViewGroup viewGroup = (ViewGroup) view.getParent();
            if (viewGroup != null) {
                if (C008106n.A0H(2)) {
                    Log.v("FragmentManager", AnonymousClass000.A0D(viewGroup, " from container ", AnonymousClass000.A0M(view, "SpecialEffectsController: Removing view ")));
                }
                viewGroup.removeView(view);
                return;
            }
            return;
        }
        if (i2 == 2) {
            if (C008106n.A0H(2)) {
                StringBuilder A0N = AnonymousClass000.A0N("SpecialEffectsController: Setting view ");
                A0N.append(view);
                Log.v("FragmentManager", AnonymousClass000.A0G(" to VISIBLE", A0N));
            }
            i = 0;
        } else if (i2 != 3) {
            i = 4;
            if (i2 != 4) {
                return;
            }
            if (C008106n.A0H(2)) {
                StringBuilder A0N2 = AnonymousClass000.A0N("SpecialEffectsController: Setting view ");
                A0N2.append(view);
                Log.v("FragmentManager", AnonymousClass000.A0G(" to INVISIBLE", A0N2));
            }
        } else {
            if (C008106n.A0H(2)) {
                StringBuilder A0N3 = AnonymousClass000.A0N("SpecialEffectsController: Setting view ");
                A0N3.append(view);
                Log.v("FragmentManager", AnonymousClass000.A0G(" to GONE", A0N3));
            }
            i = 8;
        }
        view.setVisibility(i);
    }

    public static C0B1 from(View view) {
        if (view.getAlpha() == RecyclerView.DECELERATION_RATE && view.getVisibility() == 0) {
            return INVISIBLE;
        }
        return from(view.getVisibility());
    }
}
