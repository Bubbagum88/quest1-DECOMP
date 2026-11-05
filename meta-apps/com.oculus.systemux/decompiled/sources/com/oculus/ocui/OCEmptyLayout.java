package com.oculus.ocui;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCEmptyLayout extends ConstraintLayout {
    private OCButton mCTAButton;
    private OCTextView mHeader;
    private ImageView mSplashImage;

    public OCEmptyLayout(Context context) {
        super(context);
        init(null, 0, 0);
    }

    public OCEmptyLayout(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        init(attributeSet, 0, 0);
    }

    public OCEmptyLayout(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }

    public OCEmptyLayout(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        inflate(getContext(), R.layout.ocempty, this);
        this.mCTAButton = (OCButton) Assertions.assertNotNull((OCButton) findViewById(R.id.ocempty_cta), "View @id/ocempty_cta should be present");
        this.mHeader = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.header_text), "View @id/header_text should be present");
        this.mSplashImage = (ImageView) Assertions.assertNotNull((ImageView) findViewById(R.id.splash_image), "View @id/splash_image should be present");
        TypedArray typedArrayObtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.OCEmptyLayout, i, i2);
        try {
            setHeader(typedArrayObtainStyledAttributes.getString(R.styleable.OCEmptyLayout_header));
            setSplash(typedArrayObtainStyledAttributes.getDrawable(R.styleable.OCEmptyLayout_splash));
            setButtonText(typedArrayObtainStyledAttributes.getString(R.styleable.OCEmptyLayout_buttonText));
        } finally {
            typedArrayObtainStyledAttributes.recycle();
        }
    }

    public void setHeader(@Nullable String str) {
        this.mHeader.setText(str);
    }

    public void setSplash(@Nullable Drawable drawable) {
        this.mSplashImage.setImageDrawable(drawable);
    }

    public void setButtonText(@Nullable String str) {
        this.mCTAButton.setText(str);
    }

    public OCButton getOCButton() {
        return this.mCTAButton;
    }
}
