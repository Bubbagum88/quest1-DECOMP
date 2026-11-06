package androidx.media3.common;

import X.AbstractC006402v;
import X.AbstractC05590Ni;
import X.AbstractC07460Uv;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C04970Kw;
import X.C05530Nc;
import X.C05570Ng;
import X.C0J7;
import X.C0NS;
import X.C0PR;
import X.C0V0;
import X.C0V3;
import X.C0VS;
import android.util.Pair;
import java.util.Arrays;

/* loaded from: classes.dex */
public abstract class Timeline {
    public static final Timeline A00 = new Timeline() { // from class: X.0PQ
        @Override // androidx.media3.common.Timeline
        public final C0V3 A0E(C0V3 c0v3, int i, boolean z) {
            throw new IndexOutOfBoundsException();
        }

        @Override // androidx.media3.common.Timeline
        public final C0NS A0F(C0NS c0ns, int i, long j) {
            throw new IndexOutOfBoundsException();
        }
    };

    private final int A09(boolean z) {
        int iA01;
        if (this instanceof AbstractC05590Ni) {
            return ((AbstractC05590Ni) this).A00.A09(z);
        }
        if (!(this instanceof AbstractC07460Uv)) {
            if (AnonymousClass000.A1U(A03())) {
                return -1;
            }
            return A03() - 1;
        }
        AbstractC07460Uv abstractC07460Uv = (AbstractC07460Uv) this;
        int i = abstractC07460Uv.A00;
        if (i == 0) {
            return -1;
        }
        if (z) {
            int[] iArr = ((C0VS) abstractC07460Uv.A01).A02;
            int length = iArr.length;
            iA01 = length > 0 ? iArr[length - 1] : -1;
        } else {
            iA01 = i - 1;
        }
        do {
            C0V0 c0v0 = (C0V0) abstractC07460Uv;
            Timeline timeline = c0v0.A05[iA01];
            if (!AnonymousClass000.A1U(timeline.A03())) {
                return c0v0.A04[iA01] + timeline.A09(z);
            }
            iA01 = AbstractC07460Uv.A01(abstractC07460Uv, iA01, z);
        } while (iA01 != -1);
        return -1;
    }

    public final int A02() {
        if (this instanceof C0J7) {
            return ((C0J7) this).A04.A0R.size();
        }
        if ((this instanceof C04970Kw) || (this instanceof C05570Ng)) {
            return 1;
        }
        if (this instanceof AbstractC05590Ni) {
            return ((AbstractC05590Ni) this).A00.A02();
        }
        if (this instanceof C0V0) {
            return ((C0V0) this).A00;
        }
        return 0;
    }

    public final int A03() {
        if ((this instanceof C0J7) || (this instanceof C04970Kw) || (this instanceof C05570Ng)) {
            return 1;
        }
        if (this instanceof AbstractC05590Ni) {
            return ((AbstractC05590Ni) this).A00.A03();
        }
        if (this instanceof C0V0) {
            return ((C0V0) this).A01;
        }
        return 0;
    }

    public final int A04(int i, int i2, boolean z) {
        if (this instanceof AbstractC05590Ni) {
            return ((AbstractC05590Ni) this).A00.A04(i, i2, z);
        }
        if (!(this instanceof AbstractC07460Uv)) {
            if (i2 != 0) {
                if (i2 == 1) {
                    return i;
                }
                if (i2 != 2) {
                    throw new IllegalStateException();
                }
                if (i == A09(z)) {
                    return A08(z);
                }
            } else if (i == A09(z)) {
                return -1;
            }
            return i + 1;
        }
        AbstractC07460Uv abstractC07460Uv = (AbstractC07460Uv) this;
        C0V0 c0v0 = (C0V0) abstractC07460Uv;
        int[] iArr = c0v0.A04;
        int i3 = i + 1;
        int iBinarySearch = Arrays.binarySearch(iArr, i3);
        if (iBinarySearch >= 0) {
            do {
                iBinarySearch--;
                if (iBinarySearch < 0) {
                    break;
                }
            } while (iArr[iBinarySearch] == i3);
        } else {
            iBinarySearch = -(iBinarySearch + 2);
        }
        int i4 = iArr[iBinarySearch];
        Timeline[] timelineArr = c0v0.A05;
        int iA04 = timelineArr[iBinarySearch].A04(i - i4, i2 != 2 ? i2 : 0, z);
        if (iA04 != -1) {
            return i4 + iA04;
        }
        int iA00 = AbstractC07460Uv.A00(abstractC07460Uv, iBinarySearch, z);
        while (true) {
            if (iA00 == -1) {
                break;
            }
            Timeline timeline = timelineArr[iA00];
            if (AnonymousClass000.A1U(timeline.A03())) {
                iA00 = AbstractC07460Uv.A00(abstractC07460Uv, iA00, z);
            } else if (iA00 != -1) {
                return iArr[iA00] + timeline.A08(z);
            }
        }
        if (i2 == 2) {
            return abstractC07460Uv.A08(z);
        }
        return -1;
    }

