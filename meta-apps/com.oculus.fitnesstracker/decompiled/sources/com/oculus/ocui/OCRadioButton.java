package com.oculus.ocui;

import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.RadioButton;

/* loaded from: classes2.dex */
public class OCRadioButton extends RadioButton {
    public OCEventHandler mEventHandler;
    public View.OnClickListener mOnClickListener;
    public View.OnHoverListener mOnHoverListener;

    /* renamed from: lambda$new$0$com-oculus-ocui-OCRadioButton, reason: not valid java name */
    public /* synthetic */ void m38lambda$new$0$comoculusocuiOCRadioButton(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
        View.OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    /* renamed from: lambda$new$1$com-oculus-ocui-OCRadioButton, reason: not valid java name */
    public /* synthetic */ boolean m39lambda$new$1$comoculusocuiOCRadioButton(View view, MotionEvent motionEvent) {
        if (this.mEventHandler != null && motionEvent.getAction() == 9) {
            this.mEventHandler.onButtonEnter();
        }
        View.OnHoverListener onHoverListener = this.mOnHoverListener;
        if (onHoverListener != null) {
            return onHoverListener.onHover(view, motionEvent);
        }
        return false;
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    @Override // android.view.View
    public void setOnClickListener(View.OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }

    @Override // android.view.View
    public void setOnHoverListener(View.OnHoverListener onHoverListener) {
        this.mOnHoverListener = onHoverListener;
    }

    public OCRadioButton(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        super.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.OCRadioButton$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OCRadioButton.this.m38lambda$new$0$comoculusocuiOCRadioButton(view);
            }
        });
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCRadioButton$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return OCRadioButton.this.m39lambda$new$1$comoculusocuiOCRadioButton(view, motionEvent);
            }
        });
    }
}
