package com.oculus.graphql.oculus.privacy;

import X.C0I8;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLMAEntAccountType;
import com.oculus.graphql.oculus.enums.GraphQLXFBMetaSocialSettingsAutoFollowStatus;
import com.oculus.graphql.oculus.privacy.PrivacyAutoFollowResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class PrivacyAutoFollowResponseImpl extends C0I8 implements PrivacyAutoFollowResponse {

    public final class XfrlmPrivacyAutoFollow extends C0I8 implements PrivacyAutoFollowResponse.XfrlmPrivacyAutoFollow {
        @Override // com.oculus.graphql.oculus.privacy.PrivacyAutoFollowResponse.XfrlmPrivacyAutoFollow
        public String getAccountId() {
            return getNullableString("account_id");
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyAutoFollowResponse.XfrlmPrivacyAutoFollow
        public GraphQLMAEntAccountType getAccountType() {
            return (GraphQLMAEntAccountType) getNullableEnum("account_type", GraphQLMAEntAccountType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyAutoFollowResponse.XfrlmPrivacyAutoFollow
        public GraphQLXFBMetaSocialSettingsAutoFollowStatus getStatus() {
            return (GraphQLXFBMetaSocialSettingsAutoFollowStatus) getNullableEnum("status", GraphQLXFBMetaSocialSettingsAutoFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        public XfrlmPrivacyAutoFollow(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacyAutoFollowResponse
    public ImmutableList getXfrlmPrivacyAutoFollow() {
        return getTreeList("xfrlm_privacy_auto_follow", XfrlmPrivacyAutoFollow.class);
    }

    public PrivacyAutoFollowResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
