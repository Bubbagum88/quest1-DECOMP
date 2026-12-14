package com.oculus.ocui;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import kotlin.C02600bf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCEmptyLayout extends ConstraintLayout {
    public OCButton mCTAButton;
    public OCTextView mHeader;
    public ImageView mSplashImage;

    public OCButton getOCButton() {
        return this.mCTAButton;
    }

    public void setButtonText(@Nullable String str) {
        this.mCTAButton.setText(str);
    }

    public void setHeader(@Nullable String str) {
        this.mHeader.setText(str);
    }

    public void setSplash(@Nullable Drawable drawable) {
        this.mSplashImage.setImageDrawable(drawable);
    }

    public OCEmptyLayout(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        Context context = getContext();
        inflate(context, R.layout.ocempty, this);
        View findViewById = findViewById(R.id.ocempty_cta);
        C02600bf.A01(findViewById, "View @id/ocempty_cta should be present");
        this.mCTAButton = (OCButton) findViewById;
        View findViewById2 = findViewById(R.id.header_text);
        C02600bf.A01(findViewById2, "View @id/header_text should be present");
        this.mHeader = (OCTextView) findViewById2;
        View findViewById3 = findViewById(R.id.splash_image);
        C02600bf.A01(findViewById3, "View @id/splash_image should be present");
        this.mSplashImage = (ImageView) findViewById3;
        getContext();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCEmptyLayout, i, i2);
        try {
            setHeader(obtainStyledAttributes.getString(1));
            setSplash(obtainStyledAttributes.getDrawable(2));
            setButtonText(obtainStyledAttributes.getString(0));
        } finally {
            obtainStyledAttributes.recycle();
        }
    }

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
}
