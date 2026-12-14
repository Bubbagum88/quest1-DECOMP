package X;

import android.content.ClipData;
import android.net.Uri;
import android.os.Bundle;
import android.view.ContentInfo;
import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0GW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GW implements C06z {
    public int A00;
    public int A01;
    public ClipData A02;
    public Uri A03;
    public Bundle A04;

    @Override // X.C06z
    public final AnonymousClass071 A1P() {
        return new AnonymousClass071(new AnonymousClass070(this) { // from class: X.0HI
            public final int A00;
            public final int A01;
            public final ClipData A02;
            public final Uri A03;
            public final Bundle A04;

            @Override // X.AnonymousClass070
            public final ContentInfo A3K() {
                return null;
            }

            public final String toString() {
                StringBuilder A0O = AnonymousClass000.A0O("ContentInfoCompat{clip=");
                A0O.append(this.A02.getDescription());
                A0O.append(", source=");
                int i = this.A01;
                A0O.append(i != 1 ? i != 2 ? "SOURCE_DRAG_AND_DROP" : "SOURCE_INPUT_METHOD" : "SOURCE_CLIPBOARD");
                A0O.append(", flags=");
                int i2 = this.A00;
                A0O.append((i2 & 1) != 0 ? "FLAG_CONVERT_TO_PLAIN_TEXT" : String.valueOf(i2));
                Uri uri = this.A03;
                String str = OacrConstants.AUTO_SPEECH_DOMAIN;
                A0O.append(uri == null ? OacrConstants.AUTO_SPEECH_DOMAIN : AnonymousClass002.A05(", hasLinkUri(", ")", uri.toString().length()));
                if (this.A04 != null) {
                    str = ", hasExtras";
                }
                A0O.append(str);
                return AnonymousClass000.A0G("}", A0O);
            }

            {
                this.A02 = this.A02;
                this.A01 = this.A01;
                int i = this.A00;
                if ((i & 1) != i) {
                    throw AnonymousClass000.A09(AnonymousClass002.A09("Requested flags 0x", Integer.toHexString(i), ", but only 0x", Integer.toHexString(1), " are allowed"));
                }
                this.A00 = i;
                this.A03 = this.A03;
                this.A04 = this.A04;
            }

            @Override // X.AnonymousClass070
            public final ClipData A2L() {
                return this.A02;
            }

            @Override // X.AnonymousClass070
            public final int A2Y() {
                return this.A00;
            }

            @Override // X.AnonymousClass070
            public final int A35() {
                return this.A01;
            }
        });
    }

    public C0GW(ClipData clipData, int i) {
        this.A02 = clipData;
        this.A01 = i;
    }

    @Override // X.C06z
    public final void A64(int i) {
        this.A00 = i;
    }

    @Override // X.C06z
    public final void A67(Uri uri) {
        this.A03 = uri;
    }

    @Override // X.C06z
    public final void setExtras(Bundle bundle) {
        this.A04 = bundle;
    }
}
