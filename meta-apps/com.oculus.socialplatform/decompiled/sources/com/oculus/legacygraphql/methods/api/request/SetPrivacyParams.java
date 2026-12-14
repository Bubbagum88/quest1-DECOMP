package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import com.oculus.legacygraphql.methods.model.IdentityInSearchPrivacyState;
import com.oculus.legacygraphql.methods.model.PrivacyConcept;
import com.oculus.legacygraphql.methods.model.PrivacyState;
import com.oculus.panelapp.socialsettings.graphql.SocialSettingsGraphQL;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Immutable
/* loaded from: classes2.dex */
public class SetPrivacyParams {
    public final String identityInSearch;
    public final Privacy privacy;
    public final PrivacyConcept privacyConcept;

    @Immutable
    public static class Privacy {
        public final PrivacyState baseState;

        @Nullable
        public final String[] includedUsers;

        public Privacy(PrivacyState privacyState, String[] strArr) {
            this.baseState = privacyState;
            this.includedUsers = strArr;
        }

        public String toString() {
            ImmutableMap.Builder A0O = C1Gd.A0O();
            A0O.put(SocialSettingsGraphQL.BASE_STATE, this.baseState.graphQLName);
            String[] strArr = this.includedUsers;
            if (strArr != null) {
                A0O.put("included_users", strArr);
            }
            return C1Ge.A0j(A0O.build());
        }
    }

    public SetPrivacyParams(PrivacyConcept privacyConcept, PrivacyState privacyState, String[] strArr, IdentityInSearchPrivacyState identityInSearchPrivacyState) {
        this.privacyConcept = privacyConcept;
        this.privacy = new Privacy(privacyState, strArr);
        this.identityInSearch = privacyConcept.shouldAlwaysSendIdentityInSearch() ? String.valueOf(AnonymousClass001.A1Z(identityInSearchPrivacyState, IdentityInSearchPrivacyState.ENABLED)) : null;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put(SocialSettingsGraphQL.PRIVACY_CONCEPT, this.privacyConcept.graphQLName);
        A0O.put(SocialSettingsGraphQL.PRIVACY, this.privacy.toString());
        String str = this.identityInSearch;
        if (str != null) {
            A0O.put("identity_in_search", str);
        }
        return GraphQLParamsHelper.encodeMutationParams(A0O.build());
    }
}