    public final int A05(int i, int i2, boolean z) {
        if (this instanceof AbstractC05590Ni) {
            return ((AbstractC05590Ni) this).A00.A05(i, i2, z);
        }
        if (!(this instanceof AbstractC07460Uv)) {
            if (i2 != 0) {
                if (i2 == 1) {
                    return i;
                }
                if (i2 != 2) {
                    throw new IllegalStateException();
                }
                if (i == A08(z)) {
                    return A09(z);
                }
            } else if (i == A08(z)) {
                return -1;
            }
            return i - 1;
        }
        AbstractC07460Uv abstractC07460Uv = (AbstractC07460Uv) this;
        C0V0 c0v0 = (C0V0) abstractC07460Uv;
        int[] iArr = c0v0.A04;
        int i3 = i + 1;
        int iBinarySearch = Arrays.binarySearch(iArr, i3);
        if (iBinarySearch >= 0) {
            do {
                iBinarySearch--;
                if (iBinarySearch < 0) {
                    break;
                }
            } while (iArr[iBinarySearch] == i3);
        } else {
            iBinarySearch = -(iBinarySearch + 2);
        }
        int i4 = iArr[iBinarySearch];
        Timeline[] timelineArr = c0v0.A05;
        int iA05 = timelineArr[iBinarySearch].A05(i - i4, i2 != 2 ? i2 : 0, z);
        if (iA05 != -1) {
            return i4 + iA05;
        }
        int iA01 = AbstractC07460Uv.A01(abstractC07460Uv, iBinarySearch, z);
        while (true) {
            if (iA01 == -1) {
                break;
            }
            Timeline timeline = timelineArr[iA01];
            if (AnonymousClass000.A1U(timeline.A03())) {
                iA01 = AbstractC07460Uv.A01(abstractC07460Uv, iA01, z);
            } else if (iA01 != -1) {
                return iArr[iA01] + timeline.A09(z);
            }
        }
        if (i2 == 2) {
            return abstractC07460Uv.A09(z);
        }
        return -1;
    }

    public final int A06(C0V3 c0v3, C0NS c0ns, int i, int i2, boolean z) {
        int i3 = A0E(c0v3, i, false).A00;
        if (A0F(c0ns, i3, 0L).A01 != i) {
            return i + 1;
        }
        int iA04 = A04(i3, i2, z);
        if (iA04 != -1) {
            return A0F(c0ns, iA04, 0L).A00;
        }
        return -1;
    }

    public final int A07(Object obj) {
        int iIntValue;
        int iA07;
        Object obj2;
        int iIntValue2;
        if (this instanceof C0J7) {
            C0J7 c0j7 = (C0J7) this;
            if ((obj instanceof Integer) && (iIntValue2 = ((Number) obj).intValue() - c0j7.A00) >= 0 && iIntValue2 < c0j7.A02()) {
                return iIntValue2;
            }
        } else {
            if (this instanceof C04970Kw) {
                return C04970Kw.A0C.equals(obj) ? 0 : -1;
            }
            if (this instanceof C05570Ng) {
                return obj == C05530Nc.A02 ? 0 : -1;
            }
            if (this instanceof AbstractC05590Ni) {
                AbstractC05590Ni abstractC05590Ni = (AbstractC05590Ni) this;
                if (!(abstractC05590Ni instanceof C05530Nc)) {
                    return abstractC05590Ni.A00.A07(obj);
                }
                C05530Nc c05530Nc = (C05530Nc) abstractC05590Ni;
                Timeline timeline = ((AbstractC05590Ni) c05530Nc).A00;
                if (C05530Nc.A02.equals(obj) && (obj2 = c05530Nc.A00) != null) {
                    obj = obj2;
                }
                return timeline.A07(obj);
            }
            if (this instanceof AbstractC07460Uv) {
                AbstractC07460Uv abstractC07460Uv = (AbstractC07460Uv) this;
                if (!(obj instanceof Pair)) {
                    return -1;
                }
                Pair pair = (Pair) obj;
                Object obj3 = pair.first;
                Object obj4 = pair.second;
                C0V0 c0v0 = (C0V0) abstractC07460Uv;
                Integer num = c0v0.A02.get(obj3);
                if (num == null || (iIntValue = num.intValue()) == -1 || (iA07 = c0v0.A05[iIntValue].A07(obj4)) == -1) {
                    return -1;
                }
                return c0v0.A03[iIntValue] + iA07;
            }
        }
        return -1;
    }

