package com.oculus.vrshell.panels.accessibility;

import X.AnonymousClass000;
import android.view.accessibility.AccessibilityNodeInfo;

/* loaded from: classes.dex */
public class TargetAssistAccessibilityMode implements AccessibilityMode {
    @Override // com.oculus.vrshell.panels.accessibility.AccessibilityMode
    public boolean requiresInfoFromVisitor(AccessibilityInfoVisitor accessibilityInfoVisitor) {
        return AnonymousClass000.A1W(accessibilityInfoVisitor, AccessibilityInfoVisitor.BOUNDS);
    }

    @Override // com.oculus.vrshell.panels.accessibility.AccessibilityMode
    public boolean isNodeImportant(AccessibilityNodeInfo accessibilityNodeInfo) {
        return accessibilityNodeInfo.isClickable();
    }
}
