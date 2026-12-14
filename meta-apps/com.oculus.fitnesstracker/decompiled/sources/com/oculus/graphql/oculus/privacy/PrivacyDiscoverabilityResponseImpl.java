package com.oculus.graphql.oculus.privacy;

import X.C0I8;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLMAEntAccountType;
import com.oculus.graphql.oculus.enums.GraphQLXFBMetaSocialSettingsDicoverabilityStatus;
import com.oculus.graphql.oculus.privacy.PrivacyDiscoverabilityResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class PrivacyDiscoverabilityResponseImpl extends C0I8 implements PrivacyDiscoverabilityResponse {

    public final class XfrlmPrivacyDiscoverability extends C0I8 implements PrivacyDiscoverabilityResponse.XfrlmPrivacyDiscoverability {
        @Override // com.oculus.graphql.oculus.privacy.PrivacyDiscoverabilityResponse.XfrlmPrivacyDiscoverability
        public String getAccountId() {
            return getNullableString("account_id");
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyDiscoverabilityResponse.XfrlmPrivacyDiscoverability
        public GraphQLMAEntAccountType getAccountType() {
            return (GraphQLMAEntAccountType) getNullableEnum("account_type", GraphQLMAEntAccountType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyDiscoverabilityResponse.XfrlmPrivacyDiscoverability
        public GraphQLXFBMetaSocialSettingsDicoverabilityStatus getStatus() {
            return (GraphQLXFBMetaSocialSettingsDicoverabilityStatus) getNullableEnum("status", GraphQLXFBMetaSocialSettingsDicoverabilityStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        public XfrlmPrivacyDiscoverability(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacyDiscoverabilityResponse
    public ImmutableList getXfrlmPrivacyDiscoverability() {
        return getTreeList("xfrlm_privacy_discoverability", XfrlmPrivacyDiscoverability.class);
    }

    public PrivacyDiscoverabilityResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
