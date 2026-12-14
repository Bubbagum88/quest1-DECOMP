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
import com.oculus.socialplatform.R;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCChip extends OCTextView {

    @Nullable
    public OCEventHandler mEventHandler;

    @Nullable
    public View.OnClickListener mOnClickListener;

    @Nullable
    public View.OnHoverListener mOnHoverListener;

    private void init() {
        super.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.OCChip$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OCChip.this.m291lambda$init$0$comoculusocuiOCChip(view);
            }
        });
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCChip$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return OCChip.this.m292lambda$init$1$comoculusocuiOCChip(view, motionEvent);
            }
        });
    }

    @Nullable
    public OCEventHandler getEventHandler() {
        return this.mEventHandler;
    }

    @Nullable
    public View.OnClickListener getOnClickListener() {
        return this.mOnClickListener;
    }

    @Nullable
    public View.OnHoverListener getOnHoverListener() {
        return this.mOnHoverListener;
    }

    /* renamed from: lambda$init$0$com-oculus-ocui-OCChip, reason: not valid java name */
    public /* synthetic */ void m291lambda$init$0$comoculusocuiOCChip(View view) {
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
    public /* synthetic */ boolean m292lambda$init$1$comoculusocuiOCChip(View view, MotionEvent motionEvent) {
        if (this.mEventHandler != null && motionEvent != null && motionEvent.getAction() == 9) {
            this.mEventHandler.onButtonEnter();
        }
        View.OnHoverListener onHoverListener = this.mOnHoverListener;
        if (onHoverListener != null) {
            return onHoverListener.onHover(view, motionEvent);
        }
        return false;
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

    public OCChip(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocChipStyle);
        init();
    }

    public void setIconDrawable(@Nullable Drawable drawable) {
        Resources resources = getResources();
        if (drawable == null) {
            setPaddingRelative(C1Gf.A01(resources), getPaddingTop(), getPaddingEnd(), getPaddingBottom());
        } else {
            setPaddingRelative(resources.getDimensionPixelSize(R.dimen.banner_margin), getPaddingTop(), getPaddingEnd(), getPaddingBottom());
            getResources();
            int A01 = C1Gf.A01(resources);
            drawable.setBounds(new Rect(0, 0, A01, A01));
        }
        setCompoundDrawablesRelative(drawable, null, null, null);
    }

    public OCChip(Context context) {
        super(context, null, R.attr.ocChipStyle);
        init();
    }
}
