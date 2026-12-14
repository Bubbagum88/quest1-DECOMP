package kotlin;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.47c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C165147c {
    public C165847n A00;

    @NonNull
    public final ImageView A01;

    public final void A00() {
        C165847n c165847n;
        ImageView imageView = this.A01;
        Drawable drawable = imageView.getDrawable();
        if (drawable == null || (c165847n = this.A00) == null) {
            return;
        }
        C47H.A01(drawable, c165847n, imageView.getDrawableState());
    }

    public final void A01(AttributeSet attributeSet, int i) {
        int resourceId;
        ImageView imageView = this.A01;
        Context context = imageView.getContext();
        int[] iArr = C49M.A05;
        C47Q A00 = C47Q.A00(context, attributeSet, iArr, i, 0);
        imageView.getContext();
        TypedArray typedArray = A00.A02;
        C00890Ai.A04(context, typedArray, attributeSet, imageView, iArr, i);
        try {
            if (imageView.getDrawable() == null && (resourceId = typedArray.getResourceId(1, -1)) != -1) {
                imageView.getContext();
                Drawable A002 = C165447g.A00(context, resourceId);
                if (A002 != null) {
                    imageView.setImageDrawable(A002);
                }
            }
            if (typedArray.hasValue(2)) {
                imageView.setImageTintList(A00.A01(2));
            }
            if (typedArray.hasValue(3)) {
                imageView.setImageTintMode(AnonymousClass473.A00(null, typedArray.getInt(3, -1)));
            }
        } finally {
            typedArray.recycle();
        }
    }

    public C165147c(@NonNull ImageView imageView) {
        this.A01 = imageView;
    }
}
