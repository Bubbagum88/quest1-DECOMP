package com.oculus.horizon.api.privacy;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public class HandsTrackingConsentSyncMutationParams {
    public final ConsentState state;
    public final Integer version;

    public HandsTrackingConsentSyncMutationParams(Integer num, ConsentState consentState) {
        this.version = num;
        this.state = consentState;
    }

    public String toString() {
        return C1Gc.A0u(C1Gd.A0O(), ConfigStorageCache.VERSION_JSON_KEY, this.version);
    }
}
