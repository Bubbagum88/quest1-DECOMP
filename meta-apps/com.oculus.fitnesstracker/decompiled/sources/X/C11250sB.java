package X;

import android.graphics.Bitmap;

/* renamed from: X.0sB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11250sB extends C11240sA {
    public final void finalize() {
        boolean A1U;
        synchronized (this) {
            A1U = AnonymousClass000.A1U(((C11240sA) this).A00);
        }
        if (A1U) {
            return;
        }
        C0GF.A09("DefaultCloseableStaticBitmap", "finalize: %s %x still open.", C06910gm.A1Y(AnonymousClass000.A0J(this), System.identityHashCode(this)));
        try {
            close();
        } finally {
            super.finalize();
        }
    }

    public C11250sB(AbstractC11280sE abstractC11280sE, C146213p c146213p, int i, int i2) {
        super(abstractC11280sE, c146213p, i, i2);
    }

    public C11250sB(Bitmap bitmap, InterfaceC11340sK interfaceC11340sK, C146213p c146213p) {
        super(bitmap, interfaceC11340sK, c146213p);
    }
}
