package X;

import androidx.media3.common.DrmInitData;
import java.util.Map;

/* renamed from: X.0Q8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Q8 extends C06260Pz {
    public DrmInitData A00;
    public final Map<String, DrmInitData> A01;

    /* JADX WARN: Incorrect types in method signature: (LX/01E;LX/0QL;LX/0Nw;Ljava/util/Map<Ljava/lang/String;Landroidx/media3/common/DrmInitData;>;)V */
    public C0Q8(C05720Nw c05720Nw, C0QL c0ql, C01E c01e, Map map) {
        super(c05720Nw, c0ql, c01e);
        this.A01 = map;
    }

    @Override // X.C06260Pz
    public final C0SU A09(C0SU c0su) {
        DrmInitData drmInitData;
        DrmInitData drmInitData2 = this.A00;
        if ((drmInitData2 != null || (drmInitData2 = c0su.A0T) != null) && (drmInitData = this.A01.get(drmInitData2.A02)) != null) {
            drmInitData2 = drmInitData;
        }
        C0SA c0sa = c0su.A0U;
        C0SA c0sa2 = c0sa;
        C0SA c0sa3 = null;
        if (c0sa != null) {
            C0SC[] c0scArr = c0sa.A01;
            int length = c0scArr.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                C0SC c0sc = c0scArr[i];
                if ((c0sc instanceof C0XK) && "com.apple.streaming.transportStreamTimestamp".equals(((C0XK) c0sc).A00)) {
                    if (i == -1) {
                        break;
                    }
                    if (length != 1) {
                        C0SC[] c0scArr2 = new C0SC[length - 1];
                        for (int i2 = 0; i2 < length; i2++) {
                            if (i2 != i) {
                                int i3 = i2 - 1;
                                if (i2 < i) {
                                    i3 = i2;
                                }
                                c0scArr2[i3] = c0scArr[i2];
                            }
                        }
                        c0sa2 = new C0SA(c0scArr2);
                    }
                } else {
                    i++;
                }
            }
            c0sa3 = c0sa2;
        }
        if (drmInitData2 != c0su.A0T || c0sa3 != c0sa) {
            C06750Sa c06750Sa = new C06750Sa(c0su);
            c06750Sa.A03(drmInitData2);
            c06750Sa.A0S = c0sa3;
            c0su = AnonymousClass000.A0N(c06750Sa);
        }
        return super.A09(c0su);
    }
}
