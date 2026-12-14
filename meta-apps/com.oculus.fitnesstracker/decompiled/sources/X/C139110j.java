package X;

import android.graphics.Bitmap;

/* renamed from: X.10j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C139110j {
    public int A00;
    public long A01;
    public final int A02;
    public final InterfaceC11340sK A03;

    public C139110j(int i) {
        C06910gm.A1T(true);
        C06910gm.A1T(i > 0);
        this.A02 = i;
        this.A03 = new InterfaceC11340sK() { // from class: X.10i
            @Override // X.InterfaceC11340sK
            public final /* bridge */ /* synthetic */ void A6x(Object obj) {
                int byteCount;
                Bitmap bitmap = (Bitmap) obj;
                try {
                    C139110j c139110j = C139110j.this;
                    synchronized (c139110j) {
                        if (bitmap == null) {
                            byteCount = 0;
                        } else {
                            try {
                                byteCount = bitmap.getAllocationByteCount();
                            } catch (NullPointerException unused) {
                                byteCount = bitmap.getByteCount();
                            }
                        }
                        C0G7.A03("No bitmaps registered.", AnonymousClass000.A1R(c139110j.A00));
                        long j = byteCount;
                        long j2 = c139110j.A01;
                        C0G7.A04("Bitmap size bigger than the total registered size: %d, %d", new Object[]{Integer.valueOf(byteCount), Long.valueOf(j2)}, j <= j2);
                        c139110j.A01 -= j;
                        c139110j.A00--;
                    }
                } finally {
                    bitmap.recycle();
                }
            }
        };
    }
}
