package com.oculus.ocui;

import X.C01860Id;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.View;
import android.widget.ImageView;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public class OCEmptyLayout extends ConstraintLayout {
    public OCButton mCTAButton;
    public OCTextView mHeader;
    public ImageView mSplashImage;

    public void setButtonText(String str) {
        this.mCTAButton.setText(str);
    }

    public void setHeader(String str) {
        this.mHeader.setText(str);
    }

    public void setSplash(Drawable drawable) {
        this.mSplashImage.setImageDrawable(drawable);
    }

    public OCEmptyLayout(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(AttributeSet attributeSet, int i, int i2) {
        Context context = getContext();
        inflate(context, R.layout.ocempty, this);
        View findViewById = findViewById(R.id.ocempty_cta);
        C01860Id.A03(findViewById, "View @id/ocempty_cta should be present");
        this.mCTAButton = (OCButton) findViewById;
        View findViewById2 = findViewById(R.id.header_text);
        C01860Id.A03(findViewById2, "View @id/header_text should be present");
        this.mHeader = (OCTextView) findViewById2;
        View findViewById3 = findViewById(R.id.splash_image);
        C01860Id.A03(findViewById3, "View @id/splash_image should be present");
        this.mSplashImage = (ImageView) findViewById3;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCEmptyLayout, i, i2);
        try {
            setHeader(obtainStyledAttributes.getString(1));
            setSplash(obtainStyledAttributes.getDrawable(2));
            setButtonText(obtainStyledAttributes.getString(0));
        } finally {
            obtainStyledAttributes.recycle();
        }
    }

    public OCButton getOCButton() {
        return this.mCTAButton;
    }

    public OCEmptyLayout(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        init(attributeSet, 0, 0);
    }

    public OCEmptyLayout(Context context) {
        super(context);
        init(null, 0, 0);
    }

    public OCEmptyLayout(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }
}
