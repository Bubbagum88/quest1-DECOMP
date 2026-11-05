package com.oculus.lifecycleaware.view;

import androidx.databinding.ViewDataBinding;
import com.oculus.vrshell.panels.AndroidPanelApp;

/* loaded from: classes.dex */
public interface BaseViewLifecycle {
    void destroy();

    void initialize(AndroidPanelApp androidPanelApp, ViewDataBinding viewDataBinding);

    void onHide();

    void onShow(String str);
}
