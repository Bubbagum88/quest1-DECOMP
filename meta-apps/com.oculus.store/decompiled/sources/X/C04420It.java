package X;

import java.util.List;

/* renamed from: X.0It, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04420It extends AbstractC04410Is {
    public final C04390Iq A00;
    public final C03P A01;
    public final C03P A02;
    public final boolean A03;

    /* JADX WARN: Illegal instructions before constructor call */
    public C04420It(C04390Iq c04390Iq, C0HV c0hv, C04450Iw c04450Iw, C03P c03p, C03P c03p2, long j, long j2, long j3, long j4, long j5, long j6, long j7, boolean z, boolean z2) {
        List<C04430Iu> list;
        int i;
        long j8;
        if (c04450Iw != null) {
            list = c04450Iw.A02;
            i = c04450Iw.A00;
            j8 = c04450Iw.A01;
        } else {
            list = null;
            i = 0;
            j8 = 0;
        }
        super(c0hv, list, i, j, j2, j3, j4, j5, j6, j7, j8);
        this.A01 = c03p;
        this.A02 = c03p2;
        this.A00 = c04390Iq;
        if (c04390Iq != null && z) {
            this.A06.getClass();
        }
        this.A03 = z2;
    }
}
