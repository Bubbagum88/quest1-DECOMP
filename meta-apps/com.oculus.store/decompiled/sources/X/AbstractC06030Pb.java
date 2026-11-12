package X;

import android.util.Pair;
import androidx.media3.common.Timeline;
import com.google.common.collect.ImmutableList;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.0Pb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC06030Pb {
    public C06M A00;
    public InterfaceC03180Dq A01;

    /* JADX WARN: Multi-variable type inference failed */
    public final C0VM A05(Timeline timeline, C0PM c0pm, C05030Lc c05030Lc, C0L6[] c0l6Arr) {
        boolean z;
        int[] iArr;
        C0L5 c0l5 = (C0L5) this;
        int length = c0l6Arr.length;
        int i = length + 1;
        int[] iArr2 = new int[i];
        C0MG[][] c0mgArr = new C0MG[i][];
        int[][][] iArr3 = new int[i][][];
        for (int i2 = 0; i2 < i; i2++) {
            int i3 = c05030Lc.A01;
            c0mgArr[i2] = new C0MG[i3];
            iArr3[i2] = new int[i3][];
        }
        int[] iArr4 = new int[length];
        for (int i4 = 0; i4 < length; i4++) {
            C0L6 c0l6 = c0l6Arr[i4];
            iArr4[i4] = ((c0l6 instanceof C0SF) || (c0l6 instanceof C0SG)) ? 8 : 0;
        }
        for (int i5 = 0; i5 < c05030Lc.A01; i5++) {
            C0MG c0mg = c05030Lc.A02.get(i5);
            boolean z2 = c0mg.A02 == 5;
            int i6 = length;
            int i7 = 0;
            boolean z3 = true;
            for (int i8 = 0; i8 < length; i8++) {
                C0L6 c0l62 = c0l6Arr[i8];
                int iMax = 0;
                for (int i9 = 0; i9 < c0mg.A01; i9++) {
                    iMax = Math.max(iMax, c0l62.ANF(c0mg.A04[i9]) & 7);
                }
                boolean z4 = iArr2[i8] == 0;
                if (iMax > i7 || (iMax == i7 && z2 && !z3 && z4)) {
                    i6 = i8;
                    z3 = z4;
                    i7 = iMax;
                }
            }
            if (i6 == length) {
                iArr = new int[c0mg.A01];
            } else {
                C0L6 c0l63 = c0l6Arr[i6];
                int i10 = c0mg.A01;
                iArr = new int[i10];
                for (int i11 = 0; i11 < i10; i11++) {
                    iArr[i11] = c0l63.ANF(c0mg.A04[i11]);
                }
            }
            int i12 = iArr2[i6];
            c0mgArr[i6][i12] = c0mg;
            iArr3[i6][i12] = iArr;
            iArr2[i6] = i12 + 1;
        }
        C05030Lc[] c05030LcArr = new C05030Lc[length];
        String[] strArr = new String[length];
        int[] iArr5 = new int[length];
        for (int i13 = 0; i13 < length; i13++) {
            int i14 = iArr2[i13];
            C0MG[] c0mgArr2 = c0mgArr[i13];
            C0PR.A03(i14 <= c0mgArr2.length);
            c05030LcArr[i13] = new C05030Lc((C0MG[]) Arrays.copyOf(c0mgArr2, i14));
            Object[] objArr = iArr3[i13];
            boolean z5 = false;
            if (i14 <= objArr.length) {
                z5 = true;
            }
            C0PR.A03(z5);
            iArr3[i13] = Arrays.copyOf(objArr, i14);
            strArr[i13] = c0l6Arr[i13].getName();
            iArr5[i13] = ((C0S9) c0l6Arr[i13]).A0F;
        }
        int i15 = iArr2[length];
        C0MG[] c0mgArr3 = c0mgArr[length];
        C0PR.A03(i15 <= c0mgArr3.length);
        AnonymousClass027 anonymousClass027 = new AnonymousClass027(new C05030Lc((C0MG[]) Arrays.copyOf(c0mgArr3, i15)), iArr5, iArr4, c05030LcArr, strArr, iArr3);
        Pair pairA08 = c0l5.A08(timeline, c0pm, anonymousClass027, iArr4, iArr3);
        C0Hf[] c0HfArr = (C0Hf[]) pairA08.second;
        int length2 = c0HfArr.length;
        List[] listArr = new List[length2];
        for (int i16 = 0; i16 < length2; i16++) {
            C0Hf c0Hf = c0HfArr[i16];
            listArr[i16] = c0Hf != null ? ImmutableList.A04(c0Hf) : C12890hc.A00;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i17 = 0; i17 < anonymousClass027.A00; i17++) {
            C05030Lc[] c05030LcArr2 = anonymousClass027.A04;
            C05030Lc c05030Lc2 = c05030LcArr2[i17];
            List list = listArr[i17];
            for (int i18 = 0; i18 < c05030Lc2.A01; i18++) {
                C0MG c0mg2 = c05030Lc2.A02.get(i18);
                int i19 = c05030LcArr2[i17].A02.get(i18).A01;
                int[] iArr6 = new int[i19];
                int i20 = 0;
                for (int i21 = 0; i21 < i19; i21++) {
                    if ((anonymousClass027.A06[i17][i18][i21] & 7) == 4) {
                        iArr6[i20] = i21;
                        i20++;
                    }
                }
                int[] iArrCopyOf = Arrays.copyOf(iArr6, i20);
                int i22 = 0;
                String str = null;
                boolean z6 = false;
                int i23 = 0;
                int iMin = 16;
                while (i22 < iArrCopyOf.length) {
                    String str2 = c05030LcArr2[i17].A02.get(i18).A04[iArrCopyOf[i22]].A0b;
                    int i24 = i23 + 1;
                    if (i23 == 0) {
                        str = str2;
                    } else {
                        z6 |= !AbstractC006402v.A00(str, str2);
                    }
                    iMin = Math.min(iMin, anonymousClass027.A06[i17][i18][i22] & 24);
                    i22++;
                    i23 = i24;
                }
                if (z6) {
                    iMin = Math.min(iMin, anonymousClass027.A02[i17]);
                }
                boolean z7 = iMin != 0;
                int i25 = c0mg2.A01;
                int[] iArr7 = new int[i25];
                boolean[] zArr = new boolean[i25];
                for (int i26 = 0; i26 < i25; i26++) {
                    iArr7[i26] = anonymousClass027.A06[i17][i18][i26] & 7;
                    int i27 = 0;
                    while (true) {
                        if (i27 >= list.size()) {
                            z = false;
                            break;
                        }
                        C0Hf c0Hf2 = (C0Hf) list.get(i27);
                        if (c0Hf2.AAB().equals(c0mg2) && c0Hf2.AB3(i26) != -1) {
                            z = true;
                            break;
                        }
                        i27++;
                    }
                    zArr[i26] = z;
                }
                builder.add((ImmutableList.Builder) new C0JU(c0mg2, iArr7, zArr, z7));
            }
        }
        C05030Lc c05030Lc3 = anonymousClass027.A01;
        for (int i28 = 0; i28 < c05030Lc3.A01; i28++) {
            C0MG c0mg3 = c05030Lc3.A02.get(i28);
            int i29 = c0mg3.A01;
            int[] iArr8 = new int[i29];
            Arrays.fill(iArr8, 0);
            builder.add((ImmutableList.Builder) new C0JU(c0mg3, iArr8, new boolean[i29], false));
        }
        C0L4 c0l4 = C0L4.A01;
        return new C0VM(new C0L4(builder.build()), anonymousClass027, (C0PY[]) pairA08.first, (C0JN[]) pairA08.second);
    }

    public final void A06(AnonymousClass050 anonymousClass050) {
        boolean zEquals;
        C0PS c0ps = (C0PS) this;
        if (!c0ps.A05) {
            synchronized (c0ps.A04) {
                zEquals = c0ps.A00.equals(anonymousClass050);
                c0ps.A00 = anonymousClass050;
            }
            if (zEquals) {
                return;
            }
        } else if (c0ps.A00.equals(anonymousClass050)) {
            return;
        } else {
            c0ps.A00 = anonymousClass050;
        }
        synchronized (c0ps.A04) {
        }
    }

    public void A07() {
        this.A00 = null;
        this.A01 = null;
    }
}
