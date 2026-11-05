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
/* loaded from: classes.dex */
public class ShellButton extends Button {
    private boolean isViewStateListenerSet;
    private final CompositeOnClickListener mCompositeClickListener;
    private final CompositeOnHoverListener mCompositeHoverListener;

    public ShellButton(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mCompositeClickListener = new CompositeOnClickListener();
        super.setOnClickListener(this.mCompositeClickListener);
        this.mCompositeHoverListener = new CompositeOnHoverListener();
        super.setOnHoverListener(this.mCompositeHoverListener);
    }

    public void clearOnClickListener() {
        this.mCompositeClickListener.clearListeners();
    }

    public void clearOnHoverListener() {
        this.mCompositeHoverListener.clearListeners();
    }

    @Override // android.widget.TextView, android.view.View
    protected void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (this.isViewStateListenerSet) {
            return;
        }
        this.isViewStateListenerSet = true;
        ViewState.setupViewStateListeners(this);
    }

    @Override // android.view.View
    public void setOnClickListener(View.OnClickListener onClickListener) {
        this.mCompositeClickListener.addListener(onClickListener);
    }

    @Override // android.view.View
    public void setOnHoverListener(View.OnHoverListener onHoverListener) {
        this.mCompositeHoverListener.addListener(onHoverListener);
    }

    @Override // android.widget.TextView, android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        setAlpha(OCConstants.getOpacity(getResources(), z));
    }
}
