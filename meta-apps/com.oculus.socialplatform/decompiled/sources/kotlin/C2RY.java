package kotlin;

import android.net.Uri;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import java.util.Arrays;

/* renamed from: X.2RY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2RY {
    public static final Uri A04 = C1Gd.A0F().authority("com.google.android.gms.chimera").build();
    public final int A00;

    @Nullable
    public final String A01;

    @Nullable
    public final String A02;
    public final boolean A03;

    public final boolean equals(@Nullable Object obj) {
        C2RY c2ry;
        String str;
        String str2;
        String str3;
        String str4;
        return this == obj || ((obj instanceof C2RY) && (((str = this.A01) == (str2 = (c2ry = (C2RY) obj).A01) || (str != null && str.equals(str2))) && (((str3 = this.A02) == (str4 = c2ry.A02) || (str3 != null && str3.equals(str4))) && this.A00 == c2ry.A00 && this.A03 == c2ry.A03)));
    }

    public C2RY(String str, boolean z) {
        if (!TextUtils.isEmpty(str)) {
            this.A01 = str;
            if (!TextUtils.isEmpty("com.google.android.gms")) {
                this.A02 = "com.google.android.gms";
                this.A00 = 4225;
                this.A03 = z;
                return;
            }
        }
        throw AnonymousClass001.A0M("Given String is empty or null");
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01, this.A02, null, Integer.valueOf(this.A00), Boolean.valueOf(this.A03)});
    }

    public final String toString() {
        String str = this.A01;
        if (str != null) {
            return str;
        }
        C11902qj.A01(null);
        throw null;
    }
}
