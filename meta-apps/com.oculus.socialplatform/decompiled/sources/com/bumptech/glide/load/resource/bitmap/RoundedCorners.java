package com.bumptech.glide.load.resource.bitmap;

import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.RectF;
import androidx.annotation.NonNull;
import java.nio.ByteBuffer;
import java.security.MessageDigest;
import kotlin.AnonymousClass001;
import kotlin.C0IV;
import kotlin.C0JM;
import kotlin.C0KG;
import kotlin.C0KI;
import kotlin.C0MP;

/* loaded from: classes.dex */
public final class RoundedCorners extends C0MP {
    public static final byte[] A01 = "com.bumptech.glide.load.resource.bitmap.RoundedCorners".getBytes(C0IV.A00);
    public final int A00;

    @Override // kotlin.C0MP
    public final Bitmap A00(@NonNull Bitmap bitmap, @NonNull C0JM c0jm, int i, int i2) {
        final int i3 = this.A00;
        if (AnonymousClass001.A1R(i3)) {
            return C0KI.A02(bitmap, c0jm, new C0KG() { // from class: X.0sF
                @Override // kotlin.C0KG
                public final void A2K(Canvas canvas, Paint paint, RectF rectF) {
                    float f = i3;
                    canvas.drawRoundRect(rectF, f, f, paint);
                }
            });
        }
        throw AnonymousClass001.A0M("roundingRadius must be greater than 0.");
    }

    @Override // kotlin.C0IV
    public final void A9m(@NonNull MessageDigest messageDigest) {
        messageDigest.update(A01);
        ByteBuffer allocate = ByteBuffer.allocate(4);
        allocate.putInt(this.A00);
        messageDigest.update(allocate.array());
    }

    @Override // kotlin.C0IV
    public final boolean equals(Object obj) {
        return (obj instanceof RoundedCorners) && this.A00 == ((RoundedCorners) obj).A00;
    }

    @Override // kotlin.C0IV
    public final int hashCode() {
        return ((527 + this.A00) * 31) - 569625254;
    }

    public RoundedCorners(int i) {
        if (!AnonymousClass001.A1R(i)) {
            throw AnonymousClass001.A0M("roundingRadius must be greater than 0.");
        }
        this.A00 = i;
    }
}
