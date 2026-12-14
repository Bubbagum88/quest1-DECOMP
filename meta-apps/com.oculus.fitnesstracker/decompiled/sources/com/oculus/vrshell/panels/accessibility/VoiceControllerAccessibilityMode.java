package com.oculus.vrshell.panels.accessibility;

import X.AnonymousClass000;
import android.text.TextUtils;
import android.view.accessibility.AccessibilityNodeInfo;

/* loaded from: classes.dex */
public class VoiceControllerAccessibilityMode implements AccessibilityMode {
    @Override // com.oculus.vrshell.panels.accessibility.AccessibilityMode
    public boolean requiresInfoFromVisitor(AccessibilityInfoVisitor accessibilityInfoVisitor) {
        return AnonymousClass000.A1W(accessibilityInfoVisitor, AccessibilityInfoVisitor.CONTENT_DESCRIPTION);
    }

    @Override // com.oculus.vrshell.panels.accessibility.AccessibilityMode
    public boolean isNodeImportant(AccessibilityNodeInfo accessibilityNodeInfo) {
        return !TextUtils.isEmpty(accessibilityNodeInfo.getText()) && accessibilityNodeInfo.isClickable();
    }
}
