package com.oculus.ocui;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Placeholder;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCCardHoverContainer extends ConstraintLayout {

    @Nullable
    private Drawable mBackground;
    private Placeholder mCardFooterPlaceholder;

    @Nullable
    private OCCardFooter mCardFooterView;

    @Nullable
    private OCEventHandler mEventHandler;
    private int mFooterMargin;

    public OCCardHoverContainer(Context context) {
        super(context);
        init(null, R.attr.ocCardStyle, 0);
    }

    public OCCardHoverContainer(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        init(attributeSet, R.attr.ocCardStyle, 0);
    }

    public OCCardHoverContainer(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }

    public OCCardHoverContainer(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        inflate(getContext(), R.layout.occard_hover, this);
        this.mCardFooterPlaceholder = (Placeholder) Assertions.assertNotNull((Placeholder) findViewById(R.id.card_hover_footer_placeholder), "View @id/card_hover_footer_placeholder should be present");
        TypedArray typedArrayObtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.OCCard, i, i2);
        try {
            this.mBackground = typedArrayObtainStyledAttributes.getDrawable(R.styleable.OCCard_ocCardHoverBackground);
            this.mFooterMargin = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCCard_ocCardHoverFooterMargin, 0);
            typedArrayObtainStyledAttributes.recycle();
            setBackground(this.mBackground);
        } catch (Throwable th) {
            typedArrayObtainStyledAttributes.recycle();
            throw th;
        }
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.ViewGroup
    public void onViewAdded(View view) {
        super.onViewAdded(view);
        if (view.getId() == -1) {
            view.setId(View.generateViewId());
        }
        if (view instanceof OCCardFooter) {
            this.mCardFooterPlaceholder.setContentId(view.getId());
            this.mCardFooterView = (OCCardFooter) view;
            int i = this.mFooterMargin;
            view.setPadding(i, i, i, i);
        }
        setupEventHandlerForChildViews();
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.ViewGroup
    public void onViewRemoved(View view) {
        super.onViewRemoved(view);
        if (view == this.mCardFooterView) {
            this.mCardFooterView = null;
        }
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
        setupEventHandlerForChildViews();
    }

    private void setupEventHandlerForChildViews() {
        OCCardFooter oCCardFooter = this.mCardFooterView;
        if (oCCardFooter != null) {
            oCCardFooter.setEventHandler(this.mEventHandler);
        }
    }
}
