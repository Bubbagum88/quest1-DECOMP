package com.oculus.horizon.api.privacy;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public class DevicePrivacyConsentSyncMutationParams {
    public final String actorId;
    public final String consentState;
    public final String embargoWindowMs;
    public final String grantTime;
    public final String type;

    public DevicePrivacyConsentSyncMutationParams(String str, String str2, String str3, String str4, String str5) {
        this.actorId = str;
        this.consentState = str2;
        this.type = str3;
        this.embargoWindowMs = str4;
        this.grantTime = str5;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("actor_id", this.actorId);
        A0O.put("type", this.type);
        A0O.put("consent_state", this.consentState);
        A0O.put("embargo_window_ms", this.embargoWindowMs);
        return GraphQLParamsHelper.encodeAsNestedDataMutation(C1Gd.A0P(A0O, "grant_time_ms", this.grantTime));
    }
}
