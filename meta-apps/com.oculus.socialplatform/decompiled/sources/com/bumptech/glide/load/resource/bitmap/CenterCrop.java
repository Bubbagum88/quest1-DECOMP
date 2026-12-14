package com.bumptech.glide.load.resource.bitmap;

import android.graphics.Bitmap;
import android.graphics.Matrix;
import androidx.annotation.NonNull;
import com.oculus.qplclient.Utils;
import java.security.MessageDigest;
import kotlin.C0IV;
import kotlin.C0JM;
import kotlin.C0KI;
import kotlin.C0MP;

/* loaded from: classes.dex */
public final class CenterCrop extends C0MP {
    public static final byte[] A00 = "com.bumptech.glide.load.resource.bitmap.CenterCrop".getBytes(C0IV.A00);

    @Override // kotlin.C0IV
    public final int hashCode() {
        return -599754482;
    }

    @Override // kotlin.C0IV
    public final void A9m(@NonNull MessageDigest messageDigest) {
        messageDigest.update(A00);
    }

    @Override // kotlin.C0MP
    public final Bitmap A00(@NonNull Bitmap bitmap, @NonNull C0JM c0jm, int i, int i2) {
        float width;
        float height;
        if (bitmap.getWidth() == i && bitmap.getHeight() == i2) {
            return bitmap;
        }
        Matrix matrix = new Matrix();
        int width2 = bitmap.getWidth() * i2;
        int height2 = bitmap.getHeight() * i;
        float f = Utils.MEMORY_PRESSURE_0;
        if (width2 > height2) {
            width = i2 / bitmap.getHeight();
            f = (i - (bitmap.getWidth() * width)) * 0.5f;
            height = Utils.MEMORY_PRESSURE_0;
        } else {
            width = i / bitmap.getWidth();
            height = (i2 - (bitmap.getHeight() * width)) * 0.5f;
        }
        matrix.setScale(width, width);
        matrix.postTranslate((int) (f + 0.5f), (int) (height + 0.5f));
        Bitmap A2m = c0jm.A2m(i, i2, bitmap.getConfig() != null ? bitmap.getConfig() : Bitmap.Config.ARGB_8888);
        A2m.setHasAlpha(bitmap.hasAlpha());
        C0KI.A03(bitmap, A2m, matrix);
        return A2m;
    }

    @Override // kotlin.C0IV
    public final boolean equals(Object obj) {
        return obj instanceof CenterCrop;
    }
}
