package X;

import android.net.Uri;
import java.util.Collections;
import java.util.List;
import java.util.Map;

/* renamed from: X.0Kp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04900Kp implements C0CR {
    public long A00;
    public Uri A01;
    public Map<String, List<String>> A02;
    public final C0CR A03;

    public C04900Kp(C0CR c0cr) {
        c0cr.getClass();
        this.A03 = c0cr;
        this.A01 = Uri.EMPTY;
        this.A02 = Collections.EMPTY_MAP;
    }

    public static C0H9 A00(C04960Kv c04960Kv, long j, long j2) {
        long j3 = c04960Kv.A01;
        C0CP c0cp = c04960Kv.A02;
        C04900Kp c04900Kp = c04960Kv.A03;
        return new C0H9(c04900Kp.A01, c0cp, c04900Kp.A02, j3, j, j2);
    }

    @Override // X.C0CR
    public final void A1x(C0CB c0cb) {
        c0cb.getClass();
        this.A03.A1x(c0cb);
    }

    @Override // X.C0CR
    public final Map<String, List<String>> A9H() {
        return this.A03.A9H();
    }

    @Override // X.C0CR
    public final Uri AAM() {
        return this.A03.AAM();
    }

    @Override // X.C0CR
    public final long AIN(C0CP c0cp) {
        this.A01 = c0cp.A06;
        this.A02 = Collections.EMPTY_MAP;
        try {
            C0CR c0cr = this.A03;
            long jAIN = c0cr.AIN(c0cp);
            Uri uriAAM = c0cr.AAM();
            if (uriAAM != null) {
                this.A01 = uriAAM;
            }
            this.A02 = c0cr.A9H();
            return jAIN;
        } catch (Throwable th) {
            C0CR c0cr2 = this.A03;
            Uri uriAAM2 = c0cr2.AAM();
            if (uriAAM2 != null) {
                this.A01 = uriAAM2;
            }
            this.A02 = c0cr2.A9H();
            throw th;
        }
    }

    @Override // X.C0CR
    public final void close() {
        this.A03.close();
    }

    @Override // X.C0D5
    public final int read(byte[] bArr, int i, int i2) {
        int i3 = this.A03.read(bArr, i, i2);
        if (i3 != -1) {
            this.A00 += i3;
        }
        return i3;
    }
}
