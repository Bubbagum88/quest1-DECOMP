package com.oculus.ocui;

import android.annotation.SuppressLint;
import android.content.Context;
import android.graphics.Outline;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewOutlineProvider;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import kotlin.C02600bf;

@SuppressLint({"NewApi"})
@Nullsafe(Nullsafe.Mode.LOCAL)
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

    public OCButton getCloseButton() {
        return this.mCloseButton;
    }

    public ImageView getImageView() {
        return this.mImageView;
    }

    public OCButton getLabelButton() {
        return this.mLabelButton;
    }

    public void setDescription(@Nullable String str) {
        this.mDescriptionTextView.setText(str);
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mLabelButton.mEventHandler = oCEventHandler;
        this.mCloseButton.mEventHandler = oCEventHandler;
    }

    public void setTitle(@Nullable String str) {
        this.mTitleTextView.setText(str);
    }

    public OCBanner(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        int i3;
        Context context = getContext();
        this.mCornerRadius = OCThemeUtil.getDimensionPixelSize(context, R.attr.ocCardBorderRadius, 0);
        getContext();
        this.mBackgroundColor = OCThemeUtil.getColorInt(context, R.attr.ocCardBackground, 0);
        getContext();
        boolean isQdsEnabled = OCTheme.isQdsEnabled(context.getTheme());
        this.mShowQds2Layout = isQdsEnabled;
        if (isQdsEnabled) {
            getContext();
            i3 = R.layout.ocbanner_qds;
        } else {
            getContext();
            i3 = R.layout.ocbanner;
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
        C02600bf.A01(findViewById, "View @id/title should be present");
        this.mTitleTextView = (OCTextView) findViewById;
        View findViewById2 = findViewById(R.id.description);
        C02600bf.A01(findViewById2, "View @id/description should be present");
        this.mDescriptionTextView = (OCTextView) findViewById2;
        View findViewById3 = findViewById(R.id.dismiss_button);
        C02600bf.A01(findViewById3, "View @id/dismiss_button should be present");
        this.mCloseButton = (OCButton) findViewById3;
        View findViewById4 = findViewById(R.id.learn_more_button);
        C02600bf.A01(findViewById4, "View @id/learn_more_button should be present");
        this.mLabelButton = (OCButton) findViewById4;
        View findViewById5 = findViewById(R.id.app_banner_img);
        C02600bf.A01(findViewById5, "View @id/app_banner_img should be present");
        this.mImageView = (ImageView) findViewById5;
    }

    public OCBanner(Context context) {
        super(context);
        init(null, 0, 0);
    }

    public OCBanner(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        init(attributeSet, 0, 0);
    }

    public OCBanner(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }
}
