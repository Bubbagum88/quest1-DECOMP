package com.oculus.legacygraphql.methods.model;

import com.oculus.graphql.oculus.calls.OCPrivacyConcept;

/* loaded from: classes2.dex */
public enum PrivacyConcept {
    PROFILE(OCPrivacyConcept.REAL_WORLD_IDENTITY, true),
    ACTIVITY(OCPrivacyConcept.CURRENT_ACTIVITY),
    FRIENDS("FRIENDS");

    public final String graphQLName;
    public final boolean usesIdentityInSearch;

    public boolean isIdentityInSearchSelectable(PrivacyState privacyState) {
        if (this.usesIdentityInSearch) {
            return privacyState == PrivacyState.ANYONE || privacyState == PrivacyState.FRIENDS;
        }
        return false;
    }

    public boolean shouldAlwaysSendIdentityInSearch() {
        return this.usesIdentityInSearch;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.graphQLName;
    }

    PrivacyConcept(String str, boolean z) {
        this.graphQLName = str;
        this.usesIdentityInSearch = z;
    }

    PrivacyConcept(String str) {
        this(str, false);
    }
}
