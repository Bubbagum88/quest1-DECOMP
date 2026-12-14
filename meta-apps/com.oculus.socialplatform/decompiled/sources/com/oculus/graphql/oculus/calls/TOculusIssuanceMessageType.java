package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;

/* loaded from: classes2.dex */
public final class TOculusIssuanceMessageType extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "issue_element")
    public TOculusIssuanceMessageType setIssueElement(List<TOculusClientIssuanceElementType> list) {
        put("issue_element", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "request_proof")
    public TOculusIssuanceMessageType setRequestProof(Boolean bool) {
        put("request_proof", bool);
        return this;
    }
}
