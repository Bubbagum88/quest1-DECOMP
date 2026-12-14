package X;

import android.os.Bundle;
import android.view.accessibility.AccessibilityNodeInfo;

/* renamed from: X.09T, reason: invalid class name */
/* loaded from: classes.dex */
public class C09T {
    public final Object A00;

    public C09R A00(int i) {
        return null;
    }

    public C09R A01(int i) {
        return null;
    }

    public boolean A02(int i, int i2, Bundle bundle) {
        return false;
    }

    public C09T(Object obj) {
        this.A00 = obj;
    }

    public C09T() {
        this.A00 = new C09S(this) { // from class: X.0Eu
            @Override // android.view.accessibility.AccessibilityNodeProvider
            public final AccessibilityNodeInfo findFocus(int i) {
                C09R A01 = this.A00.A01(i);
                if (A01 == null) {
                    return null;
                }
                return A01.A01;
            }

            {
                super(this);
            }

            @Override // android.view.accessibility.AccessibilityNodeProvider
            public final void addExtraDataToAccessibilityNodeInfo(int i, AccessibilityNodeInfo accessibilityNodeInfo, String str, Bundle bundle) {
            }
        };
    }
}
