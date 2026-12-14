package X;

import android.content.ClipData;
import android.net.Uri;
import android.os.Bundle;
import android.view.ContentInfo;

/* renamed from: X.0T8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0T8 implements C07Y {
    public int A00;
    public int A01;
    public ClipData A02;
    public Uri A03;
    public Bundle A04;

    @Override // X.C07Y
    public final C07a A1S() {
        return new C07a(new C07Z(this) { // from class: X.0T6
            public final int A00;
            public final int A01;
            public final ClipData A02;
            public final Uri A03;
            public final Bundle A04;

            @Override // X.C07Z
            public final ContentInfo A4A() {
                return null;
            }

            @Override // X.C07Z
            public final ClipData A2l() {
                return this.A02;
            }

            @Override // X.C07Z
            public final int A2x() {
                return this.A00;
            }

            @Override // X.C07Z
            public final int A3g() {
                return this.A01;
            }

            public final String toString() {
                StringBuilder A0h = AnonymousClass000.A0h("ContentInfoCompat{clip=");
                A0h.append(this.A02.getDescription());
                A0h.append(", source=");
                int i = this.A01;
                A0h.append(i != 1 ? i != 2 ? "SOURCE_DRAG_AND_DROP" : "SOURCE_INPUT_METHOD" : "SOURCE_CLIPBOARD");
                A0h.append(", flags=");
                int i2 = this.A00;
                A0h.append((i2 & 1) != 0 ? "FLAG_CONVERT_TO_PLAIN_TEXT" : String.valueOf(i2));
                Uri uri = this.A03;
                A0h.append(uri == null ? "" : C000200j.A07(uri.toString().length(), ", hasLinkUri(", ")"));
                A0h.append(this.A04 != null ? ", hasExtras" : "");
                return AnonymousClass000.A0P("}", A0h);
            }

            {
                this.A02 = this.A02;
                this.A01 = this.A01;
                int i = this.A00;
                if ((i & 1) != i) {
                    throw AnonymousClass000.A0E(C000200j.A0K("Requested flags 0x", Integer.toHexString(i), ", but only 0x", Integer.toHexString(1), " are allowed"));
                }
                this.A00 = i;
                this.A03 = this.A03;
                this.A04 = this.A04;
            }
        });
    }

    public C0T8(ClipData clipData, int i) {
        this.A02 = clipData;
        this.A01 = i;
    }

    @Override // X.C07Y
    public final void A7X(int i) {
        this.A00 = i;
    }

    @Override // X.C07Y
    public final void A7d(Uri uri) {
        this.A03 = uri;
    }

    @Override // X.C07Y
    public final void setExtras(Bundle bundle) {
        this.A04 = bundle;
    }
}
