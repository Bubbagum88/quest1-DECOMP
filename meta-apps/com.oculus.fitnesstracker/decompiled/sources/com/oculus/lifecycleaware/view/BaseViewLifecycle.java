package com.oculus.lifecycleaware.view;

import X.C0vR;
import com.oculus.vrshell.panels.AndroidPanelApp;

/* loaded from: classes2.dex */
public interface BaseViewLifecycle {
    void destroy();

    void initialize(AndroidPanelApp androidPanelApp, C0vR c0vR);

    void onHide();

    void onShow(String str);
}
