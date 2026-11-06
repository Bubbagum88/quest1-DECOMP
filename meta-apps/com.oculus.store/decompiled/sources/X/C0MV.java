package X;

import android.net.Uri;
import android.util.Base64;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.net.URLDecoder;
import java.nio.charset.StandardCharsets;

/* renamed from: X.0MV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MV extends C0DX {
    public int A00;
    public int A01;
    public C0CP A02;
    public byte[] A03;

    public C0MV() {
        super(false);
    }

    @Override // X.C0CR
    public final Uri AAM() {
        C0CP c0cp = this.A02;
        if (c0cp != null) {
            return c0cp.A06;
        }
        return null;
    }

    @Override // X.C0CR
    public final long AIN(C0CP c0cp) throws C06690Rt, C0MN {
        byte[] bArrDecode;
        A04(c0cp);
        this.A02 = c0cp;
        Uri uriNormalizeScheme = c0cp.A06.normalizeScheme();
        String scheme = uriNormalizeScheme.getScheme();
        C0PR.A05("data".equals(scheme), AbstractC10410d4.A0G("Unsupported scheme: ", scheme));
        String[] strArrA1a = AnonymousClass001.A1a(uriNormalizeScheme.getSchemeSpecificPart(), InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
        if (strArrA1a.length != 2) {
            throw new C06690Rt(AnonymousClass003.A0c("Unexpected URI format: ", uriNormalizeScheme), null, 0, true);
        }
        String str = strArrA1a[1];
        if (strArrA1a[0].contains(";base64")) {
            try {
                bArrDecode = Base64.decode(str, 0);
                this.A03 = bArrDecode;
            } catch (IllegalArgumentException e) {
                throw new C06690Rt(AbstractC10410d4.A0G("Error while parsing Base64 encoded string: ", str), e, 0, true);
            }
        } else {
            bArrDecode = URLDecoder.decode(str, StandardCharsets.US_ASCII.name()).getBytes(StandardCharsets.UTF_8);
            this.A03 = bArrDecode;
        }
        long j = c0cp.A04;
        int length = bArrDecode.length;
        if (j > length) {
            this.A03 = null;
            throw new C0MN();
        }
        int i = (int) j;
        this.A01 = i;
        int i2 = length - i;
        this.A00 = i2;
        long j2 = c0cp.A03;
        if (j2 != -1) {
            this.A00 = (int) Math.min(i2, j2);
        }
        A05(c0cp);
        return j2 == -1 ? this.A00 : j2;
    }

    @Override // X.C0CR
    public final void close() {
        if (this.A03 != null) {
            this.A03 = null;
            A02();
        }
        this.A02 = null;
    }

    @Override // X.C0D5
    public final int read(byte[] bArr, int i, int i2) {
        if (i2 == 0) {
            return 0;
        }
        int i3 = this.A00;
        if (i3 == 0) {
            return -1;
        }
        int iMin = Math.min(i2, i3);
        System.arraycopy(this.A03, this.A01, bArr, i, iMin);
        this.A01 += iMin;
        this.A00 -= iMin;
        A03(iMin);
        return iMin;
    }
}
