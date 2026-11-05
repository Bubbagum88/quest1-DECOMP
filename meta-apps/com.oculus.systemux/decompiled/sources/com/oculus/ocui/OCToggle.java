package com.oculus.ocui;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import android.widget.Switch;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import java.lang.reflect.Field;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OCToggle extends Switch {
    private static final String TAG = "OCToggle";

    @Nullable
    private OCEventHandler mEventHandler;

    @Nullable
    private View.OnClickListener mOnClickListener;

    @Nullable
    private View.OnHoverListener mOnHoverListener;
    private final int mWidth;

    @Nullable
    private Field switchWidth;

    @SuppressLint({"PrivateApi"})
    public OCToggle(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocToggleStyle);
        super.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.-$$Lambda$OCToggle$hboXUTRWVwSEGVt6_JC8h7flxuE
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$new$0$OCToggle(view);
            }
        });
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.-$$Lambda$OCToggle$LW50A3Z3B_Bmn0fBzdaEYyqHNh0
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$new$1$OCToggle(view, motionEvent);
            }
        });
        setShowText(false);
        setBackground(null);
        setTrackResource(R.drawable.octoggle_track);
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.OCToggle, R.attr.ocToggleStyle, 0);
        try {
            this.mWidth = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCToggle_ocToggleWidth, 0);
            setThumbDrawable(typedArrayObtainStyledAttributes.getDrawable(R.styleable.OCToggle_ocToggleThumb));
            try {
                this.switchWidth = Switch.class.getDeclaredField("mSwitchWidth");
                this.switchWidth.setAccessible(true);
            } catch (NoSuchFieldException e) {
                Log.e(TAG, "OCToggle: Failed to get field Switch.mSwitchWidth", e);
            }
        } finally {
            typedArrayObtainStyledAttributes.recycle();
        }
    }

    public /* synthetic */ void lambda$new$0$OCToggle(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
        View.OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    public /* synthetic */ boolean lambda$new$1$OCToggle(View view, MotionEvent motionEvent) {
        if (this.mEventHandler != null && motionEvent != null && motionEvent.getAction() == 9) {
            this.mEventHandler.onButtonEnter();
        }
        View.OnHoverListener onHoverListener = this.mOnHoverListener;
        if (onHoverListener != null) {
            return onHoverListener.onHover(view, motionEvent);
        }
        return false;
    }

    @Override // android.widget.Switch, android.widget.TextView, android.view.View
    public void onMeasure(int i, int i2) throws IllegalAccessException, IllegalArgumentException {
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

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    @Override // android.view.View
    public void setOnClickListener(@Nullable View.OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }

    @Override // android.view.View
    public void setOnHoverListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mOnHoverListener = onHoverListener;
    }

    @Override // android.widget.TextView, android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        setAlpha(OCConstants.getOpacity(getResources(), z));
    }
}
