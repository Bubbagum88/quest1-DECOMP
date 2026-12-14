package kotlin;

import android.annotation.TargetApi;
import android.graphics.Bitmap;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@TargetApi(21)
@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2sB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2sB extends AbstractC12192rz<Bitmap> implements InterfaceC02580bP {
    @Override // kotlin.AbstractC12192rz
    @Nullable
    public final /* bridge */ /* synthetic */ Bitmap A02(C12182ry<Bitmap> c12182ry) {
        Bitmap bitmap = (Bitmap) super.A02(c12182ry);
        if (bitmap != null) {
            bitmap.eraseColor(0);
        }
        return bitmap;
    }

    public C2sB(C2s5 c2s5, C2s2 c2s2, C2s8 c2s8) {
        super(c2s5, c2s2, c2s8);
    }
}
