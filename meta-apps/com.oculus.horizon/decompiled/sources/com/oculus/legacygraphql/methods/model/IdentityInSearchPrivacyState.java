package com.oculus.legacygraphql.methods.model;

import com.oculus.library.utils.AppAutoUpdateConverter;

/* loaded from: classes2.dex */
public enum IdentityInSearchPrivacyState {
    ENABLED(AppAutoUpdateConverter.ENABLED),
    DISABLED("DISABLED"),
    IRRELEVANT("IRRELEVANT");

    public final String graphQLName;

    IdentityInSearchPrivacyState(String str) {
        this.graphQLName = str;
    }
}
