package com.oculus.ocui;

import X.C06910gm;
import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.CheckBox;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public final class OCCheckbox extends CheckBox {
    public OCEventHandler mEventHandler;
    public View.OnClickListener mOnClickListener;
    public View.OnHoverListener mOnHoverListener;

    /* renamed from: lambda$new$0$com-oculus-ocui-OCCheckbox, reason: not valid java name */
    public /* synthetic */ void m25lambda$new$0$comoculusocuiOCCheckbox(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
        View.OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    /* renamed from: lambda$new$1$com-oculus-ocui-OCCheckbox, reason: not valid java name */
    public /* synthetic */ boolean m26lambda$new$1$comoculusocuiOCCheckbox(View view, MotionEvent motionEvent) {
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

    public OCCheckbox(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocCheckboxStyle);
        super.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.OCCheckbox$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OCCheckbox.this.m25lambda$new$0$comoculusocuiOCCheckbox(view);
            }
        });
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCCheckbox$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return OCCheckbox.this.m26lambda$new$1$comoculusocuiOCCheckbox(view, motionEvent);
            }
        });
    }

    @Override // android.widget.TextView, android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        C06910gm.A15(this, z);
    }
}
