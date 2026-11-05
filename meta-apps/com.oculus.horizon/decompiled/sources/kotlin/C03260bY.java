package kotlin;

import android.content.pm.PackageInfo;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0bY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03260bY {
    public final String A00;

    @Nullable
    public volatile PackageInfo A01;
    public volatile Integer A02 = AnonymousClass004.A00;

    public final String toString() {
        String str;
        StringBuilder sbA0f = AnonymousClass000.A0f("FbnsPackageInfo{mPackageName='");
        sbA0f.append(this.A00);
        sbA0f.append('\'');
        sbA0f.append(", mPackageStatus=");
        Integer num = this.A02;
        if (num != null) {
            switch (num.intValue()) {
                case 1:
                    str = "NOT_INSTALLED";
                    break;
                case 2:
                    str = "DISABLED";
                    break;
                case 3:
                    str = "UNSUPPORTED";
                    break;
                case 4:
                    str = "INSTALLED";
                    break;
                case 5:
                    str = "NOT_TRUSTED";
                    break;
                case 6:
                    str = "TRUSTED";
                    break;
                default:
                    str = "UNKNOWN";
                    break;
            }
        } else {
            str = OculusUserAgent.nullString;
        }
        sbA0f.append(str);
        sbA0f.append(", mPackageInfo=");
        sbA0f.append(this.A01);
        return AnonymousClass000.A0X(sbA0f);
    }

    public C03260bY(String str) {
        this.A00 = str;
    }
}
