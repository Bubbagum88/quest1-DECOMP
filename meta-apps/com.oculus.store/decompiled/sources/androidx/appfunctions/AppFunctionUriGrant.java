package androidx.appfunctions;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C12060fs;
import android.net.Uri;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class AppFunctionUriGrant {
    public final int A00;
    public final Uri A01;

    public AppFunctionUriGrant(Uri uri, int i) {
        C12060fs.A0P(uri, 0);
        this.A01 = uri;
        this.A00 = i;
        if ((i & 3) == 0) {
            throw AnonymousClass000.A0V("Must set either FLAG_GRANT_READ_URI_PERMISSION or FLAG_GRANT_WRITE_URI_PERMISSION to specify the access mode");
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof AppFunctionUriGrant) {
                AppFunctionUriGrant appFunctionUriGrant = (AppFunctionUriGrant) obj;
                if (!this.A01.equals(appFunctionUriGrant.A01) || this.A00 != appFunctionUriGrant.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(AnonymousClass001.A1Z(this.A01, this.A00));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionUriGrant(uri=");
        sbA0o.append(this.A01);
        sbA0o.append(", modeFlags=");
        sbA0o.append(this.A00);
        return AnonymousClass001.A0j(sbA0o, ')');
    }
}
