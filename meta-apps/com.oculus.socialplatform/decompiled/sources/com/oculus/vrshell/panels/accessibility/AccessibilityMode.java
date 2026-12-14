package com.oculus.vrshell.panels.accessibility;

import android.view.accessibility.AccessibilityNodeInfo;

/* loaded from: classes3.dex */
public interface AccessibilityMode {
    boolean isNodeImportant(AccessibilityNodeInfo accessibilityNodeInfo);

    boolean requiresInfoFromVisitor(AccessibilityInfoVisitor accessibilityInfoVisitor);
}
