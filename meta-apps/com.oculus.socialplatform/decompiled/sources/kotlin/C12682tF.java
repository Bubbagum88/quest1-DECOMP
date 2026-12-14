package kotlin;

import android.graphics.Bitmap;
import com.facebook.imagepipeline.image.QualityInfo;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2tF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12682tF extends C12692tG {
    public final void finalize() throws Throwable {
        boolean A1X;
        synchronized (this) {
            A1X = AnonymousClass001.A1X(((C12692tG) this).A00);
        }
        if (A1X) {
            return;
        }
        C0Ny.A05("DefaultCloseableStaticBitmap", "finalize: %s %x still open.", AnonymousClass001.A1b(AnonymousClass001.A0T(this), System.identityHashCode(this)));
        try {
            close();
        } finally {
            super.finalize();
        }
    }

    public C12682tF(C2h2<Bitmap> c2h2, QualityInfo qualityInfo, int i, int i2) {
        super(c2h2, qualityInfo, i, i2);
    }

    public C12682tF(Bitmap bitmap, C2Pn c2Pn, C2vM c2vM) {
        super(bitmap, c2Pn, c2vM);
    }
}
