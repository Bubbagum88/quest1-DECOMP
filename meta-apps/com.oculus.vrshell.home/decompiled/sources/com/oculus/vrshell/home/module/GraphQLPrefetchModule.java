package com.oculus.vrshell.home.module;

import android.content.Context;
import android.util.Log;
import com.facebook.debug.log.BLog;
import com.oculus.modules.GraphQLPrefetch;
import com.oculus.modules.PartyCallsManagerModuleImpl;
import com.oculus.utils.GraphQLPrefetchQuery;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class GraphQLPrefetchModule extends GraphQLPrefetch {
    private final GraphQLPrefetchQuery[] mAllQueries;
    private String mProcessName;
    private static String TAG = GraphQLPrefetch.class.getSimpleName();
    private static String MODULE_NAME = GraphQLPrefetch.class.getSimpleName();

    @Override // com.oculus.modules.GraphQLPrefetch
    public void shutdownModule() {
    }

    public GraphQLPrefetchModule(Context context, GraphQLPrefetchQuery[] graphQLPrefetchQueryArr) {
        super(context);
        this.mAllQueries = graphQLPrefetchQueryArr;
    }

    public void setProcessName(String str) {
        this.mProcessName = str;
    }

    @Override // com.oculus.modules.GraphQLPrefetch
    public String getModuleName() {
        return MODULE_NAME;
    }

    @Override // com.oculus.modules.GraphQLPrefetch
    public List<GraphQLPrefetchQuery> getQueries() {
        ArrayList arrayList = new ArrayList();
        String[] split = this.mProcessName.split(PartyCallsManagerModuleImpl.ID_LIST_DELIMITER);
        if (split.length < 2) {
            Log.e(TAG, String.format("Can't extract service name from the process name, no query prefetching will be done: %s", this.mProcessName));
            return arrayList;
        }
        String upperCase = split[1].toUpperCase();
        for (GraphQLPrefetchQuery graphQLPrefetchQuery : this.mAllQueries) {
            try {
                JSONObject extra = graphQLPrefetchQuery.getExtra();
                if (extra != null && extra.has("services")) {
                    JSONArray jSONArray = extra.getJSONArray("services");
                    for (int i = 0; i < jSONArray.length(); i++) {
                        if (upperCase.equals(jSONArray.get(i).toString())) {
                            arrayList.add(graphQLPrefetchQuery);
                        }
                    }
                }
            } catch (JSONException unused) {
                BLog.e(TAG, "Exception unpacking extras");
            }
        }
        return arrayList;
    }
}
