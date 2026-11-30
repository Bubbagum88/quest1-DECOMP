package com.oculus.vrshell.panels.views;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.widget.Button;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.panels.CompositeOnClickListener;
import com.oculus.vrshell.panels.CompositeOnHoverListener;
import com.oculus.vrshell.panels.ViewState;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ShellButton extends Button {
    private boolean isViewStateListenerSet;
    private final CompositeOnClickListener mCompositeClickListener;
    private final CompositeOnHoverListener mCompositeHoverListener;

    public ShellButton(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mCompositeClickListener = new CompositeOnClickListener(this);
        super.setOnClickListener(this.mCompositeClickListener);
        this.mCompositeHoverListener = new CompositeOnHoverListener();
        super.setOnHoverListener(this.mCompositeHoverListener);
    }

    @Override // android.widget.TextView, android.view.View
    protected void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (this.isViewStateListenerSet) {
            return;
        }
        this.isViewStateListenerSet = true;
        ViewState.Listener listenerFindInParents = ViewState.findInParents(this);
        if (listenerFindInParents != null) {
            ViewState.setViewStateListeners(this, listenerFindInParents, null, null);
        }
    }

    @Override // android.view.View
    public void setOnClickListener(View.OnClickListener onClickListener) {
        Assertions.assertNotNull(onClickListener);
        CompositeOnClickListener compositeOnClickListener = this.mCompositeClickListener;
        if (onClickListener == null) {
            Log.e(CompositeOnClickListener.TAG, "addListener() called with null listener for button id:" + compositeOnClickListener.mButton.getResources().getResourceName(compositeOnClickListener.mButton.getId()) + ", text:" + compositeOnClickListener.mButton.getText().toString());
            return;
        }
        compositeOnClickListener.listeners.add(onClickListener);
    }

    @Override // android.view.View
    public void setOnHoverListener(View.OnHoverListener onHoverListener) {
        Assertions.assertNotNull(onHoverListener);
        this.mCompositeHoverListener.listeners.add(onHoverListener);
    }
}
