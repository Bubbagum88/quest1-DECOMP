package oculus.internal.license.developer;

import java.io.Serializable;

/* loaded from: classes.dex */
public class DeveloperLicenseAttestationInfo implements Serializable {
    private static final long serialVersionUID = 431545415431L;
    public final long createdTimeSec;
    public final String deviceSerialNumber;
    public final String userId;
    public final int version;

    DeveloperLicenseAttestationInfo(long j, String str, String str2, int i) {
        this.createdTimeSec = j;
        this.userId = str;
        this.deviceSerialNumber = str2;
        this.version = i;
    }
}
