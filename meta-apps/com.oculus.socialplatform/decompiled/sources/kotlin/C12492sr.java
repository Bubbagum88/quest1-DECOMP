package kotlin;

import android.graphics.Bitmap;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2sr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12492sr {

    @GuardedBy("this")
    public int A00;

    @GuardedBy("this")
    public long A01;
    public final int A02;
    public final C2Pn<Bitmap> A03;

    public C12492sr(int i) {
        C1Gc.A1V(true);
        C1Gc.A1V(i > 0);
        this.A02 = i;
        this.A03 = new C2Pn<Bitmap>() { // from class: X.2sl
            @Override // kotlin.C2Pn
            public final /* bridge */ /* synthetic */ void A7n(Bitmap bitmap) {
                int byteCount;
                Bitmap bitmap2 = bitmap;
                try {
                    C12492sr c12492sr = C12492sr.this;
                    synchronized (c12492sr) {
                        if (bitmap2 == null) {
                            byteCount = 0;
                        } else {
                            try {
                                byteCount = bitmap2.getAllocationByteCount();
                            } catch (NullPointerException unused) {
                                byteCount = bitmap2.getByteCount();
                            }
                        }
                        C0No.A05(AnonymousClass001.A1R(c12492sr.A00), "No bitmaps registered.");
                        long j = byteCount;
                        long j2 = c12492sr.A01;
                        C0No.A03("Bitmap size bigger than the total registered size: %d, %d", new Object[]{Integer.valueOf(byteCount), Long.valueOf(j2)}, j <= j2);
                        c12492sr.A01 -= j;
                        c12492sr.A00--;
                    }
                } finally {
                    bitmap2.recycle();
                }
            }
        };
    }
}
