package com.oculus.vrshell.panels.accessibility;

import android.view.accessibility.AccessibilityNodeInfo;
import kotlin.AnonymousClass001;

/* loaded from: classes3.dex */
public class TargetAssistAccessibilityMode implements AccessibilityMode {
    @Override // com.oculus.vrshell.panels.accessibility.AccessibilityMode
    public boolean requiresInfoFromVisitor(AccessibilityInfoVisitor accessibilityInfoVisitor) {
        return AnonymousClass001.A1Z(accessibilityInfoVisitor, AccessibilityInfoVisitor.BOUNDS);
    }

    @Override // com.oculus.vrshell.panels.accessibility.AccessibilityMode
    public boolean isNodeImportant(AccessibilityNodeInfo accessibilityNodeInfo) {
        return accessibilityNodeInfo.isClickable();
    }
}
