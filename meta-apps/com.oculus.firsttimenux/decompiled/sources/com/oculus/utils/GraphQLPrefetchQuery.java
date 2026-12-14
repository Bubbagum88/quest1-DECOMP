package com.oculus.utils;

import org.json.JSONObject;

/* loaded from: classes.dex */
public class GraphQLPrefetchQuery {
    private long docId;
    private JSONObject extra;
    private JSONObject variables;

    public GraphQLPrefetchQuery(long j, JSONObject jSONObject, JSONObject jSONObject2) {
        this.docId = j;
        this.variables = jSONObject;
        this.extra = jSONObject2;
    }

    public long getDocId() {
        return this.docId;
    }

    public JSONObject getVariables() {
        return this.variables;
    }

    public JSONObject getExtra() {
        return this.extra;
    }
}
