package com.oculus.vrshell.panels.accessibility;

import android.text.TextUtils;
import android.view.accessibility.AccessibilityNodeInfo;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VoiceControllerAccessibilityMode implements AccessibilityMode {
    @Override // com.oculus.vrshell.panels.accessibility.AccessibilityMode
    public final boolean isNodeImportant(AccessibilityNodeInfo accessibilityNodeInfo) {
        return !TextUtils.isEmpty(accessibilityNodeInfo.getText()) && accessibilityNodeInfo.isClickable();
    }

    @Override // com.oculus.vrshell.panels.accessibility.AccessibilityMode
    public final boolean requiresInfoFromVisitor(AccessibilityInfoVisitor accessibilityInfoVisitor) {
        return accessibilityInfoVisitor == AccessibilityInfoVisitor.CONTENT_DESCRIPTION;
    }
}
