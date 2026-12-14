package com.oculus.graphql.oculus.privacy;

import com.google.common.collect.ImmutableList;

/* loaded from: classes2.dex */
public interface PrivacyStandardsAndPoliciesResponse {

    public interface CommunityStandardsAndLegalPoliciesStrings {

        public interface StandardAndPolicyLinks {
            String getDescription();

            String getUri();
        }

        ImmutableList getStandardAndPolicyLinks();

        String getStandardsAndPoliciesHeader();
    }

    CommunityStandardsAndLegalPoliciesStrings getCommunityStandardsAndLegalPoliciesStrings();
}