    public final int A08(boolean z) {
        if (this instanceof AbstractC05590Ni) {
            return ((AbstractC05590Ni) this).A00.A08(z);
        }
        if (!(this instanceof AbstractC07460Uv)) {
            return AnonymousClass000.A1U(A03()) ? -1 : 0;
        }
        AbstractC07460Uv abstractC07460Uv = (AbstractC07460Uv) this;
        if (abstractC07460Uv.A00 == 0) {
            return -1;
        }
        int iA00 = 0;
        if (z) {
            int[] iArr = ((C0VS) abstractC07460Uv.A01).A02;
            iA00 = iArr.length > 0 ? iArr[0] : -1;
        }
        do {
            C0V0 c0v0 = (C0V0) abstractC07460Uv;
            Timeline timeline = c0v0.A05[iA00];
            if (!AnonymousClass000.A1U(timeline.A03())) {
                return c0v0.A04[iA00] + timeline.A08(z);
            }
            iA00 = AbstractC07460Uv.A00(abstractC07460Uv, iA00, z);
        } while (iA00 != -1);
        return -1;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0NS;LX/0V3;IJ)Landroid/util/Pair<Ljava/lang/Object;Ljava/lang/Long;>; */
    public final Pair A0A(C0V3 c0v3, C0NS c0ns, int i, long j) {
        Pair pairA0B = A0B(c0v3, c0ns, i, j, 0L);
        pairA0B.getClass();
        return pairA0B;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0NS;LX/0V3;IJJ)Landroid/util/Pair<Ljava/lang/Object;Ljava/lang/Long;>; */
    public final Pair A0B(C0V3 c0v3, C0NS c0ns, int i, long j, long j2) {
        C0PR.A00(i, A03());
        A0F(c0ns, i, j2);
        if (j == -9223372036854775807L) {
            j = c0ns.A02;
            if (j == -9223372036854775807L) {
                return null;
            }
        }
        int i2 = c0ns.A00;
        A0E(c0v3, i2, false);
        while (i2 < c0ns.A01 && c0v3.A02 != j) {
            int i3 = i2 + 1;
            if (A0E(c0v3, i3, false).A02 > j) {
                break;
            }
            i2 = i3;
        }
        A0E(c0v3, i2, true);
        long jMin = j - c0v3.A02;
        long j3 = c0v3.A01;
        if (j3 != -9223372036854775807L) {
            jMin = Math.min(jMin, j3 - 1);
        }
        long jMax = Math.max(0L, jMin);
        Object obj = c0v3.A05;
        obj.getClass();
        return Pair.create(obj, Long.valueOf(jMax));
    }

    public final C0V3 A0C(C0V3 c0v3, Object obj) {
        if (!(this instanceof AbstractC07460Uv)) {
            return A0E(c0v3, A07(obj), true);
        }
        Pair pair = (Pair) obj;
        Object obj2 = pair.first;
        Object obj3 = pair.second;
        C0V0 c0v0 = (C0V0) ((AbstractC07460Uv) this);
        Integer num = c0v0.A02.get(obj2);
        int iIntValue = num == null ? -1 : num.intValue();
        int i = c0v0.A04[iIntValue];
        c0v0.A05[iIntValue].A0C(c0v3, obj3);
        c0v3.A00 += i;
        c0v3.A05 = obj;
        return c0v3;
    }

