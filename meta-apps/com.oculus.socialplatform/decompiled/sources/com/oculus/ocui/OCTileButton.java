package com.oculus.ocui;

import android.content.Context;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import kotlin.C02600bf;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCTileButton extends ConstraintLayout {
    public OCTextView mActiveIndicatorView;
    public ImageView mCTAIcon;
    public OCTextView mCTATextView;

    @Nullable
    public OCEventHandler mEventHandler;
    public OCTextView mLabelTextView;

    @Nullable
    public View.OnClickListener mOnClickListener;

    @Nullable
    public View.OnHoverListener mOnHoverListener;
    public OCTextView mSubTitleTextView;
    public ImageView mTitleIconImageView;
    public OCTextView mTitleTextView;

    /* renamed from: lambda$init$0$com-oculus-ocui-OCTileButton, reason: not valid java name */
    public /* synthetic */ void m311lambda$init$0$comoculusocuiOCTileButton(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
        View.OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    public void setActiveIndicator(@Nullable Drawable drawable) {
        this.mActiveIndicatorView.setCompoundDrawablesWithIntrinsicBounds((Drawable) null, drawable, (Drawable) null, (Drawable) null);
    }

    public void setCtaText(@Nullable String str) {
        this.mCTATextView.setText(str);
        this.mCTAIcon.setVisibility(C1Gc.A06(str));
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    public void setLabel(@Nullable String str) {
        this.mLabelTextView.setText(str);
    }

    @Override // android.view.View
    public void setOnClickListener(@Nullable View.OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }

    @Override // android.view.View
    public void setOnHoverListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mOnHoverListener = onHoverListener;
    }

    public void setSubtitle(@Nullable String str) {
        this.mSubTitleTextView.setText(str);
        this.mSubTitleTextView.setVisibility(C1Gc.A06(str));
    }

    public void setTitle(@Nullable String str) {
        this.mTitleTextView.setText(str);
    }

    public void setTitleIcon(@Nullable Drawable drawable) {
        this.mTitleIconImageView.setImageDrawable(drawable);
    }

    public OCTileButton(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        Context context = getContext();
        inflate(context, R.layout.octile_button, this);
        View findViewById = findViewById(R.id.octile_title_icon_image);
        C02600bf.A01(findViewById, "View @id/octile_title_icon_image should be present");
        this.mTitleIconImageView = (ImageView) findViewById;
        View findViewById2 = findViewById(R.id.octile_button_label);
        C02600bf.A01(findViewById2, "View @id/octile_button_label should be present");
        this.mLabelTextView = (OCTextView) findViewById2;
        View findViewById3 = findViewById(R.id.octile_title);
        C02600bf.A01(findViewById3, "View @id/octile_title should be present");
        this.mTitleTextView = (OCTextView) findViewById3;
        View findViewById4 = findViewById(R.id.octile_subtitle);
        C02600bf.A01(findViewById4, "View @id/octile_subtitle should be present");
        this.mSubTitleTextView = (OCTextView) findViewById4;
        View findViewById5 = findViewById(R.id.octile_active_indicator_view);
        C02600bf.A01(findViewById5, "View @id/octile_active_indicator_view should be present");
        this.mActiveIndicatorView = (OCTextView) findViewById5;
        View findViewById6 = findViewById(R.id.octile_cta_text);
        C02600bf.A01(findViewById6, "View @id/octile_cta_text should be present");
        this.mCTATextView = (OCTextView) findViewById6;
        View findViewById7 = findViewById(R.id.octile_cta_icon);
        C02600bf.A01(findViewById7, "View @id/octile_cta_icon should be present");
        this.mCTAIcon = (ImageView) findViewById7;
        super.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.OCTileButton$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OCTileButton.this.m311lambda$init$0$comoculusocuiOCTileButton(view);
            }
        });
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCTileButton$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return OCTileButton.this.m312lambda$init$1$comoculusocuiOCTileButton(view, motionEvent);
            }
        });
        getContext();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCTileButton, i, i2);
        try {
            setCtaText(obtainStyledAttributes.getString(2));
            setLabel(obtainStyledAttributes.getString(3));
            setSubtitle(obtainStyledAttributes.getString(5));
            setTitle(obtainStyledAttributes.getString(6));
            setTitleIcon(obtainStyledAttributes.getDrawable(7));
            setTitleTextSize(obtainStyledAttributes.getBoolean(8, false));
            setActiveIndicator(obtainStyledAttributes.getDrawable(0));
            Drawable drawable = obtainStyledAttributes.getDrawable(1);
            if (drawable == null) {
                getContext();
                drawable = context.getDrawable(R.drawable.octile_button_background);
            }
            setBackground(drawable);
            getContext();
            int A03 = C1Gc.A03(context);
            setPadding(A03, A03, A03, A03);
        } finally {
            obtainStyledAttributes.recycle();
        }
    }

    /* renamed from: lambda$init$1$com-oculus-ocui-OCTileButton, reason: not valid java name */
    public /* synthetic */ boolean m312lambda$init$1$comoculusocuiOCTileButton(View view, MotionEvent motionEvent) {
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

    @Override // android.view.View
    public void setActivated(boolean z) {
        super.setActivated(z);
        this.mActiveIndicatorView.setVisibility(C1Gc.A00(z ? 1 : 0));
    }

    @Override // android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        setAlpha(OCConstants.getOpacity(getResources(), z));
    }

    public void setTitleTextSize(boolean z) {
        Resources resources = getResources();
        OCTextView oCTextView = this.mTitleTextView;
        OCTextUtils oCTextUtils = OCTextUtils.getInstance();
        int i = R.dimen.abc_text_size_menu_header_material;
        if (z) {
            i = R.dimen.octypography_body1_line_height;
        }
        oCTextView.setTextSize(oCTextUtils.getFontScaledSize(resources, resources.getDimensionPixelSize(i)));
    }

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
}
