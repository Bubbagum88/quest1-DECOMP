package X;

import android.graphics.Bitmap;

/* renamed from: X.0sA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C11240sA extends AnonymousClass122 implements InterfaceC11330sJ {
    public AbstractC11280sE A00;
    public final int A01;
    public final int A02;
    public final C146213p A03;
    public volatile Bitmap A04;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        AbstractC11280sE abstractC11280sE;
        synchronized (this) {
            abstractC11280sE = this.A00;
            this.A00 = null;
            this.A04 = null;
        }
        if (abstractC11280sE != null) {
            abstractC11280sE.close();
        }
    }

    @Override // X.InterfaceC11350sL
    public final int A30() {
        int i;
        if (this.A02 % 180 != 0 || (i = this.A01) == 5 || i == 7) {
            Bitmap bitmap = this.A04;
            if (bitmap != null) {
                return bitmap.getWidth();
            }
            return 0;
        }
        Bitmap bitmap2 = this.A04;
        if (bitmap2 != null) {
            return bitmap2.getHeight();
        }
        return 0;
    }

    @Override // X.InterfaceC11350sL
    public final int A48() {
        int i;
        if (this.A02 % 180 != 0 || (i = this.A01) == 5 || i == 7) {
            Bitmap bitmap = this.A04;
            if (bitmap != null) {
                return bitmap.getHeight();
            }
            return 0;
        }
        Bitmap bitmap2 = this.A04;
        if (bitmap2 != null) {
            return bitmap2.getWidth();
        }
        return 0;
    }

    public C11240sA(AbstractC11280sE abstractC11280sE, C146213p c146213p, int i, int i2) {
        AbstractC11280sE A04;
        synchronized (abstractC11280sE) {
            A04 = abstractC11280sE.A06() ? abstractC11280sE.A04() : null;
        }
        this.A00 = A04;
        this.A04 = (Bitmap) A04.A05();
        this.A03 = c146213p;
        this.A02 = i;
        this.A01 = i2;
    }

    public static C11250sB A00(AbstractC11280sE abstractC11280sE, C11Z c11z, C146213p c146213p) {
        C11Z.A04(c11z);
        int i = c11z.A02;
        C11Z.A04(c11z);
        C11250sB c11250sB = new C11250sB(abstractC11280sE, c146213p, i, c11z.A00);
        if (AnonymousClass122.A01.contains("is_rounded")) {
            ((AnonymousClass122) c11250sB).A00.put("is_rounded", false);
        }
        return c11250sB;
    }

    public C11240sA(Bitmap bitmap, InterfaceC11340sK interfaceC11340sK, C146213p c146213p) {
        this.A04 = bitmap;
        this.A00 = AbstractC11280sE.A01(interfaceC11340sK, this.A04);
        this.A03 = c146213p;
        this.A02 = 0;
        this.A01 = 0;
    }
}
