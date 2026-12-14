package com.oculus.tablet.view;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.ViewState;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class BaseView extends OCMultiLayerContainer implements ViewState.Listener {
    public long mLastUsedMillis;
    public AndroidPanelApp mPanelApp;

    public abstract void destroy();

    public abstract void onHide();

    public void onShow(String str) {
    }

    @Override // com.oculus.vrshell.panels.ViewState.Listener
    public void onViewExit(View view) {
    }

    public long getLastUsedMillis() {
        return this.mLastUsedMillis;
    }

    public void initialize(AndroidPanelApp androidPanelApp, C3xa c3xa) {
        this.mPanelApp = androidPanelApp;
        markUsed();
    }

    @Override // com.oculus.vrshell.panels.ViewState.Listener
    public void onViewClick(View view) {
        C1Ge.A1F(this.mPanelApp);
    }

    @Override // com.oculus.vrshell.panels.ViewState.Listener
    public void onViewEnter(View view) {
        C1Gd.A1K(this.mPanelApp);
    }

    public BaseView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public void markUsed() {
        this.mLastUsedMillis = System.currentTimeMillis();
    }
}
