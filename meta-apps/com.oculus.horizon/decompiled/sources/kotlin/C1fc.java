package kotlin;

import com.facebook.annotations.OkToExtend;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.util.constants.OculusConstants;

@OkToExtend
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1fc, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1fc {
    public final String mCallingPackage;
    public C1JP mUniverseType;

    public final C1JP A00() {
        return OculusConstants.ACCOUNTS_CENTER_PACKAGE.equals(this.mCallingPackage) ? C1JP.FRL : this.mUniverseType;
    }

    public C1fc(C1JP c1jp, String str) {
        this.mCallingPackage = str;
        this.mUniverseType = c1jp;
    }

    public C1fc() {
        this.mCallingPackage = "default.package";
        this.mUniverseType = C1JP.Facebook;
    }
}
