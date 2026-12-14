package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes2.dex */
public final class TOculusClientIssuanceElementType extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "issue_data")
    public TOculusClientIssuanceElementType setIssueData(String str) {
        put("issue_data", str);
        return this;
    }
}
