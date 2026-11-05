package com.oculus.horizon.api.privacy;

import com.oculus.http.core.annotations.SingleEntryMapResponse;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class HandsTrackingConsentSyncMutationResponse {
    public String version;

    public HandsTrackingConsentSyncMutationResponse(String str) {
        this.version = str;
    }
}
