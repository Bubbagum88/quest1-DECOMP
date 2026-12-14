package X;

import android.content.res.ColorStateList;
import java.util.ArrayList;

/* renamed from: X.1Gz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC14781Gz {
    public final boolean A01() {
        ColorStateList colorStateList;
        ColorStateList colorStateList2;
        if (this instanceof C14671Go) {
            C14671Go c14671Go = (C14671Go) this;
            int i = 0;
            while (true) {
                ArrayList arrayList = c14671Go.A0C;
                if (i >= arrayList.size()) {
                    return false;
                }
                if (((AbstractC14781Gz) arrayList.get(i)).A01()) {
                    break;
                }
                i++;
            }
        } else {
            if (!(this instanceof C14711Gs)) {
                return false;
            }
            C14711Gs c14711Gs = (C14711Gs) this;
            C03s c03s = c14711Gs.A09;
            if (c03s.A02 != null || (colorStateList2 = c03s.A01) == null || !colorStateList2.isStateful()) {
                C03s c03s2 = c14711Gs.A0A;
                if (c03s2.A02 != null || (colorStateList = c03s2.A01) == null || !colorStateList.isStateful()) {
                    return false;
                }
            }
        }
        return true;
    }

    public final boolean A02(int[] iArr) {
        boolean z;
        boolean z2;
        ColorStateList colorStateList;
        int colorForState;
        ColorStateList colorStateList2;
        int colorForState2;
        if (!(this instanceof C14671Go)) {
            if (!(this instanceof C14711Gs)) {
                return false;
            }
            C14711Gs c14711Gs = (C14711Gs) this;
            C03s c03s = c14711Gs.A09;
            if (c03s.A02 != null || (colorStateList2 = c03s.A01) == null || !colorStateList2.isStateful() || (colorForState2 = colorStateList2.getColorForState(iArr, colorStateList2.getDefaultColor())) == c03s.A00) {
                z = false;
            } else {
                z = true;
                c03s.A00 = colorForState2;
            }
            C03s c03s2 = c14711Gs.A0A;
            if (c03s2.A02 != null || (colorStateList = c03s2.A01) == null || !colorStateList.isStateful() || (colorForState = colorStateList.getColorForState(iArr, colorStateList.getDefaultColor())) == c03s2.A00) {
                z2 = false;
            } else {
                z2 = true;
                c03s2.A00 = colorForState;
            }
            return z2 | z;
        }
        C14671Go c14671Go = (C14671Go) this;
        int i = 0;
        boolean z3 = false;
        while (true) {
            ArrayList arrayList = c14671Go.A0C;
            if (i >= arrayList.size()) {
                return z3;
            }
            z3 |= ((AbstractC14781Gz) arrayList.get(i)).A02(iArr);
            i++;
        }
    }
}
