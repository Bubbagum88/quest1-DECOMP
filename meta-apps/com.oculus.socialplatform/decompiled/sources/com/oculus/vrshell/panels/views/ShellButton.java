package com.oculus.vrshell.panels.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import android.widget.Button;
import com.oculus.ocui.OCConstants;
import com.oculus.vrshell.panels.CompositeOnClickListener;
import com.oculus.vrshell.panels.CompositeOnHoverListener;
import com.oculus.vrshell.panels.ViewState;

@Deprecated
/* loaded from: classes2.dex */
public class ShellButton extends Button {
    public boolean isViewStateListenerSet;
    public final CompositeOnClickListener mCompositeClickListener;
    public final CompositeOnHoverListener mCompositeHoverListener;

    public void clearOnClickListener() {
        this.mCompositeClickListener.clearListeners();
    }

    public void clearOnHoverListener() {
        this.mCompositeHoverListener.clearListeners();
    }

    @Override // android.view.View
    public void setOnClickListener(View.OnClickListener onClickListener) {
        this.mCompositeClickListener.addListener(onClickListener);
    }

    @Override // android.view.View
    public void setOnHoverListener(View.OnHoverListener onHoverListener) {
        this.mCompositeHoverListener.addListener(onHoverListener);
    }

    public ShellButton(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        CompositeOnClickListener compositeOnClickListener = new CompositeOnClickListener();
        this.mCompositeClickListener = compositeOnClickListener;
        super.setOnClickListener(compositeOnClickListener);
        CompositeOnHoverListener compositeOnHoverListener = new CompositeOnHoverListener();
        this.mCompositeHoverListener = compositeOnHoverListener;
        super.setOnHoverListener(compositeOnHoverListener);
    }

    @Override // android.widget.TextView, android.view.View
    public void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (this.isViewStateListenerSet) {
            return;
        }
        this.isViewStateListenerSet = true;
        ViewState.setupViewStateListeners(this);
    }

    @Override // android.widget.TextView, android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        setAlpha(OCConstants.getOpacity(getResources(), z));
    }
}
