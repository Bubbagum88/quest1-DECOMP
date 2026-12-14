package oculus.internal.license.developer;

/* loaded from: classes.dex */
public class DeveloperLicenseAttestationInfoBuilder {
    private static final long TIME_UPPERBOUND = 68719476735L;
    private static final int VERSION = 1;
    private long createdTimeSec;
    private String deviceSerial;
    private String userId;

    public DeveloperLicenseAttestationInfoBuilder setCreatedTimeSec(long j) {
        this.createdTimeSec = j;
        return this;
    }

    public DeveloperLicenseAttestationInfoBuilder setUserId(String str) {
        this.userId = str;
        return this;
    }

    public DeveloperLicenseAttestationInfoBuilder setDeviceSerial(String str) {
        this.deviceSerial = str;
        return this;
    }

    public DeveloperLicenseAttestationInfo build() throws IllegalArgumentException {
        long j = this.createdTimeSec;
        if (j <= 0) {
            throw new IllegalArgumentException("invalid time.");
        }
        if (j > TIME_UPPERBOUND) {
            throw new IllegalArgumentException("Did you set time in milliseconds?");
        }
        String str = this.userId;
        if (str == null) {
            throw new IllegalArgumentException("user id is required");
        }
        String str2 = this.deviceSerial;
        if (str2 == null) {
            throw new IllegalArgumentException("deviceSerial is required");
        }
        return new DeveloperLicenseAttestationInfo(j, str, str2, 1);
    }
}
