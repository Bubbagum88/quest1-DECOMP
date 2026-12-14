package com.bumptech.glide.load.resource.bitmap;

import android.graphics.Bitmap;
import androidx.annotation.NonNull;
import java.security.MessageDigest;
import kotlin.C0IV;
import kotlin.C0JM;
import kotlin.C0KI;
import kotlin.C0MP;

/* loaded from: classes.dex */
public final class CenterInside extends C0MP {
    public static final byte[] A00 = "com.bumptech.glide.load.resource.bitmap.CenterInside".getBytes(C0IV.A00);

    @Override // kotlin.C0IV
    public final int hashCode() {
        return -670243078;
    }

    @Override // kotlin.C0IV
    public final void A9m(@NonNull MessageDigest messageDigest) {
        messageDigest.update(A00);
    }

    @Override // kotlin.C0MP
    public final Bitmap A00(@NonNull Bitmap bitmap, @NonNull C0JM c0jm, int i, int i2) {
        return (bitmap.getWidth() > i || bitmap.getHeight() > i2) ? C0KI.A01(bitmap, c0jm, i, i2) : bitmap;
    }

    @Override // kotlin.C0IV
    public final boolean equals(Object obj) {
        return obj instanceof CenterInside;
    }
}
