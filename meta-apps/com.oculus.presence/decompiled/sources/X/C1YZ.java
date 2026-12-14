package X;

import android.net.Uri;
import android.text.TextUtils;
import com.facebook.errorreporting.lacrima.collector.critical.ComponentVersionCollector;
import java.util.Arrays;

/* renamed from: X.1YZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1YZ {
    public static final Uri A04 = new Uri.Builder().scheme("content").authority("com.google.android.gms.chimera").build();
    public final int A00;
    public final String A01;
    public final String A02;
    public final boolean A03;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C1YZ) {
                C1YZ c1yz = (C1YZ) obj;
                if (!C1Ye.A00(this.A01, c1yz.A01) || !C1Ye.A00(this.A02, c1yz.A02) || this.A00 != c1yz.A00 || this.A03 != c1yz.A03) {
                }
            }
            return false;
        }
        return true;
    }

    public C1YZ(String str, boolean z) {
        if (!TextUtils.isEmpty(str)) {
            this.A01 = str;
            if (!TextUtils.isEmpty(ComponentVersionCollector.GMS_PACKAGE_NAME)) {
                this.A02 = ComponentVersionCollector.GMS_PACKAGE_NAME;
                this.A00 = 4225;
                this.A03 = z;
                return;
            }
        }
        throw AnonymousClass000.A0X("Given String is empty or null");
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01, this.A02, null, Integer.valueOf(this.A00), Boolean.valueOf(this.A03)});
    }

    public final String toString() {
        String str = this.A01;
        if (str != null) {
            return str;
        }
        C0xF.A01(null);
        throw null;
    }
}
