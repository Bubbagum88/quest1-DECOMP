package com.oculus.graphql.oculus.privacy;

import X.C0I8;
import com.google.common.collect.ImmutableList;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsContract;
import com.oculus.graphql.oculus.privacy.PrivacyStandardsAndPoliciesResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class PrivacyStandardsAndPoliciesResponseImpl extends C0I8 implements PrivacyStandardsAndPoliciesResponse {

    public final class CommunityStandardsAndLegalPoliciesStrings extends C0I8 implements PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings {

        public final class StandardAndPolicyLinks extends C0I8 implements PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings.StandardAndPolicyLinks {
            @Override // com.oculus.graphql.oculus.privacy.PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings.StandardAndPolicyLinks
            public String getDescription() {
                return getNullableString(FitnessAchievementsContract.Achievements.DESCRIPTION);
            }

            @Override // com.oculus.graphql.oculus.privacy.PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings.StandardAndPolicyLinks
            public String getUri() {
                return getNullableString("uri");
            }

            public StandardAndPolicyLinks(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings
        public ImmutableList getStandardAndPolicyLinks() {
            return getTreeList("standard_and_policy_links", StandardAndPolicyLinks.class);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings
        public String getStandardsAndPoliciesHeader() {
            return getNullableString("standards_and_policies_header");
        }

        public CommunityStandardsAndLegalPoliciesStrings(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacyStandardsAndPoliciesResponse
    public PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings getCommunityStandardsAndLegalPoliciesStrings() {
        return (PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings) getTree("community_standards_and_legal_policies_strings", CommunityStandardsAndLegalPoliciesStrings.class);
    }

    public PrivacyStandardsAndPoliciesResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
