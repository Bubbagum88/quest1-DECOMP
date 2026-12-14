package com.facebook.privacy.e2ee.backupaccountmanager;

import java.util.Objects;

/* loaded from: classes.dex */
public class VestaServerGetUserInfoResponse {
    private final String mClientMetaData;
    private final Boolean mIsFleetMigrationNeeded;
    private final boolean mIsRegistered;
    private final Integer mLoginAttemptsRemaining;
    private final Integer mLoginTimeoutRemainingSecs;

    public VestaServerGetUserInfoResponse(boolean z, Integer num, Integer num2, Boolean bool, String str) {
        this.mIsRegistered = z;
        this.mLoginAttemptsRemaining = num;
        this.mLoginTimeoutRemainingSecs = num2;
        this.mIsFleetMigrationNeeded = bool;
        this.mClientMetaData = str;
    }

    public boolean isRegistered() {
        return this.mIsRegistered;
    }

    public Integer getLoginAttemptsRemaining() {
        return this.mLoginAttemptsRemaining;
    }

    public Integer getLoginTimeoutRemainingSecs() {
        return this.mLoginTimeoutRemainingSecs;
    }

    public Boolean getIsFleetMigrationNeeded() {
        return this.mIsFleetMigrationNeeded;
    }

    public String getClientMetaData() {
        return this.mClientMetaData;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || VestaServerGetUserInfoResponse.class != obj.getClass()) {
            return false;
        }
        VestaServerGetUserInfoResponse vestaServerGetUserInfoResponse = (VestaServerGetUserInfoResponse) obj;
        return this.mIsRegistered == vestaServerGetUserInfoResponse.isRegistered() && Objects.equals(this.mLoginAttemptsRemaining, vestaServerGetUserInfoResponse.mLoginAttemptsRemaining) && Objects.equals(this.mLoginTimeoutRemainingSecs, vestaServerGetUserInfoResponse.mLoginTimeoutRemainingSecs) && Objects.equals(this.mIsFleetMigrationNeeded, vestaServerGetUserInfoResponse.mIsFleetMigrationNeeded) && Objects.equals(this.mClientMetaData, vestaServerGetUserInfoResponse.mClientMetaData);
    }

    public int hashCode() {
        int hashCode = new Boolean(this.mIsRegistered).hashCode() * 31;
        Integer num = this.mLoginAttemptsRemaining;
        int hashCode2 = (hashCode + (num == null ? 0 : num.hashCode())) * 31;
        Integer num2 = this.mLoginTimeoutRemainingSecs;
        int hashCode3 = (hashCode2 + (num2 == null ? 0 : num2.hashCode())) * 31;
        Boolean bool = this.mIsFleetMigrationNeeded;
        int hashCode4 = (hashCode3 + (bool == null ? 0 : bool.hashCode())) * 31;
        String str = this.mClientMetaData;
        return hashCode4 + (str != null ? str.hashCode() : 0);
    }
}
