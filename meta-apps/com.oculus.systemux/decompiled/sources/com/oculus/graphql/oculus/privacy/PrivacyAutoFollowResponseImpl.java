package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLMAEntAccountType;
import com.oculus.graphql.oculus.enums.GraphQLXFBMetaSocialSettingsAutoFollowStatus;
import com.oculus.graphql.oculus.privacy.PrivacyAutoFollowResponse;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivacyAutoFollowResponseImpl extends MinimalFragmentModel implements PrivacyAutoFollowResponse {
    @DoNotStrip
    public PrivacyAutoFollowResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacyAutoFollowResponse
    public ImmutableList<? extends PrivacyAutoFollowResponse.XfrlmPrivacyAutoFollow> getXfrlmPrivacyAutoFollow() {
        return getTreeList("xfrlm_privacy_auto_follow", XfrlmPrivacyAutoFollow.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class XfrlmPrivacyAutoFollow extends MinimalFragmentModel implements PrivacyAutoFollowResponse.XfrlmPrivacyAutoFollow {
        @DoNotStrip
        public XfrlmPrivacyAutoFollow(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyAutoFollowResponse.XfrlmPrivacyAutoFollow
        @Nullable
        public String getAccountId() {
            return getNullableString("account_id");
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyAutoFollowResponse.XfrlmPrivacyAutoFollow
        @Nullable
        public GraphQLMAEntAccountType getAccountType() {
            return (GraphQLMAEntAccountType) getNullableEnum("account_type", GraphQLMAEntAccountType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyAutoFollowResponse.XfrlmPrivacyAutoFollow
        @Nullable
        public GraphQLXFBMetaSocialSettingsAutoFollowStatus getStatus() {
            return (GraphQLXFBMetaSocialSettingsAutoFollowStatus) getNullableEnum(SocialPlatformContent.Parties3pApi.Out.STATUS, GraphQLXFBMetaSocialSettingsAutoFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }
    }
}
