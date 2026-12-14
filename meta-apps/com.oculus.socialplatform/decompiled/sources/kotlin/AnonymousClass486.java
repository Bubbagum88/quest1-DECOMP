package kotlin;

import android.content.res.ColorStateList;
import java.util.ArrayList;

/* renamed from: X.486, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class AnonymousClass486 {
    public final boolean A01() {
        ColorStateList colorStateList;
        ColorStateList colorStateList2;
        if (this instanceof C47K) {
            C47K c47k = (C47K) this;
            int i = 0;
            while (true) {
                ArrayList<AnonymousClass486> arrayList = c47k.A0C;
                if (i >= arrayList.size()) {
                    return false;
                }
                if (arrayList.get(i).A01()) {
                    break;
                }
                i++;
            }
        } else {
            if (!(this instanceof C47N)) {
                return false;
            }
            C47N c47n = (C47N) this;
            AnonymousClass065 anonymousClass065 = c47n.A09;
            if (anonymousClass065.A02 != null || (colorStateList2 = anonymousClass065.A01) == null || !colorStateList2.isStateful()) {
                AnonymousClass065 anonymousClass0652 = c47n.A0A;
                if (anonymousClass0652.A02 != null || (colorStateList = anonymousClass0652.A01) == null || !colorStateList.isStateful()) {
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
        if (!(this instanceof C47K)) {
            if (!(this instanceof C47N)) {
                return false;
            }
            C47N c47n = (C47N) this;
            AnonymousClass065 anonymousClass065 = c47n.A09;
            if (anonymousClass065.A02 != null || (colorStateList2 = anonymousClass065.A01) == null || !colorStateList2.isStateful() || (colorForState2 = colorStateList2.getColorForState(iArr, colorStateList2.getDefaultColor())) == anonymousClass065.A00) {
                z = false;
            } else {
                z = true;
                anonymousClass065.A00 = colorForState2;
            }
            AnonymousClass065 anonymousClass0652 = c47n.A0A;
            if (anonymousClass0652.A02 != null || (colorStateList = anonymousClass0652.A01) == null || !colorStateList.isStateful() || (colorForState = colorStateList.getColorForState(iArr, colorStateList.getDefaultColor())) == anonymousClass0652.A00) {
                z2 = false;
            } else {
                z2 = true;
                anonymousClass0652.A00 = colorForState;
            }
            return z2 | z;
        }
        C47K c47k = (C47K) this;
        int i = 0;
        boolean z3 = false;
        while (true) {
            ArrayList<AnonymousClass486> arrayList = c47k.A0C;
            if (i >= arrayList.size()) {
                return z3;
            }
            z3 |= arrayList.get(i).A02(iArr);
            i++;
        }
    }
}
