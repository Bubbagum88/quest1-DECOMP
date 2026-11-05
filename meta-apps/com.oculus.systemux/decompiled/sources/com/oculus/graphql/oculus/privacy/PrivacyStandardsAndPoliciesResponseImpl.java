package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.privacy.PrivacyStandardsAndPoliciesResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivacyStandardsAndPoliciesResponseImpl extends MinimalFragmentModel implements PrivacyStandardsAndPoliciesResponse {
    @DoNotStrip
    public PrivacyStandardsAndPoliciesResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacyStandardsAndPoliciesResponse
    @Nullable
    public PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings getCommunityStandardsAndLegalPoliciesStrings() {
        return (PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings) getTree("community_standards_and_legal_policies_strings", CommunityStandardsAndLegalPoliciesStrings.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class CommunityStandardsAndLegalPoliciesStrings extends MinimalFragmentModel implements PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings {
        @DoNotStrip
        public CommunityStandardsAndLegalPoliciesStrings(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings
        @Nullable
        public String getStandardsAndPoliciesHeader() {
            return getNullableString("standards_and_policies_header");
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings
        public ImmutableList<? extends PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings.StandardAndPolicyLinks> getStandardAndPolicyLinks() {
            return getTreeList("standard_and_policy_links", StandardAndPolicyLinks.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class StandardAndPolicyLinks extends MinimalFragmentModel implements PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings.StandardAndPolicyLinks {
            @DoNotStrip
            public StandardAndPolicyLinks(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.privacy.PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings.StandardAndPolicyLinks
            @Nullable
            public String getUri() {
                return getNullableString("uri");
            }

            @Override // com.oculus.graphql.oculus.privacy.PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings.StandardAndPolicyLinks
            @Nullable
            public String getDescription() {
                return getNullableString("description");
            }
        }
    }
}
