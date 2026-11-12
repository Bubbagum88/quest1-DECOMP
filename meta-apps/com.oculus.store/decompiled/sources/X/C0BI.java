package X;

import android.net.Uri;
import java.util.Collections;
import java.util.Map;

/* renamed from: X.0BI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BI {
    public long A00;
    public long A01;
    public long A02;
    public final int A03;
    public final Uri A04;
    public final C02480Av A05;
    public final String A06;
    public final byte[] A07;

    public C0BI(C0CP c0cp, String str) {
        this.A06 = str;
        this.A00 = c0cp.A02;
        this.A02 = c0cp.A04;
        this.A04 = c0cp.A06;
        this.A03 = c0cp.A00;
        this.A07 = c0cp.A0A;
        this.A01 = c0cp.A03;
        C02480Av c02480AvA00 = C02480Av.A00(c0cp);
        C12060fs.A0L(c02480AvA00);
        this.A05 = c02480AvA00;
    }

    public final C0CP A00() {
        Map map = Collections.EMPTY_MAP;
        Uri uri = this.A04;
        byte[] bArr = this.A07;
        long j = this.A00;
        long j2 = this.A02;
        long j3 = j - j2;
        long j4 = this.A01;
        if (j4 <= 0) {
            j4 = -1;
        }
        String str = this.A06;
        int i = this.A03;
        C02480Av c02480Av = this.A05;
        C0PR.A02(uri, "The uri must be set.");
        return new C0CP(uri, c02480Av, str, map, bArr, 1, i, j3, j2, j4);
    }
}
