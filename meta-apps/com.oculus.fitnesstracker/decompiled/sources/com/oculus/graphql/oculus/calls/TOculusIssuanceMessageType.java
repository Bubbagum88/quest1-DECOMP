package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import java.util.List;

/* loaded from: classes2.dex */
public final class TOculusIssuanceMessageType extends GraphQlCallInput {
    public TOculusIssuanceMessageType setIssueElement(List list) {
        put("issue_element", list);
        return this;
    }

    public TOculusIssuanceMessageType setRequestProof(Boolean bool) {
        put("request_proof", bool);
        return this;
    }
}
