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
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@SuppressLint({"NewApi"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCBanner extends ConstraintLayout {
    private int mBackgroundColor;
    private OCButton mCloseButton;
    private int mCornerRadius;
    private OCTextView mDescriptionTextView;
    private ImageView mImageView;
    private OCButton mLabelButton;
    private boolean mShowQds2Layout;
    private OCTextView mTitleTextView;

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

    public OCBanner(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        this.mCornerRadius = OCThemeUtil.getDimensionPixelSize(getContext(), R.attr.ocCardBorderRadius, 0);
        this.mBackgroundColor = OCThemeUtil.getColorInt(getContext(), R.attr.ocCardBackground, 0);
        this.mShowQds2Layout = OCTheme.isQdsEnabled(getContext().getTheme());
        if (this.mShowQds2Layout) {
            inflate(getContext(), R.layout.ocbanner_qds, this);
        } else {
            inflate(getContext(), R.layout.ocbanner, this);
        }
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
        this.mTitleTextView = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.title), "View @id/title should be present");
        this.mDescriptionTextView = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.description), "View @id/description should be present");
        this.mCloseButton = (OCButton) Assertions.assertNotNull((OCButton) findViewById(R.id.dismiss_button), "View @id/dismiss_button should be present");
        this.mLabelButton = (OCButton) Assertions.assertNotNull((OCButton) findViewById(R.id.learn_more_button), "View @id/learn_more_button should be present");
        this.mImageView = (ImageView) Assertions.assertNotNull((ImageView) findViewById(R.id.app_banner_img), "View @id/app_banner_img should be present");
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mLabelButton.setEventHandler(oCEventHandler);
        this.mCloseButton.setEventHandler(oCEventHandler);
    }

    public void setTitle(@Nullable String str) {
        this.mTitleTextView.setText(str);
    }

    public void setDescription(@Nullable String str) {
        this.mDescriptionTextView.setText(str);
    }

    public OCButton getCloseButton() {
        return this.mCloseButton;
    }

    public OCButton getLabelButton() {
        return this.mLabelButton;
    }

    public ImageView getImageView() {
        return this.mImageView;
    }
}
