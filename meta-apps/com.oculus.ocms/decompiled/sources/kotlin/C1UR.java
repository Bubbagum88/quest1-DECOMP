package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1UR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1UR {
    public int A00;
    public int A01;
    public long A02;
    public String A03;
    public byte[] A04;
    public byte[] A05;

    public C1UR(String str, byte[] bArr, byte[] bArr2, int i, int i2, long j) {
        this.A03 = str;
        this.A04 = bArr;
        this.A05 = bArr2;
        this.A02 = j;
        this.A00 = i;
        this.A01 = i2;
    }

    public final boolean A00() {
        return !AnonymousClass000.A1D((System.currentTimeMillis() > this.A02 ? 1 : (System.currentTimeMillis() == this.A02 ? 0 : -1))) && this.A01 + 1 <= this.A00;
    }
}
