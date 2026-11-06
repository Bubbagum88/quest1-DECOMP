package X;

import android.util.Pair;
import androidx.media3.common.Timeline;
import java.util.Arrays;

/* renamed from: X.0Uv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC07460Uv extends Timeline {
    public final int A00;
    public final C0WX A01;

    public AbstractC07460Uv(C0WX c0wx) {
        this.A01 = c0wx;
        this.A00 = ((C0VS) c0wx).A02.length;
    }

    public static int A00(AbstractC07460Uv abstractC07460Uv, int i, boolean z) {
        if (!z) {
            int i2 = abstractC07460Uv.A00 - 1;
            int i3 = i + 1;
            if (i >= i2) {
                return -1;
            }
            return i3;
        }
        C0VS c0vs = (C0VS) abstractC07460Uv.A01;
        int i4 = c0vs.A01[i] + 1;
        int[] iArr = c0vs.A02;
        if (i4 < iArr.length) {
            return iArr[i4];
        }
        return -1;
    }

    public static int A01(AbstractC07460Uv abstractC07460Uv, int i, boolean z) {
        if (!z) {
            int i2 = i - 1;
            if (i <= 0) {
                return -1;
            }
            return i2;
        }
        C0VS c0vs = (C0VS) abstractC07460Uv.A01;
        int i3 = c0vs.A01[i] - 1;
        if (i3 >= 0) {
            return c0vs.A02[i3];
        }
        return -1;
    }

    @Override // androidx.media3.common.Timeline
    public final C0V3 A0E(C0V3 c0v3, int i, boolean z) {
        C0V0 c0v0 = (C0V0) this;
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
        int i3 = c0v0.A04[iBinarySearch];
        c0v0.A05[iBinarySearch].A0E(c0v3, i - iArr[iBinarySearch], z);
        c0v3.A00 += i3;
        if (z) {
            Object obj = c0v0.A06[iBinarySearch];
            Object obj2 = c0v3.A05;
            obj2.getClass();
            c0v3.A05 = Pair.create(obj, obj2);
        }
        return c0v3;
    }

    @Override // androidx.media3.common.Timeline
    public final C0NS A0F(C0NS c0ns, int i, long j) {
        C0V0 c0v0 = (C0V0) this;
        int[] iArr = c0v0.A04;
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
        int i3 = iArr[iBinarySearch];
        int i4 = c0v0.A03[iBinarySearch];
        c0v0.A05[iBinarySearch].A0F(c0ns, i - i3, j);
        Object objCreate = c0v0.A06[iBinarySearch];
        if (!C0NS.A0G.equals(c0ns.A0C)) {
            objCreate = Pair.create(objCreate, c0ns.A0C);
        }
        c0ns.A0C = objCreate;
        c0ns.A00 += i4;
        c0ns.A01 += i4;
        return c0ns;
    }
}
