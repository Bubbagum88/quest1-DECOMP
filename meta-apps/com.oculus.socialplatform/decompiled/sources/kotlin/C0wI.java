package kotlin;

import android.content.ClipData;
import android.net.Uri;
import android.os.Bundle;
import android.view.ContentInfo;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.0wI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0wI implements C09a {
    public int A00;
    public int A01;

    @NonNull
    public ClipData A02;

    @Nullable
    public Uri A03;

    @Nullable
    public Bundle A04;

    @Override // kotlin.C09a
    @NonNull
    public final C09e A1R() {
        return new C09e(new C09b(this) { // from class: X.0wG
            public final int A00;
            public final int A01;

            @NonNull
            public final ClipData A02;

            @Nullable
            public final Uri A03;

            @Nullable
            public final Bundle A04;

            @Override // kotlin.C09b
            @Nullable
            public final ContentInfo A4m() {
                return null;
            }

            @NonNull
            public final String toString() {
                StringBuilder A0j = AnonymousClass001.A0j("ContentInfoCompat{clip=");
                A0j.append(this.A02.getDescription());
                A0j.append(", source=");
                int i = this.A01;
                A0j.append(i != 1 ? i != 2 ? "SOURCE_DRAG_AND_DROP" : "SOURCE_INPUT_METHOD" : "SOURCE_CLIPBOARD");
                A0j.append(", flags=");
                int i2 = this.A00;
                A0j.append((i2 & 1) != 0 ? "FLAG_CONVERT_TO_PLAIN_TEXT" : String.valueOf(i2));
                Uri uri = this.A03;
                A0j.append(uri == null ? "" : C03K.A09(", hasLinkUri(", ")", uri.toString().length()));
                A0j.append(this.A04 != null ? ", hasExtras" : "");
                return AnonymousClass001.A0Z("}", A0j);
            }

            {
                this.A02 = this.A02;
                this.A01 = this.A01;
                int i = this.A00;
                if ((i & 1) != i) {
                    throw AnonymousClass001.A0M(C03K.A0F("Requested flags 0x", Integer.toHexString(i), ", but only 0x", Integer.toHexString(1), " are allowed"));
                }
                this.A00 = i;
                this.A03 = this.A03;
                this.A04 = this.A04;
            }

            @Override // kotlin.C09b
            @NonNull
            public final ClipData A33() {
                return this.A02;
            }

            @Override // kotlin.C09b
            public final int A3M() {
                return this.A00;
            }

            @Override // kotlin.C09b
            public final int A4O() {
                return this.A01;
            }
        });
    }

    public C0wI(@NonNull ClipData clipData, int i) {
        this.A02 = clipData;
        this.A01 = i;
    }

    @Override // kotlin.C09a
    public final void A8g(int i) {
        this.A00 = i;
    }

    @Override // kotlin.C09a
    public final void A8m(@Nullable Uri uri) {
        this.A03 = uri;
    }

    @Override // kotlin.C09a
    public final void setExtras(@Nullable Bundle bundle) {
        this.A04 = bundle;
    }
}
