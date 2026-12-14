package com.oculus.legacygraphql.methods.model;

/* loaded from: classes2.dex */
public enum IdentityInSearchPrivacyState {
    ENABLED("ENABLED"),
    DISABLED("DISABLED"),
    IRRELEVANT("IRRELEVANT");

    public final String graphQLName;

    IdentityInSearchPrivacyState(String str) {
        this.graphQLName = str;
    }
}
