package kotlin;

import android.content.ClipData;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.view.ContentInfo;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.09Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09Z {

    @NonNull
    public final C09a A00;

    public C09Z(@NonNull final ClipData clipData, final int i) {
        if (Build.VERSION.SDK_INT >= 31) {
            this.A00 = new C09a(clipData, i) { // from class: X.0wJ

                @NonNull
                public final ContentInfo.Builder A00;

                @Override // kotlin.C09a
                @NonNull
                public final C09e A1R() {
                    return new C09e(new C0wH(this.A00.build()));
                }

                @Override // kotlin.C09a
                public final void A8g(int i2) {
                    this.A00.setFlags(i2);
                }

                @Override // kotlin.C09a
                public final void A8m(@Nullable Uri uri) {
                    this.A00.setLinkUri(uri);
                }

                @Override // kotlin.C09a
                public final void setExtras(@Nullable Bundle bundle) {
                    this.A00.setExtras(bundle);
                }

                {
                    this.A00 = new ContentInfo.Builder(clipData, i);
                }
            };
        } else {
            this.A00 = new C0wI(clipData, i);
        }
    }
}
