package X;

import android.content.ClipData;
import android.net.Uri;
import android.os.Bundle;
import android.view.ContentInfo;
import java.util.Locale;

/* renamed from: X.1qI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37701qI implements C1pT {
    public int A00;
    public int A01;
    public ClipData A02;
    public Uri A03;
    public Bundle A04;

    @Override // X.C1pT
    public final C37641qC A2H() {
        return new C37641qC(new InterfaceC37711qJ(this) { // from class: X.1qG
            public final int A00;
            public final int A01;
            public final ClipData A02;
            public final Uri A03;
            public final Bundle A04;

            {
                ClipData clipData = this.A02;
                clipData.getClass();
                this.A02 = clipData;
                int i = this.A01;
                if (i < 0) {
                    throw AnonymousClass000.A0V(String.format(Locale.US, "%s is out of range of [%d, %d] (too low)", AnonymousClass003.A1J("source", 0, 5)));
                }
                if (i > 5) {
                    throw AnonymousClass000.A0V(String.format(Locale.US, "%s is out of range of [%d, %d] (too high)", AnonymousClass003.A1J("source", 0, 5)));
                }
                this.A01 = i;
                int i2 = this.A00;
                if ((i2 & 1) != i2) {
                    throw AnonymousClass000.A0V(AbstractC10410d4.A0Y("Requested flags 0x", Integer.toHexString(i2), ", but only 0x", Integer.toHexString(1), " are allowed"));
                }
                this.A00 = i2;
                this.A03 = this.A03;
                this.A04 = this.A04;
            }

            @Override // X.InterfaceC37711qJ
            public final ClipData A68() {
                return this.A02;
            }

            @Override // X.InterfaceC37711qJ
            public final int A7I() {
                return this.A00;
            }

            @Override // X.InterfaceC37711qJ
            public final Uri A7z() {
                return this.A03;
            }

            @Override // X.InterfaceC37711qJ
            public final int A9r() {
                return this.A01;
            }

            @Override // X.InterfaceC37711qJ
            public final ContentInfo AAa() {
                return null;
            }

            @Override // X.InterfaceC37711qJ
            public final Bundle getExtras() {
                return this.A04;
            }

            public final String toString() {
                StringBuilder sbA0o = AnonymousClass000.A0o("ContentInfoCompat{clip=");
                sbA0o.append(this.A02.getDescription());
                sbA0o.append(", source=");
                int i = this.A01;
                sbA0o.append(i != 0 ? i != 1 ? i != 2 ? i != 3 ? i != 4 ? "SOURCE_PROCESS_TEXT" : "SOURCE_AUTOFILL" : "SOURCE_DRAG_AND_DROP" : "SOURCE_INPUT_METHOD" : "SOURCE_CLIPBOARD" : "SOURCE_APP");
                sbA0o.append(", flags=");
                int i2 = this.A00;
                sbA0o.append((i2 & 1) != 0 ? "FLAG_CONVERT_TO_PLAIN_TEXT" : String.valueOf(i2));
                Uri uri = this.A03;
                sbA0o.append(uri == null ? "" : AbstractC10410d4.A0K(", hasLinkUri(", ")", uri.toString().length()));
                sbA0o.append(this.A04 != null ? ", hasExtras" : "");
                return AnonymousClass002.A0t(sbA0o);
            }
        });
    }

    @Override // X.C1pT
    public final void ALa(ClipData clipData) {
        this.A02 = clipData;
    }

    @Override // X.C1pT
    public final void ALi(int i) {
        this.A00 = i;
    }

    @Override // X.C1pT
    public final void ALu(Uri uri) {
        this.A03 = uri;
    }

    @Override // X.C1pT
    public final void setExtras(Bundle bundle) {
        this.A04 = bundle;
    }
}
