package X;

import android.net.Uri;
import java.util.Collections;
import java.util.Map;

/* renamed from: X.0BF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BF {
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public long A04;
    public Uri A05;
    public Object A06;
    public String A07;
    public Map<String, String> A08;
    public byte[] A09;

    public C0BF(C0CP c0cp) {
        this.A05 = c0cp.A06;
        this.A04 = c0cp.A05;
        this.A01 = c0cp.A01;
        this.A09 = c0cp.A0A;
        this.A08 = c0cp.A09;
        this.A03 = c0cp.A04;
        this.A02 = c0cp.A03;
        this.A07 = c0cp.A08;
        this.A00 = c0cp.A00;
        this.A06 = c0cp.A07;
    }

    public final C0CP A00() {
        C0PR.A02(this.A05, "The uri must be set.");
        Uri uri = this.A05;
        long j = this.A04;
        int i = this.A01;
        byte[] bArr = this.A09;
        Map<String, String> map = this.A08;
        long j2 = this.A03;
        long j3 = this.A02;
        return new C0CP(uri, this.A06, this.A07, map, bArr, i, this.A00, j, j2, j3);
    }

    public C0BF() {
        this.A01 = 1;
        this.A08 = Collections.EMPTY_MAP;
        this.A02 = -1L;
    }
}
