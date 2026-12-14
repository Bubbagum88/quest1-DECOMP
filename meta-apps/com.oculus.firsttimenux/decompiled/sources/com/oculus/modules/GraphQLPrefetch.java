package com.oculus.modules;

import android.content.Context;
import android.util.Log;
import android.util.Pair;
import com.oculus.device.APIInterceptor;
import com.oculus.panellib.AccessTokenForwarder;
import com.oculus.panellib.GraphQLUtil;
import com.oculus.panellib.PanelEnvironment;
import com.oculus.panellib.Qpl;
import com.oculus.panellib.Systrace;
import com.oculus.panellib.SystraceBlock;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import com.oculus.utils.GraphQLPrefetchQuery;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.ConcurrentLinkedQueue;
import okhttp3.OkHttpClient;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class GraphQLPrefetch extends RCTBaseJavaModule implements AccessTokenForwarder.IListener, PanelEnvironment.Listener {
    private static String MODULE_NAME = "GraphQLPrefetch";
    private static String TAG = "GraphQLPrefetch";
    private Context mContext;
    private OkHttpClient mClient = null;
    private String mAccessToken = null;
    private boolean mSubscribedTo = false;
    private boolean mFetchingQueries = false;
    private ConcurrentLinkedQueue<String> mCompletedPrefetchResponses = new ConcurrentLinkedQueue<>();
    private List<GraphQLPrefetchQuery> mQueries = null;

    protected abstract List<GraphQLPrefetchQuery> getQueries();

    public void shutdownModule() {
    }

    public GraphQLPrefetch(Context context) {
        this.mContext = null;
        this.mContext = context;
        AccessTokenForwarder.getInstance().addListener(this);
        PanelEnvironment.addListener(this);
    }

    private OkHttpClient createHttpClient() {
        SystraceBlock systraceBlock = new SystraceBlock(TAG, "createHttpClient");
        try {
            OkHttpClient build = new OkHttpClient.Builder().addNetworkInterceptor(new APIInterceptor(this.mContext, true)).build();
            systraceBlock.close();
            return build;
        } catch (Throwable th) {
            try {
                systraceBlock.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    public String getModuleName() {
        return MODULE_NAME;
    }

    public static List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("getPrefetchedQueries", "-"));
        return arrayList;
    }

    @Override // com.oculus.panellib.PanelEnvironment.Listener
    public final synchronized void onPanelEnvironment(String[] strArr) {
        this.mQueries = getQueries();
        Double d = null;
        int i = 0;
        while (true) {
            if (i >= strArr.length) {
                break;
            }
            if (strArr[i].equals("_oc_shell_render_scale")) {
                d = Double.valueOf(strArr[i + 1]);
                break;
            }
            i += 2;
        }
        Iterator<GraphQLPrefetchQuery> it = this.mQueries.iterator();
        while (it.hasNext()) {
            JSONObject variables = it.next().getVariables();
            if (variables.has("imageScale") && d != null) {
                try {
                    variables.put("imageScale", d);
                } catch (JSONException unused) {
                }
            }
        }
        if (this.mAccessToken != null && !this.mFetchingQueries) {
            this.mFetchingQueries = true;
            fetchQueries();
        }
    }

    @Override // com.oculus.panellib.AccessTokenForwarder.IListener
    public final synchronized void onGetAccessToken(String str) {
        this.mAccessToken = str;
        if (this.mQueries != null && !this.mFetchingQueries) {
            this.mFetchingQueries = true;
            fetchQueries();
        }
    }

    public final synchronized Object getPrefetchedQueries() {
        JSONArray jSONArray;
        this.mSubscribedTo = true;
        jSONArray = new JSONArray();
        try {
            for (GraphQLPrefetchQuery graphQLPrefetchQuery : this.mQueries) {
                jSONArray.put(new JSONObject().put("docId", String.valueOf(graphQLPrefetchQuery.getDocId())).put("variables", graphQLPrefetchQuery.getVariables()));
            }
        } catch (JSONException e) {
            Log.e(TAG, "Failed to encode JSON for getPrefetchQueries " + e.toString());
        }
        tryPushPrefetchResponses();
        if (this.mAccessToken != null && !this.mFetchingQueries) {
            this.mQueries = null;
        }
        return jSONArray;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void tryPushPrefetchResponses() {
        synchronized (this) {
            if (!this.mSubscribedTo || this.mCompletedPrefetchResponses.isEmpty()) {
                return;
            }
            Log.d(TAG, "Pushing prefetch responses");
            while (!this.mCompletedPrefetchResponses.isEmpty()) {
                String poll = this.mCompletedPrefetchResponses.poll();
                if (poll != null) {
                    nativeEmitEventWithJsonData(this.RVRCtxTag, "onGetPrefetchResponse", poll);
                } else {
                    Log.e(TAG, "Failed to send response!");
                }
            }
        }
    }

    private void fetchQueries() {
        if (this.mClient == null && !this.mQueries.isEmpty()) {
            this.mClient = createHttpClient();
        }
        int i = 0;
        for (GraphQLPrefetchQuery graphQLPrefetchQuery : this.mQueries) {
            final long docId = graphQLPrefetchQuery.getDocId();
            final JSONObject variables = graphQLPrefetchQuery.getVariables();
            final int beginAsync = Systrace.beginAsync("prefetch docId=" + docId);
            final String format = String.format("content_prefetch_%d", Integer.valueOf(i));
            Qpl.markerPointStart(Qpl.QPL_MARKER_INIT, format);
            final long nanoTime = System.nanoTime();
            Log.d(TAG, String.format("Prefetching query. docId: %s, variables: %s", Long.valueOf(docId), variables));
            GraphQLUtil.query(this.mClient, docId, variables, this.mAccessToken, new GraphQLUtil.Callback() { // from class: com.oculus.modules.GraphQLPrefetch.1
                @Override // com.oculus.panellib.GraphQLUtil.Callback
                public void onFailure(String str) {
                    Log.e(GraphQLPrefetch.TAG, "Failed prefetch " + str);
                    GraphQLPrefetch.this.mCompletedPrefetchResponses.add(GraphQLPrefetch.getJSONString(docId, variables, null));
                    GraphQLPrefetch.this.tryPushPrefetchResponses();
                    Systrace.end(beginAsync);
                    Qpl.markerPointEnd(Qpl.QPL_MARKER_INIT, format);
                }

                @Override // com.oculus.panellib.GraphQLUtil.Callback
                public void onSuccess(JSONObject jSONObject) {
                    Log.i(GraphQLPrefetch.TAG, String.format("Completed request for %s in %dms", Long.valueOf(docId), Long.valueOf((System.nanoTime() - nanoTime) / 1000000)));
                    String jSONString = GraphQLPrefetch.getJSONString(docId, variables, jSONObject);
                    if (jSONString == null) {
                        jSONString = GraphQLPrefetch.getJSONString(docId, variables, null);
                    }
                    GraphQLPrefetch.this.mCompletedPrefetchResponses.add(jSONString);
                    GraphQLPrefetch.this.tryPushPrefetchResponses();
                    Systrace.end(beginAsync);
                    Qpl.markerPointEnd(Qpl.QPL_MARKER_INIT, format);
                }
            });
            i++;
        }
        if (this.mSubscribedTo) {
            this.mQueries = null;
        }
        this.mFetchingQueries = false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static String getJSONString(long j, JSONObject jSONObject, JSONObject jSONObject2) {
        JSONObject jSONObject3 = new JSONObject();
        try {
            jSONObject3.put("docId", String.valueOf(j));
            jSONObject3.put("variables", jSONObject);
            if (jSONObject2 != null) {
                jSONObject3.put("response", jSONObject2);
            }
            return jSONObject3.toString();
        } catch (JSONException unused) {
            Log.e(TAG, "Failed to add strings to JSONObject!");
            return null;
        }
    }
}
