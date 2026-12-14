package com.oculus.ocui;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public class OCChip extends OCTextView {
    public OCEventHandler mEventHandler;
    public View.OnClickListener mOnClickListener;
    public View.OnHoverListener mOnHoverListener;

    private void init() {
        super.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.OCChip$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OCChip.this.m27lambda$init$0$comoculusocuiOCChip(view);
            }
        });
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCChip$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return OCChip.this.m28lambda$init$1$comoculusocuiOCChip(view, motionEvent);
            }
        });
    }

    /* renamed from: lambda$init$0$com-oculus-ocui-OCChip, reason: not valid java name */
    public /* synthetic */ void m27lambda$init$0$comoculusocuiOCChip(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
        View.OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    /* renamed from: lambda$init$1$com-oculus-ocui-OCChip, reason: not valid java name */
    public /* synthetic */ boolean m28lambda$init$1$comoculusocuiOCChip(View view, MotionEvent motionEvent) {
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

    public OCChip(Context context) {
        super(context, null, R.attr.ocChipStyle);
        init();
    }

    public OCEventHandler getEventHandler() {
        return this.mEventHandler;
    }

    public View.OnClickListener getOnClickListener() {
        return this.mOnClickListener;
    }

    public View.OnHoverListener getOnHoverListener() {
        return this.mOnHoverListener;
    }

    public void setIconDrawable(Drawable drawable) {
        Resources resources = getResources();
        if (drawable == null) {
            setPaddingRelative(resources.getDimensionPixelSize(R.dimen.abc_floating_window_z), getPaddingTop(), getPaddingEnd(), getPaddingBottom());
        } else {
            setPaddingRelative(resources.getDimensionPixelSize(R.dimen.banner_margin), getPaddingTop(), getPaddingEnd(), getPaddingBottom());
            int dimensionPixelSize = resources.getDimensionPixelSize(R.dimen.abc_floating_window_z);
            drawable.setBounds(new Rect(0, 0, dimensionPixelSize, dimensionPixelSize));
        }
        setCompoundDrawablesRelative(drawable, null, null, null);
    }

    public OCChip(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocChipStyle);
        init();
    }
}
