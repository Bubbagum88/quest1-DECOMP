package X;

import android.content.Context;
import android.net.Uri;
import java.util.Collections;
import java.util.List;
import java.util.Map;

/* renamed from: X.0MT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MT implements C0CR {
    public C0CR A00;
    public C0CR A01;
    public C0CR A02;
    public C0CR A03;
    public C0CR A04;
    public C0CR A05;
    public C0CR A06;
    public C0CR A07;
    public final Context A08;
    public final C0CR A09;
    public final List<C0CB> A0A;

    public C0MT(Context context, C0CR c0cr) {
        this.A08 = context.getApplicationContext();
        c0cr.getClass();
        this.A09 = c0cr;
        this.A0A = AnonymousClass000.A0t();
    }

    private void A00(C0CR c0cr) {
        int i = 0;
        while (true) {
            List<C0CB> list = this.A0A;
            if (i >= list.size()) {
                return;
            }
            c0cr.A1x(list.get(i));
            i++;
        }
    }

    @Override // X.C0CR
    public final void A1x(C0CB c0cb) {
        c0cb.getClass();
        this.A09.A1x(c0cb);
        this.A0A.add(c0cb);
        C0CR c0cr = this.A03;
        if (c0cr != null) {
            c0cr.A1x(c0cb);
        }
        C0CR c0cr2 = this.A00;
        if (c0cr2 != null) {
            c0cr2.A1x(c0cb);
        }
        C0CR c0cr3 = this.A01;
        if (c0cr3 != null) {
            c0cr3.A1x(c0cb);
        }
        C0CR c0cr4 = this.A05;
        if (c0cr4 != null) {
            c0cr4.A1x(c0cb);
        }
        C0CR c0cr5 = this.A06;
        if (c0cr5 != null) {
            c0cr5.A1x(c0cb);
        }
        C0CR c0cr6 = this.A02;
        if (c0cr6 != null) {
            c0cr6.A1x(c0cb);
        }
        C0CR c0cr7 = this.A04;
        if (c0cr7 != null) {
            c0cr7.A1x(c0cb);
        }
    }

    @Override // X.C0CR
    public final Map<String, List<String>> A9H() {
        C0CR c0cr = this.A07;
        return c0cr == null ? Collections.EMPTY_MAP : c0cr.A9H();
    }

    @Override // X.C0CR
    public final Uri AAM() {
        C0CR c0cr = this.A07;
        if (c0cr == null) {
            return null;
        }
        return c0cr.AAM();
    }

    /* JADX WARN: Removed duplicated region for block: B:50:0x00e0  */
    @Override // X.C0CR
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long AIN(X.C0CP r5) {
        /*
            Method dump skipped, instructions count: 271
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0MT.AIN(X.0CP):long");
    }

    @Override // X.C0CR
    public final void close() {
        C0CR c0cr = this.A07;
        if (c0cr != null) {
            try {
                c0cr.close();
            } finally {
                this.A07 = null;
            }
        }
    }

    @Override // X.C0D5
    public final int read(byte[] bArr, int i, int i2) {
        C0CR c0cr = this.A07;
        c0cr.getClass();
        return c0cr.read(bArr, i, i2);
    }

    public C0MT(Context context, String str) {
        this(context, new C0ML(new C0MO(), str, 8000, 8000));
    }
}
