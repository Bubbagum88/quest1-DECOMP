package X;

import android.graphics.Bitmap;
import com.facebook.imagepipeline.nativecode.NativeRoundingFilter;

/* renamed from: X.1vm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC40621vm {
    public static final boolean A00(AbstractC40081ut abstractC40081ut, C40061ur c40061ur) {
        if (c40061ur == null || abstractC40081ut == null) {
            return false;
        }
        Bitmap bitmap = (Bitmap) abstractC40081ut.A06();
        bitmap.setHasAlpha(true);
        boolean z = c40061ur.A01;
        boolean z2 = c40061ur.A00;
        if (z) {
            NativeRoundingFilter.toCircleFast(bitmap, z2);
            return true;
        }
        NativeRoundingFilter.toCircle(bitmap, z2);
        return true;
    }
}
