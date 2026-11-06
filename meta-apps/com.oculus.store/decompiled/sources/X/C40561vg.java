package X;

import android.graphics.Bitmap;

/* renamed from: X.1vg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40561vg extends AbstractC40571vh {
    public C40561vg(Bitmap bitmap, InterfaceC28971af interfaceC28971af, C40631vn c40631vn) {
        super(bitmap, interfaceC28971af, c40631vn);
    }

    public final void finalize() {
        if (isClosed()) {
            return;
        }
        AbstractC25841Lg.A0B("DefaultCloseableStaticBitmap", "finalize: %s %x still open.", getClass().getSimpleName(), Integer.valueOf(System.identityHashCode(this)));
        close();
    }

    public C40561vg(AbstractC40081ut abstractC40081ut, C40631vn c40631vn, int i, int i2) {
        super(abstractC40081ut, c40631vn, i, i2);
    }
}
