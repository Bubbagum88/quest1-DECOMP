package kotlin;

import com.facebook.internal.Utility;
import java.io.Serializable;

/* renamed from: X.1qG, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1qG implements Serializable {
    public static final long serialVersionUID = 1;
    public final String accessTokenString;
    public final String applicationId;

    private Object writeReplace() {
        final String str = this.accessTokenString;
        final String str2 = this.applicationId;
        return new Serializable(str, str2) { // from class: X.1r5
            public static final long serialVersionUID = -2488473066578201069L;
            public final String accessTokenString;
            public final String appId;

            private Object readResolve() {
                return new C1qG(this.accessTokenString, this.appId);
            }

            {
                this.accessTokenString = str;
                this.appId = str2;
            }
        };
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof C1qG)) {
            return false;
        }
        C1qG c1qG = (C1qG) obj;
        return Utility.areObjectsEqual(c1qG.accessTokenString, this.accessTokenString) && Utility.areObjectsEqual(c1qG.applicationId, this.applicationId);
    }

    public final int hashCode() {
        int iA06 = C08520qb.A06(this.accessTokenString);
        String str = this.applicationId;
        return iA06 ^ (str != null ? str.hashCode() : 0);
    }

    public C1qG(String str, String str2) {
        this.accessTokenString = Utility.isNullOrEmpty(str) ? null : str;
        this.applicationId = str2;
    }
}
