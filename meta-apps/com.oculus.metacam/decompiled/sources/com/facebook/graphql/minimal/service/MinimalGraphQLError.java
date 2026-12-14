package com.facebook.graphql.minimal.service;

import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MinimalGraphQLError {
    public JSONObject mError;

    public MinimalGraphQLError(JSONObject jSONObject) {
        this.mError = jSONObject;
    }
}
