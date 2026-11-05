package com.facebook.internal;

import com.facebook.FacebookException;
import com.facebook.GraphRequest;
import com.oculus.identitymanagement.capabilities.database.Capability;
import kotlin.AnonymousClass001;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class GraphUtil {
    public static final String[] dateFormats = {GraphRequest.ISO_8601_FORMAT_STRING, "yyyy-MM-dd'T'HH:mm:ss", "yyyy-MM-dd"};

    public static JSONObject createOpenGraphObjectForPost(String str) {
        return createOpenGraphObjectForPost(str, null, null, null, null, null, null);
    }

    public static boolean isOpenGraphObjectForPost(JSONObject jSONObject) {
        if (jSONObject != null) {
            return jSONObject.optBoolean(NativeProtocol.OPEN_GRAPH_CREATE_OBJECT_KEY);
        }
        return false;
    }

    public static JSONObject createOpenGraphActionForPost(String str) throws JSONException {
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        if (str == null) {
            return jSONObjectA05;
        }
        try {
            jSONObjectA05.put("type", str);
            return jSONObjectA05;
        } catch (JSONException e) {
            throw new FacebookException("An error occurred while setting up the open graph action", e);
        }
    }

    public static JSONObject createOpenGraphObjectForPost(String str, String str2, String str3, String str4, String str5, JSONObject jSONObject, String str6) throws JSONException {
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        if (str != null) {
            try {
                jSONObjectA05.put("type", str);
            } catch (JSONException e) {
                throw new FacebookException("An error occurred while setting up the graph object", e);
            }
        }
        jSONObjectA05.put("title", str2);
        if (str3 != null) {
            JSONObject jSONObjectA052 = AnonymousClass001.A05();
            jSONObjectA052.put("url", str3);
            JSONArray jSONArray = new JSONArray();
            jSONArray.put(jSONObjectA052);
            jSONObjectA05.put("image", jSONArray);
        }
        jSONObjectA05.put("url", str4);
        jSONObjectA05.put(Capability.COLUMN_DESCRIPTION, str5);
        jSONObjectA05.put(NativeProtocol.OPEN_GRAPH_CREATE_OBJECT_KEY, true);
        if (jSONObject != null) {
            jSONObjectA05.put("data", jSONObject);
        }
        if (str6 != null) {
            jSONObjectA05.put("id", str6);
        }
        return jSONObjectA05;
    }
}
