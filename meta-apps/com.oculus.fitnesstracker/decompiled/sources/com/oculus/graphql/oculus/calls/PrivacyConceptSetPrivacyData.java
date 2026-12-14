package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import X.C06920gn;

/* loaded from: classes2.dex */
public final class PrivacyConceptSetPrivacyData extends AbstractC03320Rl {
    public PrivacyConceptSetPrivacyData setIdentityInSearch(Boolean bool) {
        put("identity_in_search", bool);
        return this;
    }

    public PrivacyConceptSetPrivacyData setPrivacy(PrivacyInfo privacyInfo) {
        put("privacy", privacyInfo);
        return this;
    }

    public PrivacyConceptSetPrivacyData setPrivacyConcept(String str) {
        put("privacy_concept", str);
        return this;
    }

    public PrivacyConceptSetPrivacyData setSource(String str) {
        put("source", str);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public /* bridge */ /* synthetic */ AbstractC03320Rl setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }

    public PrivacyConceptSetPrivacyData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public PrivacyConceptSetPrivacyData setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }
}
