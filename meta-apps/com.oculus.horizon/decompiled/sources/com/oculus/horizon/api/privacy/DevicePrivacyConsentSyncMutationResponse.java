package com.oculus.horizon.api.privacy;

import com.oculus.http.core.annotations.SingleEntryMapResponse;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class DevicePrivacyConsentSyncMutationResponse {
    public SetRlDeviceConsent set_rl_device_consent;

    public static class SetRlDeviceConsent {
        public String client_mutation_id;

        public SetRlDeviceConsent(String str) {
            this.client_mutation_id = str;
        }
    }

    public String getMutationId() {
        return this.set_rl_device_consent.client_mutation_id;
    }

    public DevicePrivacyConsentSyncMutationResponse(String str) {
        this.set_rl_device_consent = new SetRlDeviceConsent(str);
    }
}
