package com.oculus.horizon.api.privacy;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import javax.annotation.concurrent.Immutable;
import kotlin.C08520qb;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public class HandsTrackingConsentSyncMutationParams {
    public final ConsentState state;
    public final Integer version;

    public String toString() {
        return GraphQLParamsHelper.encodeMutationParams(C08520qb.A0R("version", this.version, new Object[8]));
    }

    public HandsTrackingConsentSyncMutationParams(Integer num, ConsentState consentState) {
        this.version = num;
        this.state = consentState;
    }
}
