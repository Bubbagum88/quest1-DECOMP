package com.bumptech.glide.load.resource.bitmap;

import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RectF;
import androidx.annotation.NonNull;
import java.nio.ByteBuffer;
import java.security.MessageDigest;
import kotlin.C0IV;
import kotlin.C0JM;
import kotlin.C0KG;
import kotlin.C0KI;
import kotlin.C0MP;

/* loaded from: classes.dex */
public final class GranularRoundedCorners extends C0MP {
    public static final byte[] A04 = "com.bumptech.glide.load.resource.bitmap.GranularRoundedCorners".getBytes(C0IV.A00);
    public final float A00;
    public final float A01;
    public final float A02;
    public final float A03;

    @Override // kotlin.C0MP
    public final Bitmap A00(@NonNull Bitmap bitmap, @NonNull C0JM c0jm, int i, int i2) {
        final float f = this.A02;
        final float f2 = this.A03;
        final float f3 = this.A01;
        final float f4 = this.A00;
        return C0KI.A02(bitmap, c0jm, new C0KG() { // from class: X.0sE
            @Override // kotlin.C0KG
            public final void A2K(Canvas canvas, Paint paint, RectF rectF) {
                Path path = new Path();
                float f5 = f;
                float f6 = f2;
                float f7 = f3;
                float f8 = f4;
                path.addRoundRect(rectF, new float[]{f5, f5, f6, f6, f7, f7, f8, f8}, Path.Direction.CW);
                canvas.drawPath(path, paint);
            }
        });
    }

    @Override // kotlin.C0IV
    public final void A9m(@NonNull MessageDigest messageDigest) {
        messageDigest.update(A04);
        ByteBuffer allocate = ByteBuffer.allocate(16);
        allocate.putFloat(this.A02);
        allocate.putFloat(this.A03);
        allocate.putFloat(this.A01);
        allocate.putFloat(this.A00);
        messageDigest.update(allocate.array());
    }

    @Override // kotlin.C0IV
    public final boolean equals(Object obj) {
        if (!(obj instanceof GranularRoundedCorners)) {
            return false;
        }
        GranularRoundedCorners granularRoundedCorners = (GranularRoundedCorners) obj;
        return this.A02 == granularRoundedCorners.A02 && this.A03 == granularRoundedCorners.A03 && this.A01 == granularRoundedCorners.A01 && this.A00 == granularRoundedCorners.A00;
    }

    @Override // kotlin.C0IV
    public final int hashCode() {
        return ((((((((527 + Float.floatToIntBits(this.A02)) * 31) - 2013597734) * 31) + Float.floatToIntBits(this.A03)) * 31) + Float.floatToIntBits(this.A01)) * 31) + Float.floatToIntBits(this.A00);
    }

    public GranularRoundedCorners(float f, float f2, float f3, float f4) {
        this.A02 = f;
        this.A03 = f2;
        this.A01 = f3;
        this.A00 = f4;
    }
}
