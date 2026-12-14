package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.widget.ImageView;

/* renamed from: X.0nn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08910nn {
    public C08740nV A00;
    public final ImageView A01;

    public final void A00() {
        C08740nV c08740nV;
        ImageView imageView = this.A01;
        Drawable drawable = imageView.getDrawable();
        if (drawable == null || (c08740nV = this.A00) == null) {
            return;
        }
        C08670nO.A01(drawable, c08740nV, imageView.getDrawableState());
    }

    public final void A01(AttributeSet attributeSet, int i) {
        int resourceId;
        ImageView imageView = this.A01;
        Context context = imageView.getContext();
        int[] iArr = C08960nv.A05;
        C08690nQ A00 = C08690nQ.A00(context, attributeSet, iArr, i, 0);
        imageView.getContext();
        TypedArray typedArray = A00.A02;
        C08V.A05(context, typedArray, attributeSet, imageView, iArr, i);
        try {
            if (imageView.getDrawable() == null && (resourceId = typedArray.getResourceId(1, -1)) != -1) {
                imageView.getContext();
                Drawable A002 = C08710nS.A00(context, resourceId);
                if (A002 != null) {
                    imageView.setImageDrawable(A002);
                }
            }
            if (typedArray.hasValue(2)) {
                imageView.setImageTintList(A00.A01(2));
            }
            if (typedArray.hasValue(3)) {
                imageView.setImageTintMode(C08590nG.A00(null, typedArray.getInt(3, -1)));
            }
        } finally {
            typedArray.recycle();
        }
    }

    public C08910nn(ImageView imageView) {
        this.A01 = imageView;
    }
}
