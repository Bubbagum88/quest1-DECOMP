package X;

import android.os.Bundle;
import android.view.accessibility.AccessibilityNodeInfo;
import android.view.accessibility.AccessibilityNodeProvider;
import java.util.List;

/* renamed from: X.08j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C010908j {
    public final Object A00;

    public C010908j(Object obj) {
        this.A00 = obj;
    }

    public C010908j() {
        this.A00 = new C010808i(this) { // from class: X.073
            @Override // android.view.accessibility.AccessibilityNodeProvider
            public final void addExtraDataToAccessibilityNodeInfo(int i, AccessibilityNodeInfo accessibilityNodeInfo, String str, Bundle bundle) {
            }

            {
                new AccessibilityNodeProvider(this) { // from class: X.08i
                    public final C010908j A00;

                    {
                        this.A00 = this;
                    }

                    @Override // android.view.accessibility.AccessibilityNodeProvider
                    public final AccessibilityNodeInfo createAccessibilityNodeInfo(int i) {
                        return null;
                    }

                    @Override // android.view.accessibility.AccessibilityNodeProvider
                    public final List findAccessibilityNodeInfosByText(String str, int i) {
                        return null;
                    }

                    @Override // android.view.accessibility.AccessibilityNodeProvider
                    public final boolean performAction(int i, int i2, Bundle bundle) {
                        return false;
                    }
                };
            }

            @Override // android.view.accessibility.AccessibilityNodeProvider
            public final AccessibilityNodeInfo findFocus(int i) {
                return null;
            }
        };
    }
}
