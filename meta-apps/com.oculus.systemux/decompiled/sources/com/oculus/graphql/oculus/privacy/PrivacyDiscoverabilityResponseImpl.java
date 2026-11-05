package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLMAEntAccountType;
import com.oculus.graphql.oculus.enums.GraphQLXFBMetaSocialSettingsDicoverabilityStatus;
import com.oculus.graphql.oculus.privacy.PrivacyDiscoverabilityResponse;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivacyDiscoverabilityResponseImpl extends MinimalFragmentModel implements PrivacyDiscoverabilityResponse {
    @DoNotStrip
    public PrivacyDiscoverabilityResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacyDiscoverabilityResponse
    public ImmutableList<? extends PrivacyDiscoverabilityResponse.XfrlmPrivacyDiscoverability> getXfrlmPrivacyDiscoverability() {
        return getTreeList("xfrlm_privacy_discoverability", XfrlmPrivacyDiscoverability.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class XfrlmPrivacyDiscoverability extends MinimalFragmentModel implements PrivacyDiscoverabilityResponse.XfrlmPrivacyDiscoverability {
        @DoNotStrip
        public XfrlmPrivacyDiscoverability(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyDiscoverabilityResponse.XfrlmPrivacyDiscoverability
        @Nullable
        public String getAccountId() {
            return getNullableString("account_id");
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyDiscoverabilityResponse.XfrlmPrivacyDiscoverability
        @Nullable
        public GraphQLMAEntAccountType getAccountType() {
            return (GraphQLMAEntAccountType) getNullableEnum("account_type", GraphQLMAEntAccountType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyDiscoverabilityResponse.XfrlmPrivacyDiscoverability
        @Nullable
        public GraphQLXFBMetaSocialSettingsDicoverabilityStatus getStatus() {
            return (GraphQLXFBMetaSocialSettingsDicoverabilityStatus) getNullableEnum(SocialPlatformContent.Parties3pApi.Out.STATUS, GraphQLXFBMetaSocialSettingsDicoverabilityStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }
    }
}
