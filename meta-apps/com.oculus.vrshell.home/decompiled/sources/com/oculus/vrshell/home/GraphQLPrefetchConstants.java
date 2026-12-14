package com.oculus.vrshell.home;

import android.util.Log;
import com.oculus.utils.GraphQLPrefetchQuery;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class GraphQLPrefetchConstants {
    public static GraphQLPrefetchQuery[] getQueries() {
        try {
            return new GraphQLPrefetchQuery[]{new GraphQLPrefetchQuery(4711930812263286L, new JSONObject().put("alternativeSource", JSONObject.NULL).put("cursor", JSONObject.NULL).put("count", 4).put("feedSource", JSONObject.NULL).put("nodeId", JSONObject.NULL).put("section", "DEFAULT").put("imageScale", 1).put("useHubbleFeed", false).put("feed", "VR_GAMING_SECTION"), new JSONObject().put("services", new JSONArray().put("HOME").put("EXPLORE")).put("fetchOnlyOnRedesign", false)), new GraphQLPrefetchQuery(4635840413212288L, new JSONObject().put("first", 6), new JSONObject().put("services", new JSONArray().put("HOME").put("EXPLORE")).put("fetchOnlyOnRedesign", false)), new GraphQLPrefetchQuery(5052354281513497L, new JSONObject(), new JSONObject().put("services", new JSONArray().put("HOME").put("EXPLORE")).put("fetchOnlyOnRedesign", false)), new GraphQLPrefetchQuery(4863114517105637L, new JSONObject().put("hmdType", "MONTEREY").put("shouldOnlyReturnFirstView", true).put("storeIDOverride", JSONObject.NULL).put("storeViewID", JSONObject.NULL).put("storeViewTypes", new JSONArray().put("LANDING_MENU_3D")).put("useTestStore", false).put("cursor", JSONObject.NULL).put("count", 3).put("imageScale", 1), new JSONObject().put("services", new JSONArray().put("STORE")).put("fetchOnlyOnRedesign", false)), new GraphQLPrefetchQuery(5194981973887349L, new JSONObject().put("hmdType", "MONTEREY").put("storeIDOverride", JSONObject.NULL).put("storeViewTypes", new JSONArray().put("LANDING_MENU_3D")).put("useTestStore", false), new JSONObject().put("services", new JSONArray().put("STORE")).put("fetchOnlyOnRedesign", false))};
        } catch (JSONException unused) {
            Log.e("GraphQLPrefetch", "Failed to create JSON");
            return null;
        }
    }
}
