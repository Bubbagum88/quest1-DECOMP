package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.widget.ImageView;

/* renamed from: X.2Gu, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Gu {
    public int A00 = 0;
    public C2O6 A01;
    public final ImageView A02;

    public C2Gu(ImageView imageView) {
        this.A02 = imageView;
    }

    public final void A00() {
        ImageView imageView = this.A02;
        Drawable drawable = imageView.getDrawable();
        if (drawable != null) {
            C2IC.A02(drawable);
            C2O6 c2o6 = this.A01;
            if (c2o6 != null) {
                C2F9.A01(drawable, c2o6, imageView.getDrawableState());
            }
        }
    }

    public final void A01(AttributeSet attributeSet, int i) {
        ImageView imageView = this.A02;
        Context context = imageView.getContext();
        int[] iArr = C2IT.A05;
        C2HL c2hlA00 = C2HL.A00(context, attributeSet, iArr, i);
        TypedArray typedArray = c2hlA00.A02;
        AbstractC45422Fe.A04(context, typedArray, attributeSet, imageView, iArr, i);
        try {
            Drawable drawable = imageView.getDrawable();
            if (drawable != null) {
                C2IC.A02(drawable);
            } else {
                int resourceId = typedArray.getResourceId(1, -1);
                if (resourceId != -1 && (drawable = C2NP.A00(context, resourceId)) != null) {
                    imageView.setImageDrawable(drawable);
                    C2IC.A02(drawable);
                }
            }
            if (typedArray.hasValue(2)) {
                imageView.setImageTintList(c2hlA00.A01(2));
            }
            if (typedArray.hasValue(3)) {
                imageView.setImageTintMode(C2IC.A00(null, typedArray.getInt(3, -1)));
            }
        } finally {
            typedArray.recycle();
        }
    }
}
