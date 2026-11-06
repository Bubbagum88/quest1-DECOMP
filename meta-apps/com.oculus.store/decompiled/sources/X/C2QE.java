package X;

import android.view.accessibility.AccessibilityNodeInfo;

/* renamed from: X.2QE, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2QE {
    public static String A00(AccessibilityNodeInfo accessibilityNodeInfo) {
        return accessibilityNodeInfo.getUniqueId();
    }

    public static boolean A01(AccessibilityNodeInfo accessibilityNodeInfo) {
        return accessibilityNodeInfo.isTextSelectable();
    }
}
