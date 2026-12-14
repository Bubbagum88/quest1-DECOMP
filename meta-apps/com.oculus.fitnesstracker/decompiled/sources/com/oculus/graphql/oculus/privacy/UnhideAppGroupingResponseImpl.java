package com.oculus.graphql.oculus.privacy;

import X.C0I8;
import com.oculus.graphql.oculus.privacy.UnhideAppGroupingResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class UnhideAppGroupingResponseImpl extends C0I8 implements UnhideAppGroupingResponse {

    public final class UnhideAppGrouping extends C0I8 implements UnhideAppGroupingResponse.UnhideAppGrouping {
        @Override // com.oculus.graphql.oculus.privacy.UnhideAppGroupingResponse.UnhideAppGrouping
        public String getClientMutationId() {
            return getNullableString("client_mutation_id");
        }

        public UnhideAppGrouping(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.privacy.UnhideAppGroupingResponse
    public UnhideAppGroupingResponse.UnhideAppGrouping getUnhideAppGrouping() {
        return (UnhideAppGroupingResponse.UnhideAppGrouping) getTree("unhide_app_grouping", UnhideAppGrouping.class);
    }

    public UnhideAppGroupingResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
