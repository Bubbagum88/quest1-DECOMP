package X;

import android.os.Build;
import android.text.TextUtils;
import android.util.Pair;
import android.util.SparseArray;
import androidx.media3.common.Timeline;
import com.google.common.collect.ComparatorOrdering;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0PS, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0PS extends C0L5 implements InterfaceC06020Pa {
    public static final AbstractC09850by<Integer> A07 = new ComparatorOrdering(new C52462ft(3));
    public C07390Un A01;
    public C0PZ A02;
    public Thread A03;
    public final boolean A05;
    public final InterfaceC009004d A06;
    public final Object A04 = new Object();
    public AnonymousClass050 A00 = AnonymousClass050.A02;

    public C0PS(C07420Uq c07420Uq, InterfaceC009004d interfaceC009004d) {
        this.A06 = interfaceC009004d;
        C07390Un c07390Un = (C07390Un) c07420Uq;
        this.A01 = c07390Un;
        if (c07390Un.A0C) {
            AbstractC06100Pi.A04("DefaultTrackSelector", "Audio channel count constraints cannot be applied without reference to Context. Build the track selector instance with one of the non-deprecated constructors that take a Context argument.");
        }
        this.A05 = C07Q.A03(C07O.A25);
    }

    public static int A01(C0SU c0su, String str, boolean z) {
        if (!TextUtils.isEmpty(str) && str.equals(c0su.A0a)) {
            return 4;
        }
        String strA02 = A02(str);
        String strA022 = A02(c0su.A0a);
        if (strA022 == null || strA02 == null) {
            return (z && strA022 == null) ? 1 : 0;
        }
        if (strA022.startsWith(strA02) || strA02.startsWith(strA022)) {
            return 3;
        }
        return strA022.split("-", 2)[0].equals(strA02.split("-", 2)[0]) ? 2 : 0;
    }

    public static String A02(String str) {
        if (TextUtils.isEmpty(str) || TextUtils.equals(str, "und")) {
            return null;
        }
        return str;
    }

    public static void A03(C07390Un c07390Un, C0PS c0ps) {
        boolean zEquals;
        synchronized (c0ps.A04) {
            zEquals = c0ps.A01.equals(c07390Un);
            c0ps.A01 = c07390Un;
        }
        if (zEquals) {
            return;
        }
        if (c07390Un.A0C) {
            AbstractC06100Pi.A04("DefaultTrackSelector", "Audio channel count constraints cannot be applied without reference to Context. Build the track selector instance with one of the non-deprecated constructors that take a Context argument.");
        }
        C06M c06m = ((AbstractC06030Pb) c0ps).A00;
        if (c06m != null) {
            c06m.AHf();
        }
    }

    public static boolean A04(C0SU c0su) {
        String str;
        String str2 = c0su.A0b;
        if (str2 != null) {
            switch (str2.hashCode()) {
                case -2123537834:
                    str = "audio/eac3-joc";
                    break;
                case 187078296:
                    str = "audio/ac3";
                    break;
                case 187078297:
                    str = "audio/ac4";
                    break;
                case 1504578661:
                    str = "audio/eac3";
                    break;
            }
            if (str2.equals(str)) {
                return true;
            }
        }
        return false;
    }

    @Override // X.AbstractC06030Pb
    public void A07() {
        boolean z = this.A05;
        synchronized (this.A04) {
            if (!z) {
                super.A07();
                return;
            }
            Thread thread = this.A03;
            if (thread != null) {
                C0PR.A06(thread == Thread.currentThread(), "DefaultTrackSelector is accessed on the wrong thread.");
            }
            if (Build.VERSION.SDK_INT >= 32 && this.A02 != null) {
                this.A02 = null;
            }
            super.A07();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/027;[[[I[ILX/0PM;Landroidx/media3/common/Timeline;)Landroid/util/Pair<[LX/0PY;[LX/0JN;>; */
    /* JADX WARN: Type inference failed for: r0v54, types: [X.0PZ] */
    @Override // X.C0L5
    public final Pair A08(Timeline timeline, C0PM c0pm, AnonymousClass027 anonymousClass027, int[] iArr, int[][][] iArr2) {
        C07390Un c07390Un;
        boolean z;
        int i;
        synchronized (this.A04) {
            this.A03 = Thread.currentThread();
            c07390Un = this.A01;
        }
        if (c07390Un.A0C && Build.VERSION.SDK_INT >= 32 && this.A02 == null) {
            this.A02 = new Object() { // from class: X.0PZ
            };
        }
        int i2 = anonymousClass027.A00;
        C06K[] c06kArrA0B = A0B(c07390Un, anonymousClass027, iArr, iArr2);
        HashMap map = new HashMap();
        for (int i3 = 0; i3 < i2; i3++) {
            C05030Lc c05030Lc = anonymousClass027.A04[i3];
            for (int i4 = 0; i4 < c05030Lc.A01; i4++) {
                c07390Un.A0M.get(c05030Lc.A02.get(i4));
            }
        }
        C05030Lc c05030Lc2 = anonymousClass027.A01;
        for (int i5 = 0; i5 < c05030Lc2.A01; i5++) {
            c07390Un.A0M.get(c05030Lc2.A02.get(i5));
        }
        for (int i6 = 0; i6 < i2; i6++) {
            map.get(Integer.valueOf(anonymousClass027.A03[i6]));
        }
        for (int i7 = 0; i7 < i2; i7++) {
            C05030Lc c05030Lc3 = anonymousClass027.A04[i7];
            SparseArray sparseArray = c07390Un.A00;
            Map map2 = (Map) sparseArray.get(i7);
            if (map2 != null && map2.containsKey(c05030Lc3)) {
                Map map3 = (Map) sparseArray.get(i7);
                if (map3 != null) {
                    map3.get(c05030Lc3);
                }
                c06kArrA0B[i7] = null;
            }
        }
        for (int i8 = 0; i8 < i2; i8++) {
            int i9 = anonymousClass027.A03[i8];
            if (c07390Un.A01.get(i8) || c07390Un.A0N.contains(Integer.valueOf(i9))) {
                c06kArrA0B[i8] = null;
            }
        }
        InterfaceC009004d interfaceC009004d = this.A06;
        InterfaceC03180Dq interfaceC03180Dq = super.A01;
        C0PR.A01(interfaceC03180Dq);
        C0JN[] c0jnArrA3X = interfaceC009004d.A3X(timeline, c0pm, interfaceC03180Dq, c06kArrA0B);
        C0PY[] c0pyArr = new C0PY[i2];
        for (int i10 = 0; i10 < i2; i10++) {
            int[] iArr3 = anonymousClass027.A03;
            c0pyArr[i10] = (c07390Un.A01.get(i10) || c07390Un.A0N.contains(Integer.valueOf(iArr3[i10])) || (iArr3[i10] != -2 && c0jnArrA3X[i10] == null)) ? null : C0PY.A01;
        }
        if (c07390Un.A0H) {
            int i11 = -1;
            int i12 = -1;
            for (int i13 = 0; i13 < i2; i13++) {
                int i14 = anonymousClass027.A03[i13];
                C0JN c0jn = c0jnArrA3X[i13];
                if ((i14 == 1 || i14 == 2) && c0jn != null) {
                    int[][] iArr4 = iArr2[i13];
                    int iIndexOf = anonymousClass027.A04[i13].A02.indexOf(c0jn.AAB());
                    if (iIndexOf < 0) {
                        iIndexOf = -1;
                    }
                    while (true) {
                        if (i < c0jn.length()) {
                            i = (iArr4[iIndexOf][c0jn.A7a(i)] & 32) == 32 ? i + 1 : 0;
                        } else if (i14 != 1) {
                            if (i11 != -1) {
                                z = false;
                                break;
                            }
                            i11 = i13;
                        } else {
                            if (i12 != -1) {
                                z = false;
                                break;
                            }
                            i12 = i13;
                        }
                    }
                }
            }
            z = true;
            if (i12 != -1 && i11 != -1 && (z & true)) {
                C0PY c0py = new C0PY(true);
                c0pyArr[i12] = c0py;
                c0pyArr[i11] = c0py;
            }
        }
        return Pair.create(c0pyArr, c0jnArrA3X);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/027;[[[I[ILX/0Un;Ljava/lang/String;)Landroid/util/Pair<LX/06K;Ljava/lang/Integer;>; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00ab  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.util.Pair A09(X.C07390Un r33, X.AnonymousClass027 r34, java.lang.String r35, int[] r36, int[][][] r37) {
        /*
            Method dump skipped, instructions count: 445
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0PS.A09(X.0Un, X.027, java.lang.String, int[], int[][][]):android.util.Pair");
    }

    public final C07390Un A0A() {
        C07390Un c07390Un;
        synchronized (this.A04) {
            c07390Un = this.A01;
        }
        return c07390Un;
    }

    /* JADX WARN: Code restructure failed: missing block: B:121:0x02e6, code lost:
    
        if (r13 == null) goto L124;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:182:0x0439  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public X.C06K[] A0B(final X.C07390Un r39, X.AnonymousClass027 r40, int[] r41, int[][][] r42) {
        /*
            Method dump skipped, instructions count: 1157
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0PS.A0B(X.0Un, X.027, int[], int[][][]):X.06K[]");
    }
}
