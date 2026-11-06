package X;

import com.facebook.tigon.iface.TigonSamplingPolicy;

/* renamed from: X.1TW, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1TW {
    public static final C1TR A00;

    static {
        Integer num = C1VU.A00;
        A00 = new C1TR(num, num, null, num, "default", TigonSamplingPolicy.CERT_DATA_WEIGHT, 60, false);
    }

    public static final C1TR A00(Integer num) {
        C1TR c1tr;
        int iIntValue;
        Integer num2;
        Integer num3;
        boolean z;
        int i;
        int i2;
        if (num == null || (iIntValue = num.intValue()) == -1) {
            c1tr = A00;
        } else if (iIntValue != 1) {
            if (iIntValue == 2) {
                num2 = C1VU.A00;
                num3 = null;
                z = true;
                i = 10000;
                i2 = 30;
            } else {
                if (iIntValue != 0) {
                    throw C03580Fe.A00();
                }
                num2 = C1VU.A00;
                num3 = null;
                z = true;
                i = 10000;
                i2 = 60;
            }
            c1tr = new C1TR(num2, num2, num3, num2, "default", i, i2, z);
        } else {
            Integer num4 = C1VU.A01;
            Integer num5 = C1VU.A00;
            c1tr = new C1TR(num5, num5, null, num4, "default", 4000, 30, false);
        }
        Integer num6 = C1VU.A00;
        boolean z2 = c1tr.A09;
        int i3 = c1tr.A00;
        int i4 = c1tr.A01;
        Integer num7 = c1tr.A04;
        Integer num8 = c1tr.A03;
        Integer num9 = c1tr.A02;
        C12060fs.A0P(num7, 10);
        C12060fs.A0P(num9, 12);
        return new C1TR(num6, num7, num8, num9, "com.oculus.store", i3, i4, z2);
    }
}