    public final Object A0D(int i) {
        if (this instanceof C0J7) {
            C0J7 c0j7 = (C0J7) this;
            C0PR.A00(i, c0j7.A02());
            return Integer.valueOf(c0j7.A00 + i);
        }
        if (this instanceof C04970Kw) {
            C0PR.A00(i, 1);
            return C04970Kw.A0C;
        }
        if (!(this instanceof C05570Ng)) {
            if (!(this instanceof AbstractC05590Ni)) {
                if (!(this instanceof AbstractC07460Uv)) {
                    throw new IndexOutOfBoundsException();
                }
                C0V0 c0v0 = (C0V0) ((AbstractC07460Uv) this);
                int[] iArr = c0v0.A03;
                int i2 = i + 1;
                int iBinarySearch = Arrays.binarySearch(iArr, i2);
                if (iBinarySearch >= 0) {
                    do {
                        iBinarySearch--;
                        if (iBinarySearch < 0) {
                            break;
                        }
                    } while (iArr[iBinarySearch] == i2);
                } else {
                    iBinarySearch = -(iBinarySearch + 2);
                }
                return Pair.create(c0v0.A06[iBinarySearch], c0v0.A05[iBinarySearch].A0D(i - iArr[iBinarySearch]));
            }
            AbstractC05590Ni abstractC05590Ni = (AbstractC05590Ni) this;
            if (!(abstractC05590Ni instanceof C05530Nc)) {
                return abstractC05590Ni.A00.A0D(i);
            }
            C05530Nc c05530Nc = (C05530Nc) abstractC05590Ni;
            Object objA0D = ((AbstractC05590Ni) c05530Nc).A00.A0D(i);
            if (!AbstractC006402v.A00(objA0D, c05530Nc.A00)) {
                return objA0D;
            }
        }
        return C05530Nc.A02;
    }

    public abstract C0V3 A0E(C0V3 c0v3, int i, boolean z);

    public abstract C0NS A0F(C0NS c0ns, int i, long j);

    public final boolean equals(Object obj) {
        int iA09;
        if (this != obj) {
            if (obj instanceof Timeline) {
                Timeline timeline = (Timeline) obj;
                int iA03 = timeline.A03();
                int iA032 = A03();
                if (iA03 == iA032 && timeline.A02() == A02()) {
                    C0NS c0ns = new C0NS();
                    C0V3 c0v3 = new C0V3();
                    C0NS c0ns2 = new C0NS();
                    C0V3 c0v32 = new C0V3();
                    int i = 0;
                    while (true) {
                        if (i >= iA032) {
                            int i2 = 0;
                            while (true) {
                                if (i2 >= A02()) {
                                    int iA08 = A08(true);
                                    if (iA08 != timeline.A08(true) || (iA09 = A09(true)) != timeline.A09(true)) {
                                        return false;
                                    }
                                    while (iA08 != iA09) {
                                        int iA04 = A04(iA08, 0, true);
                                        if (iA04 == timeline.A04(iA08, 0, true)) {
                                            iA08 = iA04;
                                        }
                                    }
                                } else {
                                    if (!A0E(c0v3, i2, true).equals(timeline.A0E(c0v32, i2, true))) {
                                        break;
                                    }
                                    i2++;
                                }
                            }
                        } else {
                            if (!A0F(c0ns, i, 0L).equals(timeline.A0F(c0ns2, i, 0L))) {
                                break;
                            }
                            i++;
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int i;
        C0NS c0ns = new C0NS();
        C0V3 c0v3 = new C0V3();
        int iA03 = A03();
        int iA06 = 217 + iA03;
        int i2 = 0;
        while (true) {
            i = iA06 * 31;
            if (i2 >= iA03) {
                break;
            }
            iA06 = AnonymousClass000.A06(AnonymousClass002.A0b(c0ns, this, i2), i);
            i2++;
        }
        int iA02 = i + A02();
        for (int i3 = 0; i3 < A02(); i3++) {
            iA02 = AnonymousClass000.A06(A0E(c0v3, i3, true), iA02 * 31);
        }
        int iA08 = A08(true);
        while (iA08 != -1) {
            iA02 = (iA02 * 31) + iA08;
            iA08 = A04(iA08, 0, true);
        }
        return iA02;
    }
}
