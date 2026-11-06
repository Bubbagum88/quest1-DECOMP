package X;

import com.facebook.common.time.RealtimeSinceBootClock;

/* renamed from: X.12A, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12A implements InterfaceC224312r {
    public C0OV<?> A00;

    @Override // X.InterfaceC224312r
    public final void A2J(int i, long j) {
        AnonymousClass153 anonymousClass153A1O = this.A00.A1O("react_ota_bundle_activated");
        if (anonymousClass153A1O.A08()) {
            anonymousClass153A1O.A04("update_bundle_version", Integer.valueOf(i));
            int i2 = (int) j;
            if (i2 != j) {
                i2 = 0;
            }
            anonymousClass153A1O.A04("duration", Integer.valueOf(i2));
            anonymousClass153A1O.A02();
        }
    }

    @Override // X.InterfaceC224312r
    public final InterfaceC223212d A3E(final C11w c11w) {
        C12060fs.A0P(c11w, 0);
        C0OV<?> c0ov = this.A00;
        C12060fs.A0Y(c0ov, "null cannot be cast to non-null type com.facebook.analytics.structuredloggeradapter.Analytics2LoggerAdapter");
        final AnonymousClass158 anonymousClass158 = (AnonymousClass158) c0ov;
        return new InterfaceC223212d(anonymousClass158, c11w) { // from class: X.128
            public long A00;
            public C0OV<?> A01;
            public C1ZD A02;
            public final int A03;
            public final int A04;

            {
                C12060fs.A0P(anonymousClass158, 1);
                AnonymousClass129 anonymousClass129 = c11w.A00;
                this.A03 = anonymousClass129 == null ? 0 : anonymousClass129.A03;
                this.A04 = anonymousClass129 == null ? 0 : anonymousClass129.A02;
                this.A01 = anonymousClass158;
                this.A02 = RealtimeSinceBootClock.A00;
            }

            @Override // X.InterfaceC223212d
            public final void A3k(String str) {
            }

            @Override // X.InterfaceC223212d
            public final void A3l() {
            }

            @Override // X.InterfaceC223212d
            public final void A44(long j) {
                AnonymousClass153 anonymousClass153A1O = this.A01.A1O("react_ota_download_started");
                if (anonymousClass153A1O.A08()) {
                    this.A00 = this.A02.now();
                    anonymousClass153A1O.A04("update_bundle_version", Integer.valueOf(this.A03));
                    anonymousClass153A1O.A04("download_size", Integer.valueOf(this.A04));
                    int i = (int) j;
                    if (i != j) {
                        i = 0;
                    }
                    anonymousClass153A1O.A04("duration", Integer.valueOf(i));
                    anonymousClass153A1O.A02();
                }
            }

            @Override // X.InterfaceC223212d
            public final void A45() {
                AnonymousClass153 anonymousClass153A1O = this.A01.A1O("react_ota_download_succeeded");
                if (anonymousClass153A1O.A08()) {
                    long jNow = this.A02.now() - this.A00;
                    anonymousClass153A1O.A04("update_bundle_version", Integer.valueOf(this.A03));
                    anonymousClass153A1O.A04("download_size", Integer.valueOf(this.A04));
                    int i = (int) jNow;
                    if (i != jNow) {
                        i = 0;
                    }
                    anonymousClass153A1O.A04("duration", Integer.valueOf(i));
                    anonymousClass153A1O.A02();
                }
            }

            @Override // X.InterfaceC223212d
            public final void AIu(Throwable th) {
                C12060fs.A0P(th, 0);
                AnonymousClass153 anonymousClass153A1O = this.A01.A1O("react_ota_processing_failed");
                if (anonymousClass153A1O.A08()) {
                    anonymousClass153A1O.A04("error_code", Integer.valueOf(th.hashCode()));
                    anonymousClass153A1O.A05("error_message", th.getMessage());
                    anonymousClass153A1O.A04("update_bundle_version", Integer.valueOf(this.A03));
                    anonymousClass153A1O.A02();
                }
            }

            @Override // X.InterfaceC223212d
            public final void ANd(String str) {
            }

            @Override // X.InterfaceC223212d
            public final void ANe() {
            }

            @Override // X.InterfaceC223212d
            public final void AOA() {
                AnonymousClass153 anonymousClass153A1O = this.A01.A1O("react_ota_verification_succeeded");
                if (anonymousClass153A1O.A08()) {
                    anonymousClass153A1O.A04("update_bundle_version", Integer.valueOf(this.A03));
                    anonymousClass153A1O.A04("download_size", Integer.valueOf(this.A04));
                    anonymousClass153A1O.A02();
                }
            }
        };
    }

    @Override // X.InterfaceC224312r
    public final void AIv(Throwable th, int i) {
        C12060fs.A0P(th, 1);
        AnonymousClass153 anonymousClass153A1O = this.A00.A1O("react_ota_processing_failed");
        if (anonymousClass153A1O.A08()) {
            anonymousClass153A1O.A05("error_message", th.getMessage());
            anonymousClass153A1O.A04("update_bundle_version", Integer.valueOf(i));
            anonymousClass153A1O.A02();
        }
    }
}
