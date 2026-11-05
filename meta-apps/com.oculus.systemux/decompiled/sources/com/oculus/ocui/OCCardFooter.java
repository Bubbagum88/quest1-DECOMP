package com.oculus.ocui;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Placeholder;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCCardFooter extends ConstraintLayout {

    @Nullable
    private Drawable mBackground;

    @Nullable
    private OCButton mButton;
    private Placeholder mButtonPlaceholder;

    @Nullable
    private OCEventHandler mEventHandler;
    private Placeholder mIconPlaceholder;
    private OCTextView mSubtitleTextview;
    private OCTextView mTitleTextView;

    public OCCardFooter(Context context) {
        super(context);
        init(null, R.attr.ocCardStyle, 0);
    }

    public OCCardFooter(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        init(attributeSet, R.attr.ocCardStyle, 0);
    }

    public OCCardFooter(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }

    public OCCardFooter(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        inflate(getContext(), R.layout.occard_footer, this);
        this.mIconPlaceholder = (Placeholder) Assertions.assertNotNull((Placeholder) findViewById(R.id.card_footer_image_placeholder), "View @id/card_footer_image_placeholder should be present");
        this.mTitleTextView = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.card_footer_title), "View @id/card_footer_title should be present");
        this.mSubtitleTextview = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.card_footer_subtitle), "View @id/card_footer_subtitle should be present");
        this.mButtonPlaceholder = (Placeholder) Assertions.assertNotNull((Placeholder) findViewById(R.id.card_footer_button_placeholder), "View @id/card_footer_button_placeholder should be present");
        TypedArray typedArrayObtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.OCCard, i, i2);
        try {
            this.mBackground = typedArrayObtainStyledAttributes.getDrawable(R.styleable.OCCard_ocCardFooterBackground);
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
        if (view instanceof ImageView) {
            this.mIconPlaceholder.setContentId(view.getId());
        } else if (view instanceof OCButton) {
            this.mButtonPlaceholder.setContentId(view.getId());
            this.mButton = (OCButton) view;
        }
        setupEventHandlerForChildViews();
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.ViewGroup
    public void onViewRemoved(View view) {
        super.onViewRemoved(view);
        if (view == this.mButton) {
            this.mButton = null;
        }
    }

    public void setTitle(CharSequence charSequence) {
        this.mTitleTextView.setText(charSequence);
    }

    public void setSubtitle(CharSequence charSequence) {
        this.mSubtitleTextview.setText(charSequence);
        this.mSubtitleTextview.setVisibility(TextUtils.isEmpty(charSequence) ? 8 : 0);
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
        setupEventHandlerForChildViews();
    }

    private void setupEventHandlerForChildViews() {
        OCButton oCButton = this.mButton;
        if (oCButton != null) {
            oCButton.setEventHandler(this.mEventHandler);
        }
    }
}
