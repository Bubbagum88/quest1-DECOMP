package com.oculus.modules;

import com.oculus.authapi.AuthPrivateContract;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.utils.GraphQLPrefetchQuery;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class RelayQueryPrefetchVariablesParser {
    private final DeviceConfigClient mClient;

    public RelayQueryPrefetchVariablesParser(DeviceConfigClient deviceConfigClient) {
        this.mClient = deviceConfigClient;
    }

    public boolean parseQuery(GraphQLPrefetchQuery graphQLPrefetchQuery) throws JSONException {
        JSONObject extra = graphQLPrefetchQuery.getExtra();
        JSONObject variables = graphQLPrefetchQuery.getVariables();
        if (extra.has("includeIf") && !flattenConditional(extra.get("includeIf"))) {
            return false;
        }
        JSONArray names = variables.names();
        if (names == null) {
            return true;
        }
        for (int i = 0; i < names.length(); i++) {
            String string = names.getString(i);
            variables.put(string, parseParam(variables.opt(string)));
        }
        return true;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x00d3, code lost:
    
        if (r0.equals(com.oculus.deviceconfigclient.shared.Constants.DOUBLE_TYPE_JSON_VALUE) == false) goto L50;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.Object parseParam(java.lang.Object r10) throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 456
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.modules.RelayQueryPrefetchVariablesParser.parseParam(java.lang.Object):java.lang.Object");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    private boolean flattenConditional(Object obj) throws JSONException {
        JSONObject jSONObject;
        if (obj instanceof Boolean) {
            return ((Boolean) obj).booleanValue();
        }
        if (obj instanceof JSONObject) {
            jSONObject = (JSONObject) obj;
            String optString = jSONObject.optString(AuthPrivateContract.EXTRA_TYPE);
            optString.hashCode();
            switch (optString) {
                case "op_and":
                    if (flattenConditional(jSONObject.get("left"))) {
                        if (flattenConditional(jSONObject.get("right"))) {
                            return true;
                        }
                    }
                    break;
                case "op_not":
                    return !flattenConditional(jSONObject.get("param"));
                case "op_or":
                    return flattenConditional(jSONObject.get("left")) || flattenConditional(jSONObject.get("right"));
                case "dc_backed":
                    return this.mClient.getBoolean(jSONObject.getString("dcName"));
            }
        }
        return false;
    }
}
