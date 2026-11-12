package X;

import android.graphics.Bitmap;
import android.os.Build;

/* renamed from: X.2AW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2AW extends C2BZ {
    public final int A00;
    public final int A01;
    public final Bitmap A02;

    public C2AW(Bitmap bitmap) {
        this.A02 = bitmap;
        this.A01 = bitmap.getWidth();
        this.A00 = bitmap.getHeight();
    }

    @Override // X.C2BZ
    public final int A00() {
        return 6;
    }

    @Override // X.C2BZ
    public final int A01() {
        return this.A00;
    }

    @Override // X.C2BZ
    public final int A02() {
        return this.A01;
    }

    public final boolean A06() {
        return Build.VERSION.SDK_INT >= 34 && this.A02.hasGainmap();
    }
}
