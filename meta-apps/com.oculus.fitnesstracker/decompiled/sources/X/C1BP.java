package X;

import com.facebook.common.util.TriState;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1BP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BP implements C0M8, Runnable {
    public static final String __redex_internal_original_name = "QuickEventImpl";
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public int A08;
    public long A09;
    public long A0A;
    public long A0B;
    public long A0C;
    public long A0D;
    public long A0E;
    public TriState A0F;
    public C0Lw A0G;
    public C0M2 A0H;
    public C1BM A0I;
    public String A0J;
    public short A0K;
    public short A0L;
    public boolean A0M;
    public boolean A0N;
    public boolean A0O;
    public boolean A0P;
    public boolean A0Q;
    public int A00 = 0;
    public final ArrayList A0S = AnonymousClass000.A0i();
    public final C0Lp A0R = new C0Lp();

    public final void A00(C0M4 c0m4, String str, TimeUnit timeUnit, int i, long j) {
        C0Lw c0Lw = this.A0G;
        if (c0Lw == null) {
            c0Lw = new C0Lw();
            this.A0G = c0Lw;
        }
        int i2 = c0Lw.A00;
        c0Lw.A00 = i2 + 1;
        long[] jArr = c0Lw.A02;
        if (i2 == jArr.length) {
            int i3 = (i2 >> 1) + i2;
            c0Lw.A02 = Arrays.copyOf(jArr, i3);
            c0Lw.A05 = (String[]) Arrays.copyOf(c0Lw.A05, i3);
            c0Lw.A03 = (C0M4[]) Arrays.copyOf(c0Lw.A03, i3);
            c0Lw.A01 = Arrays.copyOf(c0Lw.A01, i3);
            c0Lw.A04 = (InterfaceC05670da[]) Arrays.copyOf(c0Lw.A04, i3);
        }
        if (c0m4 != null && !c0m4.A03) {
            throw AnonymousClass000.A0G("PointData should be locked before passing to the storage");
        }
        c0Lw.A02[i2] = timeUnit.toNanos(j);
        c0Lw.A05[i2] = str;
        c0Lw.A03[i2] = c0m4;
        c0Lw.A01[i2] = i;
        c0Lw.A04[i2] = null;
        this.A0B = this.A0C + j;
    }

    @Override // X.C0M8
    public final void A1D(String str, String str2) {
        C0Lp c0Lp = this.A0R;
        synchronized (c0Lp) {
            C06910gm.A17(c0Lp, str);
            c0Lp.A06.add(str2);
            C0Lp.A00(c0Lp, (byte) 1);
        }
    }

    @Override // X.C0M8
    public final List A2v() {
        List list;
        int i;
        String A03;
        int i2;
        C0Lp c0Lp = this.A0R;
        synchronized (c0Lp) {
            List list2 = c0Lp.A08;
            list = list2;
            if (list2 == null) {
                int i3 = c0Lp.A03;
                if (i3 == 0) {
                    list = Collections.emptyList();
                } else {
                    ArrayList A0Q = AnonymousClass001.A0Q(i3 << 1);
                    int i4 = 0;
                    int i5 = 0;
                    int i6 = 0;
                    int i7 = 0;
                    while (i4 < c0Lp.A03) {
                        byte[] bArr = c0Lp.A09;
                        switch (bArr[i4]) {
                            case 1:
                                i = i5 + 1;
                                A03 = (String) c0Lp.A06.get(i5);
                                continue;
                                A0Q.add((String) c0Lp.A05.get(i4));
                                A0Q.add(A03);
                                i4++;
                                i5 = i;
                            case 2:
                                i2 = i6 + 1;
                                A03 = Integer.toString((int) c0Lp.A0B[i6]);
                                break;
                            case 3:
                                i2 = i6 + 1;
                                A03 = Long.toString(c0Lp.A0B[i6]);
                                break;
                            case 4:
                                i = i5 + 1;
                                A03 = C02360Lo.A04((String[]) c0Lp.A06.get(i5));
                                continue;
                                A0Q.add((String) c0Lp.A05.get(i4));
                                A0Q.add(A03);
                                i4++;
                                i5 = i;
                            case 5:
                                i = i5 + 1;
                                A03 = C02360Lo.A02((int[]) c0Lp.A06.get(i5));
                                continue;
                                A0Q.add((String) c0Lp.A05.get(i4));
                                A0Q.add(A03);
                                i4++;
                                i5 = i;
                            case 6:
                                A03 = Double.toString(c0Lp.A0A[i7]);
                                i = i5;
                                i7++;
                                continue;
                                A0Q.add((String) c0Lp.A05.get(i4));
                                A0Q.add(A03);
                                i4++;
                                i5 = i;
                            case 7:
                                i = i5 + 1;
                                A03 = C02360Lo.A01((double[]) c0Lp.A06.get(i5));
                                continue;
                                A0Q.add((String) c0Lp.A05.get(i4));
                                A0Q.add(A03);
                                i4++;
                                i5 = i;
                            case 8:
                                i2 = i6 + 1;
                                A03 = Boolean.toString(AnonymousClass000.A1P((c0Lp.A0B[i6] > 0L ? 1 : (c0Lp.A0B[i6] == 0L ? 0 : -1))));
                                break;
                            case 9:
                                i = i5 + 1;
                                A03 = C02360Lo.A05((boolean[]) c0Lp.A06.get(i5));
                                continue;
                                A0Q.add((String) c0Lp.A05.get(i4));
                                A0Q.add(A03);
                                i4++;
                                i5 = i;
                            case 10:
                                i = i5 + 1;
                                A03 = C02360Lo.A03((long[]) c0Lp.A06.get(i5));
                                continue;
                                A0Q.add((String) c0Lp.A05.get(i4));
                                A0Q.add(A03);
                                i4++;
                                i5 = i;
                            default:
                                throw new UnsupportedOperationException(C000200j.A0C("Unsupported type ", bArr[i4]));
                        }
                        i = i5;
                        i6 = i2;
                        A0Q.add((String) c0Lp.A05.get(i4));
                        A0Q.add(A03);
                        i4++;
                        i5 = i;
                    }
                    c0Lp.A08 = A0Q;
                    list = A0Q;
                }
            }
        }
        return list;
    }

    @Override // X.C0M8
    public final boolean A3V() {
        return ((1 << this.A05) & this.A04) > 0;
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.A0I.A00(this);
    }

    @Override // X.C0M8
    public final long A3M() {
        return this.A0C;
    }

    @Override // X.C0M8
    public final List A3o() {
        return this.A0S;
    }

    @Override // X.C0M8
    public final String A3p() {
        StringBuilder A0e = AnonymousClass000.A0e();
        ArrayList arrayList = this.A0S;
        int size = arrayList.size();
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            A0e.append(AnonymousClass000.A0T(it));
            if (size > 1) {
                A0e.append(",");
            }
            size--;
        }
        return A0e.toString();
    }

    @Override // X.C0M8
    public final int A3r() {
        return this.A07;
    }

    @Override // X.C0M8
    public final int A3z() {
        return this.A08;
    }

    @Override // X.C0M8
    public final boolean A4o() {
        return this.A0Q;
    }

    @Override // X.C0M8
    public final int getMarkerId() {
        return this.A03;
    }
}
