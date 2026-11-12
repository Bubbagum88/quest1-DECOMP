package X;

import android.view.accessibility.AccessibilityNodeInfo;

/* renamed from: X.2OK, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2OK {
    public static CharSequence A00(AccessibilityNodeInfo accessibilityNodeInfo) {
        return accessibilityNodeInfo.getStateDescription();
    }

    public static void A01(AccessibilityNodeInfo accessibilityNodeInfo, CharSequence charSequence) {
        accessibilityNodeInfo.setStateDescription(charSequence);
    }
}
