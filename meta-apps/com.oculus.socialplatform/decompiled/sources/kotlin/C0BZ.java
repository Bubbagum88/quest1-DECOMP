package kotlin;

import android.os.Bundle;
import android.view.accessibility.AccessibilityNodeInfo;

/* renamed from: X.0BZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BZ {
    public final Object A00;

    public C0BZ(Object obj) {
        this.A00 = obj;
    }

    public C0BZ() {
        this.A00 = new C0w4(this) { // from class: X.0Or
            {
                new C0BY(this) { // from class: X.0w4
                    @Override // android.view.accessibility.AccessibilityNodeProvider
                    public final AccessibilityNodeInfo findFocus(int i) {
                        return null;
                    }
                };
            }

            @Override // android.view.accessibility.AccessibilityNodeProvider
            public final void addExtraDataToAccessibilityNodeInfo(int i, AccessibilityNodeInfo accessibilityNodeInfo, String str, Bundle bundle) {
            }
        };
    }
}
