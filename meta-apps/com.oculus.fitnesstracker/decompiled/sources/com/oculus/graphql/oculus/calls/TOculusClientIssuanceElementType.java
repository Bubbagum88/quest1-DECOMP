package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class TOculusClientIssuanceElementType extends GraphQlCallInput {
    public TOculusClientIssuanceElementType setIssueData(String str) {
        put("issue_data", str);
        return this;
    }
}
