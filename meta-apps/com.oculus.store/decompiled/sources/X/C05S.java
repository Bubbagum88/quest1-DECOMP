package X;

import com.facebook.exoplayer.monitor.VpsEventCallback;
import java.io.IOException;
import java.util.HashMap;

/* renamed from: X.05S, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C05S implements C0BZ {
    public int A00;
    public String A01;

    public void A01(String str, String str2, int i) {
        C12060fs.A0P(str2, 1);
        this.A01 = str2;
        this.A00 = i;
    }

    @Override // X.C0CB
    public final void ADa(C0CR c0cr, C0CP c0cp, int i, boolean z) {
    }

    @Override // X.C0BZ
    public final /* synthetic */ void AGR() {
    }

    @Override // X.C0BZ
    public final void AHi() {
    }

    @Override // X.C0CB
    public final void AHj(C0CR c0cr, C0CP c0cp, boolean z) {
    }

    @Override // X.C0BZ
    public final void AHk(IOException iOException) {
    }

    @Override // X.C0DD
    public final void AHl(String str, Object obj) {
        C12060fs.A0T(str, obj);
        if ("live_trace".equals(str)) {
            final C05Y c05y = (C05Y) obj;
            C05R c05r = (C05R) this;
            if (((C05S) c05r).A01 != null) {
                final int i = (int) (c05y.A00 - c05r.A01);
                final HashMap mapA00 = C05R.A00(c05r);
                for (final int i2 = 0; i2 < c05y.A07.length; i2++) {
                    VpsEventCallback vpsEventCallback = c05r.A03;
                    final long j = c05r.A00;
                    c05r.A00 = 1 + j;
                    final String str2 = ((C05S) c05r).A01;
                    final int i3 = ((C05S) c05r).A00;
                    final String str3 = c05y.A01;
                    vpsEventCallback.A2M(new C05X(c05y, str2, str3, mapA00, i2, i, i3, j) { // from class: X.05W
                        public static final long serialVersionUID = 3619168717515612218L;
                        public final String hitCache;
                        public final int latencyMs;

                        /* JADX WARN: Incorrect types in method signature: (LX/05Y;IJILjava/lang/String;ILjava/lang/String;Ljava/util/Map<Ljava/lang/String;Ljava/lang/Object;>;)V */
                        {
                            super(c05y, C0CZ.A0f, C05Y.A09.A02, c05y.A02, str2, mapA00, i2, i3, j, c05y.A00, false);
                            this.latencyMs = i;
                            this.hitCache = str3;
                        }
                    });
                    c05r.A04.A1S(new C011205b(c05y, i2, c05r.A07 ? c05r.A06.get() : 0, false));
                }
            }
        }
    }

    @Override // X.C0CB
    public final void AHo(C0CR c0cr, C0CP c0cp, boolean z) {
    }

    @Override // X.C0BZ
    public final void ALc(long j) {
    }

    @Override // X.C0BZ
    public final void ALf(String str) {
    }

    @Override // X.C0BZ
    public final /* synthetic */ void ALq(boolean z) {
    }
}
