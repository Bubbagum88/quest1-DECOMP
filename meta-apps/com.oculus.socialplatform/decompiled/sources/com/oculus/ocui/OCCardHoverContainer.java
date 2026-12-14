package com.oculus.ocui;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Placeholder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import kotlin.C02600bf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCCardHoverContainer extends ConstraintLayout {

    @Nullable
    public Drawable mBackground;
    public Placeholder mCardFooterPlaceholder;

    @Nullable
    public OCCardFooter mCardFooterView;

    @Nullable
    public OCEventHandler mEventHandler;
    public int mFooterMargin;

    private void setupEventHandlerForChildViews() {
        OCCardFooter oCCardFooter = this.mCardFooterView;
        if (oCCardFooter != null) {
            oCCardFooter.setEventHandler(this.mEventHandler);
        }
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
        setupEventHandlerForChildViews();
    }

    public OCCardHoverContainer(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        Context context = getContext();
        inflate(context, R.layout.occard_hover, this);
        View findViewById = findViewById(R.id.card_hover_footer_placeholder);
        C02600bf.A01(findViewById, "View @id/card_hover_footer_placeholder should be present");
        this.mCardFooterPlaceholder = (Placeholder) findViewById;
        getContext();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCCard, i, i2);
        try {
            this.mBackground = obtainStyledAttributes.getDrawable(3);
            this.mFooterMargin = obtainStyledAttributes.getDimensionPixelSize(4, 0);
            obtainStyledAttributes.recycle();
            setBackground(this.mBackground);
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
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
}
