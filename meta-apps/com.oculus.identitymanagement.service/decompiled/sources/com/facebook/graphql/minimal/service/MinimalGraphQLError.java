package com.facebook.graphql.minimal.service;

import com.facebook.graphql.error.interfaces.IGraphQLError;
import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MinimalGraphQLError implements IGraphQLError {
    private JSONObject mError;

    public MinimalGraphQLError(JSONObject jSONObject) {
        this.mError = jSONObject;
    }

    @Override // com.facebook.graphql.error.interfaces.IGraphQLError
    public final String getSeverity() {
        try {
            return this.mError.getString("severity");
        } catch (JSONException unused) {
            return null;
        }
    }
}
