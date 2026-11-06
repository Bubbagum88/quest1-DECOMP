package X;

import java.util.Arrays;

/* renamed from: X.0ZK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZK {
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public long A04;
    public C09020aV A05;
    public C0ZU A06;
    public boolean A07;
    public boolean A08;
    public boolean A09;
    public long[] A0D = new long[0];
    public int[] A0B = new int[0];
    public int[] A0A = new int[0];
    public long[] A0C = new long[0];
    public boolean[] A0F = new boolean[0];
    public boolean[] A0E = new boolean[0];
    public final C08430Yp A0G = AnonymousClass000.A0O();

    public static void A00(C08430Yp c08430Yp, C0ZK c0zk, int i, boolean z) {
        Arrays.fill(c0zk.A0E, 0, i, z);
        int iA04 = c08430Yp.A04();
        C08430Yp c08430Yp2 = c0zk.A0G;
        c08430Yp2.A0O(iA04);
        c0zk.A07 = true;
        c0zk.A09 = true;
        c08430Yp.A0T(c08430Yp2.A02, 0, c08430Yp2.A00);
        c08430Yp2.A0Q(0);
        c0zk.A09 = false;
    }

    public final void A01(int i, int i2) {
        this.A01 = i;
        this.A00 = i2;
        if (this.A0B.length < i) {
            this.A0D = new long[i];
            this.A0B = new int[i];
        }
        if (this.A0A.length < i2) {
            int i3 = (i2 * 125) / 100;
            this.A0A = new int[i3];
            this.A0C = new long[i3];
            this.A0F = new boolean[i3];
            this.A0E = new boolean[i3];
        }
    }
}
