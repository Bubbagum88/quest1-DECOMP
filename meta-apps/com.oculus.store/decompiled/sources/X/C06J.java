package X;

import android.util.Pair;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.IdentityHashMap;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.Map;

/* renamed from: X.06J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06J extends C0PS {
    public boolean A00;
    public final C008904c A01;
    public final boolean A02;
    public final boolean A03;
    public final boolean A04;
    public volatile int A05;
    public volatile C06I A06;

    public C06J(C07420Uq c07420Uq, C008904c c008904c, int i, boolean z, boolean z2, boolean z3) {
        super(c07420Uq, c008904c);
        this.A03 = z;
        this.A04 = z2;
        this.A01 = c008904c;
        this.A05 = i;
        this.A02 = z3;
    }

    public static long A00(C0SU c0su) {
        int i;
        int i2;
        if (c0su == null || (i = c0su.A0Q) <= 0 || (i2 = c0su.A0D) <= 0) {
            return -1L;
        }
        return i * i2;
    }

    @Override // X.C0PS, X.AbstractC06030Pb
    public final void A07() {
        if (this.A04) {
            return;
        }
        super.A07();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/027;[[[I[ILX/0Un;Ljava/lang/String;)Landroid/util/Pair<LX/06K;Ljava/lang/Integer;>; */
    @Override // X.C0PS
    public final Pair A09(C07390Un c07390Un, AnonymousClass027 anonymousClass027, String str, int[] iArr, int[][][] iArr2) {
        if (this.A03 && anonymousClass027.A00(2) == 2) {
            for (int i = 0; i < anonymousClass027.A00; i++) {
                if (anonymousClass027.A03[i] == 2) {
                    for (int i2 = 0; i2 < iArr2[i].length; i2++) {
                        int i3 = 0;
                        while (true) {
                            int[] iArr3 = iArr2[i][i2];
                            if (i3 < iArr3.length) {
                                if ((iArr3[i3] & 7) == 3) {
                                    int[] iArr4 = iArr2[i][i2];
                                    int i4 = iArr4[i3] & (-8);
                                    iArr4[i3] = i4;
                                    iArr4[i3] = i4 | 4;
                                }
                                i3++;
                            }
                        }
                    }
                }
            }
        }
        return super.A09(c07390Un, anonymousClass027, str, iArr, iArr2);
    }

    @Override // X.C0PS
    public final C06K[] A0B(C07390Un c07390Un, AnonymousClass027 anonymousClass027, int[] iArr, int[][][] iArr2) {
        C06K c06k;
        C06K c06k2;
        C0MG c0mg;
        int[] iArr3;
        int i;
        C0J5 c0j5;
        C0J5 c0j52;
        int[][][] iArr4 = iArr2;
        C06I c06i = this.A06;
        if (c06i != null) {
            InterfaceC03180Dq interfaceC03180Dq = ((AbstractC06030Pb) this).A01;
            C0PR.A01(interfaceC03180Dq);
            interfaceC03180Dq.getClass();
            long jA5o = interfaceC03180Dq.A5o();
            C12060fs.A0P(anonymousClass027, 0);
            C12060fs.A0P(iArr4, 1);
            C06N c06n = c06i.A02;
            Map<C0SU, C0J5> map = c06n.A00;
            if (!map.isEmpty()) {
                Object[] objArrCopyOf = Arrays.copyOf(iArr4, iArr4.length);
                C12060fs.A0L(objArrCopyOf);
                int[][][] iArr5 = (int[][][]) objArrCopyOf;
                int i2 = anonymousClass027.A00;
                for (int i3 = 0; i3 < i2; i3++) {
                    if (anonymousClass027.A03[i3] == 1) {
                        C05030Lc c05030Lc = anonymousClass027.A04[i3];
                        ArrayList arrayList = new ArrayList();
                        LinkedHashSet linkedHashSet = new LinkedHashSet();
                        int i4 = c05030Lc.A01;
                        for (int i5 = 0; i5 < i4; i5++) {
                            C0MG c0mg2 = c05030Lc.A02.get(i5);
                            int i6 = c0mg2.A01;
                            for (int i7 = 0; i7 < i6; i7++) {
                                C0SU c0su = c0mg2.A04[i7];
                                C12060fs.A0L(c0su);
                                arrayList.add(c0su);
                                if ((iArr2[i3][i5][i7] & 7) == 4 && (c0j52 = map.get(c0su)) != null) {
                                    linkedHashSet.add(c0j52);
                                }
                            }
                        }
                        IdentityHashMap<C05030Lc, Map<C06L, C0J5>> identityHashMap = c06i.A03;
                        Map<C06L, C0J5> linkedHashMap = identityHashMap.get(c05030Lc);
                        if (linkedHashMap == null) {
                            linkedHashMap = new LinkedHashMap<>();
                            identityHashMap.put(c05030Lc, linkedHashMap);
                        }
                        Map<C06L, C0J5> map2 = linkedHashMap;
                        c06n.A00(arrayList, map2, new C14540ks(linkedHashSet, 16), new C06H(c06i, jA5o));
                        if (!map2.isEmpty()) {
                            int[][] iArr6 = iArr2[i3];
                            ArrayList arrayList2 = new ArrayList(iArr6.length);
                            for (int[] iArr7 : iArr6) {
                                int[] iArrCopyOf = Arrays.copyOf(iArr7, iArr7.length);
                                C12060fs.A0L(iArrCopyOf);
                                arrayList2.add(iArrCopyOf);
                            }
                            int[][] iArr8 = (int[][]) arrayList2.toArray(new int[0][]);
                            for (int i8 = 0; i8 < i4; i8++) {
                                C0MG c0mg3 = c05030Lc.A02.get(i8);
                                int i9 = c0mg3.A01;
                                for (int i10 = 0; i10 < i9; i10++) {
                                    C0SU c0su2 = c0mg3.A04[i10];
                                    C12060fs.A0L(c0su2);
                                    C0J5 c0j53 = map.get(c0su2);
                                    if (c0j53 != null && (c0j5 = map2.get(new C06L(c0su2.A0a, c0su2.A0J))) != null && c0j53 != c0j5) {
                                        iArr8[i8][i10] = 1;
                                    }
                                }
                            }
                            iArr5[i3] = iArr8;
                        }
                    }
                }
                iArr4 = iArr5;
            }
        }
        C06K[] c06kArrA0B = super.A0B(c07390Un, anonymousClass027, iArr, iArr4);
        c06kArrA0B.getClass();
        if (this.A02) {
            int i11 = this.A05;
            int i12 = 0;
            while (true) {
                if (i12 >= anonymousClass027.A00) {
                    break;
                }
                if (anonymousClass027.A03[i12] != 2) {
                    i12++;
                } else {
                    C05030Lc c05030Lc2 = anonymousClass027.A04[i12];
                    int[][] iArr9 = iArr4[i12];
                    if (i11 != 0) {
                        for (int i13 = 0; i13 < c05030Lc2.A01; i13++) {
                            c0mg = c05030Lc2.A02.get(i13);
                            if (c0mg.A01 != 0) {
                                int[] iArr10 = iArr9[i13];
                                int i14 = 0;
                                int i15 = 0;
                                while (true) {
                                    i = c0mg.A01;
                                    if (i14 >= i) {
                                        break;
                                    }
                                    C0SU c0su3 = c0mg.A04[i14];
                                    c0su3.getClass();
                                    if ((c0su3.A0J & i11) != 0 && (iArr10[i14] & 7) == 4) {
                                        i15++;
                                    }
                                    i14++;
                                }
                                iArr3 = new int[i15];
                                int i16 = 0;
                                for (int i17 = 0; i17 < i; i17++) {
                                    C0SU c0su4 = c0mg.A04[i17];
                                    c0su4.getClass();
                                    if ((c0su4.A0J & i11) != 0 && (iArr10[i17] & 7) == 4) {
                                        iArr3[i16] = i17;
                                        i16++;
                                    }
                                }
                                if (i15 > 0) {
                                    c06k = new C06K(c0mg, iArr3);
                                    break;
                                }
                            }
                        }
                        c06k = null;
                        c06k2 = c06k;
                        c06kArrA0B[i12] = c06k2;
                    } else {
                        c06k = c06kArrA0B[i12];
                        c06k2 = null;
                        if (c06k != null) {
                            c0mg = c06k.A00;
                            int[] iArr11 = c06k.A01;
                            int length = iArr11.length;
                            int i18 = 0;
                            while (i18 < length) {
                                int i19 = iArr11[i18];
                                C0SU[] c0suArr = c0mg.A04;
                                C0SU c0su5 = c0suArr[i19];
                                c0su5.getClass();
                                i18++;
                                if ((c0su5.A0J & 2) != 0) {
                                    int i20 = 0;
                                    for (int i21 : iArr11) {
                                        C0SU c0su6 = c0suArr[i21];
                                        c0su6.getClass();
                                        if ((c0su6.A0J & 2) == 0) {
                                            i20++;
                                        }
                                    }
                                    if (i20 != 0) {
                                        iArr3 = new int[i20];
                                        int i22 = 0;
                                        for (int i23 : iArr11) {
                                            C0SU c0su7 = c0suArr[i23];
                                            c0su7.getClass();
                                            if ((c0su7.A0J & 2) == 0) {
                                                iArr3[i22] = i23;
                                                i22++;
                                            }
                                        }
                                        c06k = new C06K(c0mg, iArr3);
                                        c06k2 = c06k;
                                    }
                                }
                            }
                            c06k2 = c06k;
                        }
                        c06kArrA0B[i12] = c06k2;
                    }
                }
            }
        }
        return c06kArrA0B;
    }
}
