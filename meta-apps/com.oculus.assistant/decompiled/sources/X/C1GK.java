package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.widget.ImageView;

/* renamed from: X.1GK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1GK {
    public C1G2 A00;
    public final ImageView A01;

    public final void A00() {
        C1G2 c1g2;
        ImageView imageView = this.A01;
        Drawable drawable = imageView.getDrawable();
        if (drawable == null || (c1g2 = this.A00) == null) {
            return;
        }
        C1GO.A01(drawable, c1g2, imageView.getDrawableState());
    }

    public final void A01(AttributeSet attributeSet, int i) {
        int resourceId;
        ImageView imageView = this.A01;
        Context context = imageView.getContext();
        int[] iArr = C14561Ga.A05;
        C1GA A00 = C1GA.A00(context, attributeSet, iArr, i, 0);
        imageView.getContext();
        TypedArray typedArray = A00.A02;
        imageView.saveAttributeDataForStyleable(context, iArr, attributeSet, typedArray, i, 0);
        try {
            if (imageView.getDrawable() == null && (resourceId = typedArray.getResourceId(1, -1)) != -1) {
                imageView.getContext();
                Drawable A002 = C1GL.A00(context, resourceId);
                if (A002 != null) {
                    imageView.setImageDrawable(A002);
                }
            }
            if (typedArray.hasValue(2)) {
                imageView.setImageTintList(A00.A01(2));
            }
            if (typedArray.hasValue(3)) {
                imageView.setImageTintMode(C1GR.A00(null, typedArray.getInt(3, -1)));
            }
        } finally {
            typedArray.recycle();
        }
    }

    public C1GK(ImageView imageView) {
        this.A01 = imageView;
    }
}
