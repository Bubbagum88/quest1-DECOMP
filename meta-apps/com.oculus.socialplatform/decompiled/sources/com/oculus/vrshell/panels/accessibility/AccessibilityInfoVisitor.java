package com.oculus.vrshell.panels.accessibility;

import android.graphics.Rect;
import android.text.TextUtils;
import android.view.accessibility.AccessibilityNodeInfo;
import com.oculus.vrshell.panels.accessibility.PanelAccessibilityNode;

/* loaded from: classes3.dex */
public enum AccessibilityInfoVisitor {
    BOUNDS { // from class: com.oculus.vrshell.panels.accessibility.AccessibilityInfoVisitor.1
        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityInfoVisitor
        public void visit(PanelAccessibilityNode.Info.Builder builder, AccessibilityNodeInfo accessibilityNodeInfo) {
            Rect rect = new Rect();
            accessibilityNodeInfo.getBoundsInScreen(rect);
            builder.bounds = rect;
        }
    },
    CONTENT_DESCRIPTION { // from class: com.oculus.vrshell.panels.accessibility.AccessibilityInfoVisitor.2
        @Override // com.oculus.vrshell.panels.accessibility.AccessibilityInfoVisitor
        public void visit(PanelAccessibilityNode.Info.Builder builder, AccessibilityNodeInfo accessibilityNodeInfo) {
            CharSequence contentDescription = accessibilityNodeInfo.getContentDescription();
            if (contentDescription == null || TextUtils.isEmpty(contentDescription)) {
                contentDescription = accessibilityNodeInfo.getText();
            }
            builder.contentDescription = contentDescription.toString();
        }
    };

    public abstract void visit(PanelAccessibilityNode.Info.Builder builder, AccessibilityNodeInfo accessibilityNodeInfo);
}
