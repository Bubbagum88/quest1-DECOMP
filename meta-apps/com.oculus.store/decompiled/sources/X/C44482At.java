package X;

import android.graphics.Bitmap;

/* renamed from: X.2At, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C44482At {
    public C44372Ai A00;
    public C44362Ah A01;
    public final C2B3 A02;
    public final C2CS A03;
    public final boolean A04;

    public C44482At(C2B3 c2b3, C44372Ai c44372Ai, boolean z) {
        C12060fs.A0P(c2b3, 0);
        this.A02 = c2b3;
        this.A00 = c44372Ai;
        this.A04 = z;
        C2CS c2cs = new C2CS() { // from class: X.2B8
            @Override // X.C2CS
            public final AbstractC40081ut<Bitmap> A5y(int i) {
                return this.A00.A02.A5z(i);
            }
        };
        this.A03 = c2cs;
        this.A01 = new C44362Ah(c44372Ai, c2cs, z);
    }

    public final boolean A00(Bitmap bitmap, int i) {
        C12060fs.A0P(bitmap, 1);
        try {
            this.A01.A03(bitmap, i);
            return true;
        } catch (IllegalStateException e) {
            Object[] objArr = {Integer.valueOf(i)};
            C18J c18j = AbstractC25841Lg.A00;
            if (C18J.A01(c18j)) {
                c18j.A4E(C44482At.class.getSimpleName(), C12060fs.A0G("Rendering of frame unsuccessful. Frame number: %d", objArr, 1), e);
            }
            return false;
        }
    }
}
