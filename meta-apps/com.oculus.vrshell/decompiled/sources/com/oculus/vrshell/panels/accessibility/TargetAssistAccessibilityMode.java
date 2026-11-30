package com.oculus.vrshell.panels.accessibility;

import android.view.accessibility.AccessibilityNodeInfo;

/* loaded from: classes.dex */
public final class TargetAssistAccessibilityMode implements AccessibilityMode {
    @Override // com.oculus.vrshell.panels.accessibility.AccessibilityMode
    public final boolean isNodeImportant(AccessibilityNodeInfo accessibilityNodeInfo) {
        return accessibilityNodeInfo.isClickable();
    }

    @Override // com.oculus.vrshell.panels.accessibility.AccessibilityMode
    public final boolean requiresInfoFromVisitor(AccessibilityInfoVisitor accessibilityInfoVisitor) {
        return accessibilityInfoVisitor == AccessibilityInfoVisitor.BOUNDS;
    }
}
