package com.oculus.ocui;

import X.C01860Id;
import android.content.Context;
import android.graphics.Outline;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewOutlineProvider;
import android.widget.ImageView;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public class OCBanner extends ConstraintLayout {
    public int mBackgroundColor;
    public OCButton mCloseButton;
    public int mCornerRadius;
    public OCTextView mDescriptionTextView;
    public ImageView mImageView;
    public OCButton mLabelButton;
    public boolean mShowQds2Layout;
    public OCTextView mTitleTextView;

    public void setDescription(String str) {
        this.mDescriptionTextView.setText(str);
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mLabelButton.mEventHandler = oCEventHandler;
        this.mCloseButton.mEventHandler = oCEventHandler;
    }

    public void setTitle(String str) {
        this.mTitleTextView.setText(str);
    }

    public OCBanner(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(AttributeSet attributeSet, int i, int i2) {
        Context context = getContext();
        this.mCornerRadius = OCThemeUtil.getDimensionPixelSize(context, R.attr.ocCardBorderRadius, 0);
        this.mBackgroundColor = OCThemeUtil.getColorInt(context, R.attr.ocCardBackground, 0);
        boolean isQdsEnabled = OCTheme.isQdsEnabled(context.getTheme());
        this.mShowQds2Layout = isQdsEnabled;
        int i3 = R.layout.ocbanner;
        if (isQdsEnabled) {
            i3 = R.layout.ocbanner_qds;
        }
        inflate(context, i3, this);
        setBackgroundColor(this.mBackgroundColor);
        setClipToOutline(true);
        if (this.mCornerRadius > 0) {
            setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.ocui.OCBanner.1
                @Override // android.view.ViewOutlineProvider
                public void getOutline(View view, Outline outline) {
                    outline.setRoundRect(0, 0, OCBanner.this.getWidth(), OCBanner.this.getHeight(), OCBanner.this.mCornerRadius);
                }
            });
        }
        View findViewById = findViewById(R.id.title);
        C01860Id.A03(findViewById, "View @id/title should be present");
        this.mTitleTextView = (OCTextView) findViewById;
        View findViewById2 = findViewById(R.id.description);
        C01860Id.A03(findViewById2, "View @id/description should be present");
        this.mDescriptionTextView = (OCTextView) findViewById2;
        View findViewById3 = findViewById(R.id.dismiss_button);
        C01860Id.A03(findViewById3, "View @id/dismiss_button should be present");
        this.mCloseButton = (OCButton) findViewById3;
        View findViewById4 = findViewById(R.id.learn_more_button);
        C01860Id.A03(findViewById4, "View @id/learn_more_button should be present");
        this.mLabelButton = (OCButton) findViewById4;
        View findViewById5 = findViewById(R.id.app_banner_img);
        C01860Id.A03(findViewById5, "View @id/app_banner_img should be present");
        this.mImageView = (ImageView) findViewById5;
    }

    public OCButton getCloseButton() {
        return this.mCloseButton;
    }

    public ImageView getImageView() {
        return this.mImageView;
    }

    public OCButton getLabelButton() {
        return this.mLabelButton;
    }

    public OCBanner(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        init(attributeSet, 0, 0);
    }

    public OCBanner(Context context) {
        super(context);
        init(null, 0, 0);
    }

    public OCBanner(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }
}
