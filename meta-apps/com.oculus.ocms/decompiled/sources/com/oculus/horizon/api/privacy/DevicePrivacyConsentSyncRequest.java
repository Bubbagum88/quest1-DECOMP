package com.oculus.horizon.api.privacy;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.http.core.base.ApiRequest;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public class DevicePrivacyConsentSyncRequest extends ApiRequest<DevicePrivacyConsentSyncMutationResponse> {
    public final String actorId;
    public final String consentState;
    public final String embargoWindowMs;
    public final String grantTime;
    public final String type;

    public DevicePrivacyConsentSyncMutationParams getParams() {
        return new DevicePrivacyConsentSyncMutationParams(this.actorId, this.consentState, this.type, this.embargoWindowMs, this.grantTime);
    }

    public DevicePrivacyConsentSyncRequest(String str, String str2, String str3, String str4, String str5) {
        this.actorId = str;
        this.consentState = str2;
        this.type = str3;
        this.embargoWindowMs = str4;
        this.grantTime = str5;
    }
}
