package com.oculus.ocui.view.drawable;

import X.AbstractC46452Kz;
import X.AnonymousClass000;
import android.content.Context;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Rect;
import android.graphics.RectF;
import android.util.AttributeSet;
import java.io.IOException;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes.dex */
public class OCAnimatedGradientDrawable extends ProgressGradientDrawable {
    public int mCornerRadius;
    public RectF mTempDrawBounds;

    public OCAnimatedGradientDrawable(Context context, int i, int i2, int i3, int i4, int i5) {
        super(context, i, new int[]{i2, i3, i4, i2});
        this.mTempDrawBounds = AnonymousClass000.A0H();
        this.mCornerRadius = i5;
    }

    @Override // android.graphics.drawable.Drawable
    public void inflate(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet, Resources.Theme theme) throws XmlPullParserException, IOException {
        super.inflate(resources, xmlPullParser, attributeSet, theme);
        int[] iArr = AbstractC46452Kz.A01;
        TypedArray typedArrayObtainAttributes = theme == null ? resources.obtainAttributes(attributeSet, iArr) : theme.obtainStyledAttributes(attributeSet, iArr, 0, 0);
        try {
            this.mCornerRadius = typedArrayObtainAttributes.getDimensionPixelSize(3, 0);
        } finally {
            typedArrayObtainAttributes.recycle();
        }
    }

    @Override // com.oculus.ocui.view.drawable.ProgressGradientDrawable
    public void onDrawWithGradient(Canvas canvas, Paint paint, float f, float f2) {
        Rect bounds = getBounds();
        canvas.save();
        float fWidth = f * bounds.width();
        canvas.translate(fWidth, 0.0f);
        RectF rectF = this.mTempDrawBounds;
        rectF.left = bounds.left - fWidth;
        rectF.top = bounds.top;
        rectF.right = bounds.right - fWidth;
        rectF.bottom = bounds.bottom;
        float f3 = this.mCornerRadius;
        canvas.drawRoundRect(rectF, f3, f3, paint);
        canvas.restore();
    }
}
