package X;

import android.util.SparseArray;

/* renamed from: X.0Zd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08550Zd {
    public int A00;
    public long A01;
    public long A02;
    public long A03;
    public long A04;
    public boolean A06;
    public boolean A08;
    public byte[] A09;
    public final C08720Zy A0C;
    public final C0M7 A0D;
    public final SparseArray<C08680Zs> A0B = AnonymousClass000.A0K();
    public final SparseArray<C09180al> A0A = AnonymousClass000.A0K();
    public C09260at A05 = new C09260at();
    public boolean A07 = false;

    public C08550Zd(C0M7 c0m7) {
        this.A0D = c0m7;
        byte[] bArr = new byte[128];
        this.A09 = bArr;
        this.A0C = new C08720Zy(bArr, 0, 0);
    }
}
