package com.oculus.horizon.api.privacy;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import javax.annotation.concurrent.Immutable;
import kotlin.C04780kz;
import kotlin.C04790l0;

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
        return GraphQLParamsHelper.encodeMutationParams(C04780kz.A0P(C04790l0.A0F(), ConfigStorageCache.VERSION_JSON_KEY, this.version));
    }
}
