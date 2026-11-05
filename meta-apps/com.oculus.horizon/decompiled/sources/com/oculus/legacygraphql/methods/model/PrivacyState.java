package com.oculus.legacygraphql.methods.model;

import com.oculus.graphql.oculus.calls.OCPrivacyBaseState;

/* loaded from: classes2.dex */
public enum PrivacyState {
    ANYONE(OCPrivacyBaseState.ANYONE),
    FRIENDS("FRIENDS"),
    SPECIFIC_FRIENDS(OCPrivacyBaseState.SPECIFIC_FRIENDS, true),
    SELF("SELF");

    public final String graphQLName;
    public final boolean usesIncludedFriends;

    PrivacyState(String str) {
        this(str, false);
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.graphQLName;
    }

    PrivacyState(String str, boolean z) {
        this.graphQLName = str;
        this.usesIncludedFriends = z;
    }
}
