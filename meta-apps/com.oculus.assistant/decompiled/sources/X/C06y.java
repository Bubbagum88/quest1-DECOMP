package X;

import android.content.ClipData;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.view.ContentInfo;

/* renamed from: X.06y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06y {
    public final C06z A00;

    public C06y(final ClipData clipData, final int i) {
        if (Build.VERSION.SDK_INT >= 31) {
            this.A00 = new C06z(clipData, i) { // from class: X.0Fi
                public final ContentInfo.Builder A00;

                @Override // X.C06z
                public final AnonymousClass071 A1P() {
                    return new AnonymousClass071(new C0GY(this.A00.build()));
                }

                @Override // X.C06z
                public final void A64(int i2) {
                    this.A00.setFlags(i2);
                }

                @Override // X.C06z
                public final void A67(Uri uri) {
                    this.A00.setLinkUri(uri);
                }

                @Override // X.C06z
                public final void setExtras(Bundle bundle) {
                    this.A00.setExtras(bundle);
                }

                {
                    this.A00 = new ContentInfo.Builder(clipData, i);
                }
            };
        } else {
            this.A00 = new C0GW(clipData, i);
        }
    }
}
