package X;

import android.net.Uri;
import java.util.Map;

/* renamed from: X.0Xp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC08170Xp {
    public static C2O1<? super String, ? extends Uri> A00 = new C17850rZ(3);
    public static final InterfaceC16980pn A01 = AbstractC36071nI.A00(C1VU.A00, new C16310oR(5));
    public static final C08190Xr A02 = new C08190Xr();

    public static final C2DS A00(final Uri uri) {
        if (uri == null) {
            return A02;
        }
        C35591mW c35591mW = new C35591mW();
        c35591mW.put("uri_source", uri);
        final C35591mW c35591mWA07 = AbstractC35561mT.A07(c35591mW);
        return new C2DP(uri, c35591mWA07) { // from class: X.0Xq
            public final Uri A00;
            public final Uri A01;
            public final Map<String, Object> A02;

            {
                this.A01 = uri;
                this.A02 = c35591mWA07;
                this.A00 = uri;
            }

            @Override // X.C2DS
            public final /* bridge */ String A66() {
                return "SingleImageSource";
            }

            @Override // X.C2BQ
            public final Map<String, Object> A79() {
                return this.A02;
            }

            @Override // X.C2BQ
            public final Uri A7X() {
                return this.A00;
            }

            public final boolean equals(Object obj) {
                if (this != obj) {
                    if (getClass().equals(obj != null ? obj.getClass() : null)) {
                        C12060fs.A0Y(obj, "null cannot be cast to non-null type com.facebook.fresco.vito.source.SingleImageSourceImpl");
                        C08180Xq c08180Xq = (C08180Xq) obj;
                        if (!this.A00.equals(c08180Xq.A00) || !this.A02.equals(c08180Xq.A02)) {
                        }
                    }
                    return false;
                }
                return true;
            }

            public final int hashCode() {
                return AnonymousClass000.A06(this.A02, AnonymousClass000.A05(this.A00));
            }

            public final String toString() {
                Uri uri2 = this.A01;
                Map<String, Object> map = this.A02;
                StringBuilder sbA0n = AnonymousClass000.A0n(uri2, "SingleImageSourceImpl(uri=");
                sbA0n.append(", extras=");
                return AnonymousClass003.A0Y(map, sbA0n);
            }
        };
    }
}
