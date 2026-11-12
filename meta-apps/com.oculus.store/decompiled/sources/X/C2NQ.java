package X;

import android.view.accessibility.AccessibilityNodeInfo;

/* renamed from: X.2NQ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2NQ {
    public static int A00(AccessibilityNodeInfo accessibilityNodeInfo) {
        return accessibilityNodeInfo.getExpandedState();
    }

    public static CharSequence A02(AccessibilityNodeInfo accessibilityNodeInfo) {
        return accessibilityNodeInfo.getSupplementalDescription();
    }

    public static boolean A03(AccessibilityNodeInfo accessibilityNodeInfo) {
        return accessibilityNodeInfo.isFieldRequired();
    }
}
