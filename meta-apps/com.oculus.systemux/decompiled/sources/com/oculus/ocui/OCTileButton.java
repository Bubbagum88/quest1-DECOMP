package com.oculus.ocui;

import android.content.Context;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCTileButton extends ConstraintLayout {
    private OCTextView mActiveIndicatorView;
    private ImageView mCTAIcon;
    private OCTextView mCTATextView;

    @Nullable
    private OCEventHandler mEventHandler;
    private OCTextView mLabelTextView;

    @Nullable
    private View.OnClickListener mOnClickListener;

    @Nullable
    private View.OnHoverListener mOnHoverListener;
    private OCTextView mSubTitleTextView;
    private ImageView mTitleIconImageView;
    private OCTextView mTitleTextView;

    public OCTileButton(Context context) {
        super(context);
        init(null, 0, 0);
    }

    public OCTileButton(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        init(attributeSet, 0, 0);
    }

    public OCTileButton(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }

    public OCTileButton(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        inflate(getContext(), R.layout.octile_button, this);
        this.mTitleIconImageView = (ImageView) Assertions.assertNotNull((ImageView) findViewById(R.id.octile_title_icon_image), "View @id/octile_title_icon_image should be present");
        this.mLabelTextView = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.octile_button_label), "View @id/octile_button_label should be present");
        this.mTitleTextView = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.octile_title), "View @id/octile_title should be present");
        this.mSubTitleTextView = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.octile_subtitle), "View @id/octile_subtitle should be present");
        this.mActiveIndicatorView = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.octile_active_indicator_view), "View @id/octile_active_indicator_view should be present");
        this.mCTATextView = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.octile_cta_text), "View @id/octile_cta_text should be present");
        this.mCTAIcon = (ImageView) Assertions.assertNotNull((ImageView) findViewById(R.id.octile_cta_icon), "View @id/octile_cta_icon should be present");
        super.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.-$$Lambda$OCTileButton$YJeD-9oRIitOWsCpStCLIKQWqD8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$init$0$OCTileButton(view);
            }
        });
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.-$$Lambda$OCTileButton$-hHHYo10CypmYfkhvHiXX1O3wkg
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$init$1$OCTileButton(view, motionEvent);
            }
        });
        TypedArray typedArrayObtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.OCTileButton, i, i2);
        try {
            setCtaText(typedArrayObtainStyledAttributes.getString(R.styleable.OCTileButton_ctaText));
            setLabel(typedArrayObtainStyledAttributes.getString(R.styleable.OCTileButton_label));
            setSubtitle(typedArrayObtainStyledAttributes.getString(R.styleable.OCTileButton_subtitleText));
            setTitle(typedArrayObtainStyledAttributes.getString(R.styleable.OCTileButton_title));
            setTitleIcon(typedArrayObtainStyledAttributes.getDrawable(R.styleable.OCTileButton_titleIcon));
            setTitleTextSize(typedArrayObtainStyledAttributes.getBoolean(R.styleable.OCTileButton_useLargeTitleText, false));
            setActiveIndicator(typedArrayObtainStyledAttributes.getDrawable(R.styleable.OCTileButton_activeIndicator));
            Drawable drawable = typedArrayObtainStyledAttributes.getDrawable(R.styleable.OCTileButton_background);
            if (drawable != null) {
                setBackground(drawable);
            } else {
                setBackground(getContext().getDrawable(R.drawable.octile_button_background));
            }
            int dimensionPixelSize = getContext().getResources().getDimensionPixelSize(R.dimen.tile_button_padding);
            setPadding(dimensionPixelSize, dimensionPixelSize, dimensionPixelSize, dimensionPixelSize);
        } finally {
            typedArrayObtainStyledAttributes.recycle();
        }
    }

    public /* synthetic */ void lambda$init$0$OCTileButton(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
        View.OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    public /* synthetic */ boolean lambda$init$1$OCTileButton(View view, MotionEvent motionEvent) {
        int action = motionEvent.getAction();
        if (action == 9) {
            OCEventHandler oCEventHandler = this.mEventHandler;
            if (oCEventHandler != null) {
                oCEventHandler.onButtonEnter();
            }
            setSelected(true);
        } else if (action == 10) {
            setSelected(false);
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
    public void setOnClickListener(@Nullable View.OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }

    @Override // android.view.View
    public void setOnHoverListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mOnHoverListener = onHoverListener;
    }

    @Override // android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        setAlpha(OCConstants.getOpacity(getResources(), z));
    }

    @Override // android.view.View
    public void setActivated(boolean z) {
        super.setActivated(z);
        this.mActiveIndicatorView.setVisibility(z ? 0 : 8);
    }

    public void setCtaText(@Nullable String str) {
        this.mCTATextView.setText(str);
        this.mCTAIcon.setVisibility(TextUtils.isEmpty(str) ? 8 : 0);
    }

    public void setTitleIcon(@Nullable Drawable drawable) {
        this.mTitleIconImageView.setImageDrawable(drawable);
    }

    public void setSubtitle(@Nullable String str) {
        this.mSubTitleTextView.setText(str);
        this.mSubTitleTextView.setVisibility(TextUtils.isEmpty(str) ? 8 : 0);
    }

    public void setActiveIndicator(@Nullable Drawable drawable) {
        this.mActiveIndicatorView.setCompoundDrawablesWithIntrinsicBounds((Drawable) null, drawable, (Drawable) null, (Drawable) null);
    }

    public void setTitle(@Nullable String str) {
        this.mTitleTextView.setText(str);
    }

    public void setLabel(@Nullable String str) {
        this.mLabelTextView.setText(str);
    }

    public void setTitleTextSize(boolean z) {
        int i;
        Resources resources = getResources();
        OCTextView oCTextView = this.mTitleTextView;
        OCTextUtils oCTextUtils = OCTextUtils.getInstance();
        if (z) {
            i = R.dimen.octypography_h3_font_size;
        } else {
            i = R.dimen.octypography_body1_font_size;
        }
        oCTextView.setTextSize(oCTextUtils.getFontScaledSize(resources, resources.getDimensionPixelSize(i)));
    }
}
