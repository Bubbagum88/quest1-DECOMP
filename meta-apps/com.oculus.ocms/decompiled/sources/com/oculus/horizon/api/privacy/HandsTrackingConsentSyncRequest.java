package com.oculus.horizon.api.privacy;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.http.core.base.ApiRequest;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public class HandsTrackingConsentSyncRequest extends ApiRequest<HandsTrackingConsentSyncMutationResponse> {
    public final ConsentState state;
    public final Integer version;

    public HandsTrackingConsentSyncMutationParams getParams() {
        return new HandsTrackingConsentSyncMutationParams(this.version, this.state);
    }

    public HandsTrackingConsentSyncRequest(Integer num, ConsentState consentState) {
        this.version = num;
        this.state = consentState;
    }
}
