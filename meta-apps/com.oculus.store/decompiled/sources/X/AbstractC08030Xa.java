package X;

/* renamed from: X.0Xa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC08030Xa {
    public static void A00(C06750Sa c06750Sa, C0SA c0sa, C0SA c0sa2, C0SA[] c0saArr, int i) {
        if (c0sa2 == null) {
            c0sa2 = new C0SA(new C0SC[0]);
        }
        if (c0sa != null) {
            int i2 = 0;
            while (true) {
                C0SC[] c0scArr = c0sa.A01;
                if (i2 >= c0scArr.length) {
                    break;
                }
                C0SC c0sc = c0scArr[i2];
                if (c0sc instanceof C08120Xj) {
                    C08120Xj c08120Xj = (C08120Xj) c0sc;
                    if (!c08120Xj.A02.equals("com.android.capture.fps") || i == 2) {
                        c0sa2 = c0sa2.A00(c08120Xj);
                    }
                }
                i2++;
            }
        }
        for (C0SA c0sa3 : c0saArr) {
            if (c0sa3 != null) {
                c0sa2 = c0sa2.A00(c0sa3.A01);
            }
        }
        if (c0sa2.A01.length > 0) {
            c06750Sa.A0S = c0sa2;
        }
    }

    public static void A01(C06750Sa c06750Sa, C0XY c0xy, int i) {
        int i2;
        int i3;
        if (i != 1 || (i2 = c0xy.A00) == -1 || (i3 = c0xy.A01) == -1) {
            return;
        }
        c06750Sa.A09 = i2;
        c06750Sa.A0A = i3;
    }
}
