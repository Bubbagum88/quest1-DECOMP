package X;

import android.content.ClipData;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.view.ContentInfo;

/* renamed from: X.07X, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07X {
    public final C07Y A00;

    public C07X(final ClipData clipData, final int i) {
        if (Build.VERSION.SDK_INT >= 31) {
            this.A00 = new C07Y(clipData, i) { // from class: X.0T9
                public final ContentInfo.Builder A00;

                @Override // X.C07Y
                public final C07a A1S() {
                    return new C07a(new C0T7(this.A00.build()));
                }

                @Override // X.C07Y
                public final void A7X(int i2) {
                    this.A00.setFlags(i2);
                }

                @Override // X.C07Y
                public final void A7d(Uri uri) {
                    this.A00.setLinkUri(uri);
                }

                @Override // X.C07Y
                public final void setExtras(Bundle bundle) {
                    this.A00.setExtras(bundle);
                }

                {
                    this.A00 = new ContentInfo.Builder(clipData, i);
                }
            };
        } else {
            this.A00 = new C0T8(clipData, i);
        }
    }
}
