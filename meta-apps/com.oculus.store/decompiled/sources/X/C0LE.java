package X;

import android.net.Uri;
import androidx.media3.common.StreamKey;
import com.google.common.collect.ImmutableList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0LE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LE {
    public Uri A01;
    public C2UC A06;
    public Object A08;
    public String A09;
    public String A0A;
    public String A0B;
    public C0LR A02 = new C0LR();
    public C0LJ A03 = new C0LJ();
    public List<StreamKey> A0C = Collections.EMPTY_LIST;
    public ImmutableList<C04980Kx> A07 = ImmutableList.of();
    public C09Y A04 = new C09Y();
    public C05050Le A05 = C05050Le.A00;
    public long A00 = -9223372036854775807L;

    /* JADX WARN: Removed duplicated region for block: B:6:0x000b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0LI A00() {
        /*
            r13 = this;
            X.0LJ r3 = r13.A03
            android.net.Uri r0 = r3.A00
            if (r0 == 0) goto Lb
            java.util.UUID r2 = r3.A03
            r0 = 0
            if (r2 == 0) goto Lc
        Lb:
            r0 = 1
        Lc:
            X.C0PR.A04(r0)
            android.net.Uri r4 = r13.A01
            r5 = 0
            if (r4 == 0) goto L53
            java.lang.String r8 = r13.A0B
            java.util.UUID r0 = r3.A03
            if (r0 == 0) goto L1f
            X.0LG r5 = new X.0LG
            r5.<init>(r3)
        L1f:
            java.util.List<androidx.media3.common.StreamKey> r10 = r13.A0C
            java.lang.String r9 = r13.A09
            com.google.common.collect.ImmutableList<X.0Kx> r6 = r13.A07
            java.lang.Object r7 = r13.A08
            long r11 = r13.A00
            X.0L3 r3 = new X.0L3
            r3.<init>(r4, r5, r6, r7, r8, r9, r10, r11)
        L2e:
            X.0LI r0 = X.C0LI.A08
            java.lang.String r10 = r13.A0A
            if (r10 != 0) goto L36
            java.lang.String r10 = ""
        L36:
            X.0LR r0 = r13.A02
            X.0Lb r5 = new X.0Lb
            r5.<init>(r0)
            X.09Y r0 = r13.A04
            X.09I r6 = new X.09I
            r6.<init>(r0)
            X.2UC r9 = r13.A06
            if (r9 != 0) goto L4a
            X.2UC r9 = X.C2UC.A0Y
        L4a:
            X.0Le r8 = r13.A05
            X.0LI r4 = new X.0LI
            r7 = r3
            r4.<init>(r5, r6, r7, r8, r9, r10)
            return r4
        L53:
            r3 = r5
            goto L2e
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0LE.A00():X.0LI");
    }

    public final void A01(C09I c09i) {
        C09Y c09y = new C09Y();
        c09y.A04 = c09i.A04;
        c09y.A03 = c09i.A03;
        c09y.A02 = c09i.A02;
        c09y.A01 = c09i.A01;
        c09y.A00 = c09i.A00;
        this.A04 = c09y;
    }
}
