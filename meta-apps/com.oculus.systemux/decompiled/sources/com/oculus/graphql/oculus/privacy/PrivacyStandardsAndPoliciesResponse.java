package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PrivacyStandardsAndPoliciesResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface CommunityStandardsAndLegalPoliciesStrings {

        @ThreadSafe
        @GeneratedGraphQL
        public interface StandardAndPolicyLinks {
            @Nullable
            String getDescription();

            @Nullable
            String getUri();
        }

        ImmutableList<? extends StandardAndPolicyLinks> getStandardAndPolicyLinks();

        @Nullable
        String getStandardsAndPoliciesHeader();
    }

    @Nullable
    CommunityStandardsAndLegalPoliciesStrings getCommunityStandardsAndLegalPoliciesStrings();
}
