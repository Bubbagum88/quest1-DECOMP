package X;

/* renamed from: X.1ED, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1ED {
    public final boolean A00(C1E7 c1e7, Object obj) {
        int i = c1e7.A02;
        int i2 = i >>> 3;
        int i3 = i & 7;
        if (i3 == 0) {
            C1E7.A06(c1e7, 0);
            ((C1E8) obj).A01(i2 << 3, Long.valueOf(C1EC.A06(c1e7.A03)));
            return true;
        }
        if (i3 == 1) {
            C1E7.A06(c1e7, 1);
            ((C1E8) obj).A01((i2 << 3) | 1, Long.valueOf(C1EC.A05(c1e7.A03)));
            return true;
        }
        if (i3 == 2) {
            ((C1E8) obj).A01((i2 << 3) | 2, c1e7.A08());
            return true;
        }
        if (i3 != 3) {
            if (i3 == 4) {
                return false;
            }
            if (i3 != 5) {
                throw new C1EP();
            }
            C1E7.A06(c1e7, 5);
            ((C1E8) obj).A01((i2 << 3) | 5, Integer.valueOf(C1EC.A01(c1e7.A03)));
            return true;
        }
        C1E8 c1e8 = new C1E8();
        int i4 = i2 << 3;
        int i5 = i4 | 4;
        do {
            int i6 = c1e7.A01;
            if (i6 == 0) {
                i6 = c1e7.A03.A08();
                c1e7.A02 = i6;
                if (i6 == 0) {
                    break;
                }
            } else {
                c1e7.A02 = i6;
                c1e7.A01 = 0;
            }
            if (i6 == c1e7.A00 || (i6 >>> 3) == Integer.MAX_VALUE) {
                break;
            }
        } while (A00(c1e7, c1e8));
        if (i5 != c1e7.A02) {
            throw C1E0.A01("Protocol message end-group tag did not match expected tag.");
        }
        c1e8.A02 = false;
        ((C1E8) obj).A01(i4 | 3, c1e8);
        return true;
    }

    public C1ED(int i) {
    }

    public C1ED() {
    }
}
