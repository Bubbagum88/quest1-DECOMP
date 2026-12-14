package com.oculus.vrshell.panels.accessibility;

import android.text.TextUtils;
import android.view.accessibility.AccessibilityNodeInfo;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class VoiceControllerAccessibilityMode implements AccessibilityMode {
    @Override // com.oculus.vrshell.panels.accessibility.AccessibilityMode
    public boolean requiresInfoFromVisitor(AccessibilityInfoVisitor accessibilityInfoVisitor) {
        return AnonymousClass001.A1Z(accessibilityInfoVisitor, AccessibilityInfoVisitor.CONTENT_DESCRIPTION);
    }

    @Override // com.oculus.vrshell.panels.accessibility.AccessibilityMode
    public boolean isNodeImportant(AccessibilityNodeInfo accessibilityNodeInfo) {
        return !TextUtils.isEmpty(accessibilityNodeInfo.getText()) && accessibilityNodeInfo.isClickable();
    }
}
