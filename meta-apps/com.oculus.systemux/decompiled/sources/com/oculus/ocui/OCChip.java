package com.oculus.ocui;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCChip extends OCTextView {

    @Nullable
    private OCEventHandler mEventHandler;

    @Nullable
    private View.OnClickListener mOnClickListener;

    @Nullable
    private View.OnHoverListener mOnHoverListener;

    public OCChip(Context context) {
        super(context, null, R.attr.ocChipStyle);
        init();
    }

    public OCChip(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocChipStyle);
        init();
    }

    private void init() {
        super.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.-$$Lambda$OCChip$XhW2d4VZypyV9OFUK1ejf6H8E7E
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$init$0$OCChip(view);
            }
        });
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.-$$Lambda$OCChip$c0OEhIQX1-VBpViI01ID1DFiA58
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$init$1$OCChip(view, motionEvent);
            }
        });
    }

    public /* synthetic */ void lambda$init$0$OCChip(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
        View.OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    public /* synthetic */ boolean lambda$init$1$OCChip(View view, MotionEvent motionEvent) {
        if (this.mEventHandler != null && motionEvent != null && motionEvent.getAction() == 9) {
            this.mEventHandler.onButtonEnter();
        }
        View.OnHoverListener onHoverListener = this.mOnHoverListener;
        if (onHoverListener != null) {
            return onHoverListener.onHover(view, motionEvent);
        }
        return false;
    }

    public void setIconDrawable(@Nullable Drawable drawable) throws Resources.NotFoundException {
        if (drawable == null) {
            setPaddingRelative(getResources().getDimensionPixelSize(R.dimen.chip_horizontal_padding), getPaddingTop(), getPaddingEnd(), getPaddingBottom());
        } else {
            setPaddingRelative(getResources().getDimensionPixelSize(R.dimen.chip_start_padding_with_icon), getPaddingTop(), getPaddingEnd(), getPaddingBottom());
            int dimensionPixelSize = getResources().getDimensionPixelSize(R.dimen.chip_icon_size);
            drawable.setBounds(new Rect(0, 0, dimensionPixelSize, dimensionPixelSize));
        }
        setCompoundDrawablesRelative(drawable, null, null, null);
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    @Nullable
    public OCEventHandler getEventHandler() {
        return this.mEventHandler;
    }

    @Override // android.view.View
    public void setOnClickListener(@Nullable View.OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }

    @Nullable
    public View.OnClickListener getOnClickListener() {
        return this.mOnClickListener;
    }

    @Override // android.view.View
    public void setOnHoverListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mOnHoverListener = onHoverListener;
    }

    @Nullable
    public View.OnHoverListener getOnHoverListener() {
        return this.mOnHoverListener;
    }
}
