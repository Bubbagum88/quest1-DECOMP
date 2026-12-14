package kotlin;

import android.graphics.Bitmap;
import com.facebook.imagepipeline.image.QualityInfo;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2tG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C12692tG extends AbstractC13012tz implements C2vF {

    @GuardedBy("this")
    public C2h2<Bitmap> A00;
    public final int A01;
    public final int A02;
    public final C2vM A03;
    public volatile Bitmap A04;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        C2h2<Bitmap> c2h2;
        synchronized (this) {
            c2h2 = this.A00;
            this.A00 = null;
            this.A04 = null;
        }
        if (c2h2 != null) {
            c2h2.close();
        }
    }

    public C12692tG(C2h2<Bitmap> c2h2, QualityInfo qualityInfo, int i, int i2) {
        C2h2<Bitmap> A03;
        synchronized (c2h2) {
            A03 = c2h2.A05() ? c2h2.A03() : null;
        }
        this.A00 = A03;
        this.A04 = A03.A04();
        this.A03 = qualityInfo;
        this.A02 = i;
        this.A01 = i2;
    }

    public C12692tG(Bitmap bitmap, C2Pn c2Pn, C2vM c2vM) {
        this.A04 = bitmap;
        this.A00 = C2h2.A01(c2Pn, this.A04);
        this.A03 = c2vM;
        this.A02 = 0;
        this.A01 = 0;
    }
}
