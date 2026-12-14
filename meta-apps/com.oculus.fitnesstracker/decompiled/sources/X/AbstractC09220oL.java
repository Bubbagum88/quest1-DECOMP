package X;

import android.content.res.ColorStateList;
import java.util.ArrayList;

/* renamed from: X.0oL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC09220oL {
    public final boolean A01() {
        ColorStateList colorStateList;
        ColorStateList colorStateList2;
        if (this instanceof C09160oF) {
            C09160oF c09160oF = (C09160oF) this;
            int i = 0;
            while (true) {
                ArrayList arrayList = c09160oF.A0C;
                if (i >= arrayList.size()) {
                    return false;
                }
                if (((AbstractC09220oL) arrayList.get(i)).A01()) {
                    break;
                }
                i++;
            }
        } else {
            if (!(this instanceof C09180oH)) {
                return false;
            }
            C09180oH c09180oH = (C09180oH) this;
            C04N c04n = c09180oH.A09;
            if (c04n.A02 != null || (colorStateList2 = c04n.A01) == null || !colorStateList2.isStateful()) {
                C04N c04n2 = c09180oH.A0A;
                if (c04n2.A02 != null || (colorStateList = c04n2.A01) == null || !colorStateList.isStateful()) {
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
        if (!(this instanceof C09160oF)) {
            if (!(this instanceof C09180oH)) {
                return false;
            }
            C09180oH c09180oH = (C09180oH) this;
            C04N c04n = c09180oH.A09;
            if (c04n.A02 != null || (colorStateList2 = c04n.A01) == null || !colorStateList2.isStateful() || (colorForState2 = colorStateList2.getColorForState(iArr, colorStateList2.getDefaultColor())) == c04n.A00) {
                z = false;
            } else {
                z = true;
                c04n.A00 = colorForState2;
            }
            C04N c04n2 = c09180oH.A0A;
            if (c04n2.A02 != null || (colorStateList = c04n2.A01) == null || !colorStateList.isStateful() || (colorForState = colorStateList.getColorForState(iArr, colorStateList.getDefaultColor())) == c04n2.A00) {
                z2 = false;
            } else {
                z2 = true;
                c04n2.A00 = colorForState;
            }
            return z2 | z;
        }
        C09160oF c09160oF = (C09160oF) this;
        int i = 0;
        boolean z3 = false;
        while (true) {
            ArrayList arrayList = c09160oF.A0C;
            if (i >= arrayList.size()) {
                return z3;
            }
            z3 |= ((AbstractC09220oL) arrayList.get(i)).A02(iArr);
            i++;
        }
    }
}
