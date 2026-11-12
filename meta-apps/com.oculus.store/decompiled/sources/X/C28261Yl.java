package X;

import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.quicklog.QuickEventImpl;

/* renamed from: X.1Yl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28261Yl extends AbstractC28341Yt {
    public final AwakeTimeSinceBootClock A00;

    public C28261Yl(AwakeTimeSinceBootClock awakeTimeSinceBootClock, C226713s c226713s, InterfaceC28321Yr[] interfaceC28321YrArr) {
        super(c226713s, interfaceC28321YrArr);
        this.A00 = awakeTimeSinceBootClock;
    }

    public static final void A00(C1ZC c1zc, C28261Yl c28261Yl, int i, int i2) {
        InterfaceC28321Yr[] interfaceC28321YrArr;
        QuickEventImpl quickEventImpl = (QuickEventImpl) c1zc;
        C1Z8 c1z8 = quickEventImpl.A0C;
        long jA02 = c1z8 == null ? i != 6 ? c28261Yl.A02(c1zc.getMarkerId(), quickEventImpl.A01) : c28261Yl.A01(c1zc.getMarkerId()) : i != 6 ? c28261Yl.A02(c1z8.A01, quickEventImpl.A01) | c28261Yl.A02(c1z8.A00, quickEventImpl.A01) : c28261Yl.A01(c1z8.A00) | c28261Yl.A01(c1z8.A01);
        if (jA02 == 0 || (interfaceC28321YrArr = c28261Yl.A02) == null) {
            return;
        }
        long j = 1;
        int i3 = 0;
        while (i3 < interfaceC28321YrArr.length) {
            if ((jA02 & j) != 0) {
                try {
                    c1zc.getMarkerId();
                    switch (i) {
                        case 1:
                            interfaceC28321YrArr[i3].AFI(c1zc);
                            break;
                        case 2:
                            interfaceC28321YrArr[i3].AFJ(c1zc);
                            break;
                        case 3:
                            interfaceC28321YrArr[i3].AFH(c1zc);
                            break;
                        case 4:
                            interfaceC28321YrArr[i3].AFF(c1zc);
                            break;
                        case 5:
                            interfaceC28321YrArr[i3].AFE(c1zc, i2);
                            break;
                        case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                            continue;
                        default:
                            C28311Yq c28311Yq = quickEventImpl.A0A;
                            if (c28311Yq == null) {
                                c28311Yq = new C28311Yq();
                                quickEventImpl.A0A = c28311Yq;
                            }
                            interfaceC28321YrArr[i3].AFG(c1zc, i2, c28311Yq.A03[i2] + quickEventImpl.A07);
                            break;
                    }
                } catch (Exception unused) {
                    continue;
                }
            }
            i3++;
            j <<= 1;
        }
    }

    @Override // X.AbstractC28341Yt
    public final int A03(InterfaceC28321Yr interfaceC28321Yr) {
        C12060fs.A0P(interfaceC28321Yr, 0);
        return 0;
    }

    @Override // X.AbstractC28341Yt
    public final int[] A04(InterfaceC28321Yr interfaceC28321Yr) {
        C12060fs.A0P(interfaceC28321Yr, 0);
        C17220qN c17220qNA81 = interfaceC28321Yr.A81();
        if (c17220qNA81 == null) {
            return null;
        }
        return c17220qNA81.A00;
    }
}
