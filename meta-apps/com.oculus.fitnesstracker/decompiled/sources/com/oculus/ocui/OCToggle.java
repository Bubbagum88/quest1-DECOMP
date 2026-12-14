package com.oculus.ocui;

import X.C06910gm;
import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import android.widget.Switch;
import com.oculus.fitnesstracker.R;
import java.lang.reflect.Field;

/* loaded from: classes2.dex */
public final class OCToggle extends Switch {
    public static final String TAG = "OCToggle";
    public OCEventHandler mEventHandler;
    public View.OnClickListener mOnClickListener;
    public View.OnHoverListener mOnHoverListener;
    public final int mWidth;
    public Field switchWidth;

    /* renamed from: lambda$new$0$com-oculus-ocui-OCToggle, reason: not valid java name */
    public /* synthetic */ void m49lambda$new$0$comoculusocuiOCToggle(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
        View.OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    /* renamed from: lambda$new$1$com-oculus-ocui-OCToggle, reason: not valid java name */
    public /* synthetic */ boolean m50lambda$new$1$comoculusocuiOCToggle(View view, MotionEvent motionEvent) {
        if (this.mEventHandler != null && motionEvent != null && motionEvent.getAction() == 9) {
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

    public OCToggle(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocToggleStyle);
        super.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.OCToggle$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OCToggle.this.m49lambda$new$0$comoculusocuiOCToggle(view);
            }
        });
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCToggle$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return OCToggle.this.m50lambda$new$1$comoculusocuiOCToggle(view, motionEvent);
            }
        });
        setShowText(false);
        setBackground(null);
        setTrackResource(R.drawable.octoggle_track);
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCToggle, R.attr.ocToggleStyle, 0);
        try {
            this.mWidth = obtainStyledAttributes.getDimensionPixelSize(4, 0);
            setThumbDrawable(obtainStyledAttributes.getDrawable(3));
            try {
                Field declaredField = Switch.class.getDeclaredField("mSwitchWidth");
                this.switchWidth = declaredField;
                declaredField.setAccessible(true);
            } catch (NoSuchFieldException e) {
                Log.e(TAG, "OCToggle: Failed to get field Switch.mSwitchWidth", e);
            }
        } finally {
            obtainStyledAttributes.recycle();
        }
    }

    @Override // android.widget.Switch, android.widget.TextView, android.view.View
    public void onMeasure(int i, int i2) {
        super.onMeasure(i, i2);
        Field field = this.switchWidth;
        if (field != null) {
            try {
                field.setInt(this, this.mWidth);
                setMeasuredDimension(this.mWidth, getMeasuredHeight());
            } catch (IllegalAccessException e) {
                Log.e(TAG, "onMeasure: Failed to set mSwitchWidth", e);
            }
        }
    }

    @Override // android.widget.TextView, android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        C06910gm.A15(this, z);
    }
}
