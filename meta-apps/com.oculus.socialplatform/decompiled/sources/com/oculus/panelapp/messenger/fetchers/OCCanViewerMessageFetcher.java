package com.oculus.panelapp.messenger.fetchers;

import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.graphql.oc.GraphQLUtil;
import com.oculus.panelapp.messenger.fetchers.ICanViewerMessageFetcher;
import com.oculus.threadexecutors.UiThreadExecutor;
import kotlin.AnonymousClass001;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class OCCanViewerMessageFetcher implements ICanViewerMessageFetcher {
    public static final String QUERY = "query OCCanViewerMessageQuery($node_id:ID!) {\n  node(node_id: $node_id) {\n    ... on User {\n      can_viewer_message\n    }\n  }\n}";
    public static final String TAG = "OCCanViewerMessageFetcher";

    @VisibleForTesting
    public String mAccessToken;
    public OkHttpClient mOkHttpClient;

    @VisibleForTesting
    public InterfaceC067413f mTokenDisposable;

    /* renamed from: com.oculus.panelapp.messenger.fetchers.OCCanViewerMessageFetcher$1, reason: invalid class name */
    public class AnonymousClass1 implements GraphQLUtil.Result {
        public final /* synthetic */ ICanViewerMessageFetcher.CanViewerMessageFailureCallback val$failureCallback;
        public final /* synthetic */ ICanViewerMessageFetcher.CanViewerMessageSuccessCallback val$successCallback;

        public AnonymousClass1(ICanViewerMessageFetcher.CanViewerMessageFailureCallback canViewerMessageFailureCallback, ICanViewerMessageFetcher.CanViewerMessageSuccessCallback canViewerMessageSuccessCallback) {
            this.val$failureCallback = canViewerMessageFailureCallback;
            this.val$successCallback = canViewerMessageSuccessCallback;
        }

        @Override // com.oculus.graphql.oc.GraphQLUtil.Result
        public void onFailure(final String str) {
            Log.e(OCCanViewerMessageFetcher.TAG, "querying can viewer message participants failed");
            UiThreadExecutor uiThreadExecutor = UiThreadExecutor.getInstance();
            final ICanViewerMessageFetcher.CanViewerMessageFailureCallback canViewerMessageFailureCallback = this.val$failureCallback;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.OCCanViewerMessageFetcher$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    ICanViewerMessageFetcher.CanViewerMessageFailureCallback.this.onFailure(AnonymousClass001.A0J(str));
                }
            });
        }

        @Override // com.oculus.graphql.oc.GraphQLUtil.Result
        public void onSuccess(JSONObject jSONObject) {
            JSONObject optJSONObject;
            try {
                JSONObject optJSONObject2 = jSONObject.optJSONObject("data");
                if (optJSONObject2 != null && (optJSONObject = optJSONObject2.optJSONObject("node")) != null) {
                    final boolean z = optJSONObject.getBoolean("can_viewer_message");
                    UiThreadExecutor uiThreadExecutor = UiThreadExecutor.getInstance();
                    final ICanViewerMessageFetcher.CanViewerMessageSuccessCallback canViewerMessageSuccessCallback = this.val$successCallback;
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.OCCanViewerMessageFetcher$1$$ExternalSyntheticLambda3
                        @Override // java.lang.Runnable
                        public final void run() {
                            ICanViewerMessageFetcher.CanViewerMessageSuccessCallback.this.onSuccess(Boolean.valueOf(z));
                        }
                    });
                    return;
                }
                final String str = "node is null when parsing whether viewer can message user";
                Log.e(OCCanViewerMessageFetcher.TAG, "node is null when parsing whether viewer can message user");
                UiThreadExecutor uiThreadExecutor2 = UiThreadExecutor.getInstance();
                final ICanViewerMessageFetcher.CanViewerMessageFailureCallback canViewerMessageFailureCallback = this.val$failureCallback;
                uiThreadExecutor2.execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.OCCanViewerMessageFetcher$1$$ExternalSyntheticLambda1
                    @Override // java.lang.Runnable
                    public final void run() {
                        ICanViewerMessageFetcher.CanViewerMessageFailureCallback.this.onFailure(AnonymousClass001.A0J(str));
                    }
                });
            } catch (JSONException e) {
                Log.e(OCCanViewerMessageFetcher.TAG, "failed to parse whether viewer can message user: ", e);
                UiThreadExecutor uiThreadExecutor3 = UiThreadExecutor.getInstance();
                final ICanViewerMessageFetcher.CanViewerMessageFailureCallback canViewerMessageFailureCallback2 = this.val$failureCallback;
                uiThreadExecutor3.execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.OCCanViewerMessageFetcher$1$$ExternalSyntheticLambda2
                    @Override // java.lang.Runnable
                    public final void run() {
                        ICanViewerMessageFetcher.CanViewerMessageFailureCallback.this.onFailure(e);
                    }
                });
            }
        }
    }

    @Override // com.oculus.panelapp.messenger.fetchers.ICanViewerMessageFetcher
    public void destroy() {
        this.mTokenDisposable.dispose();
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-fetchers-OCCanViewerMessageFetcher, reason: not valid java name */
    public /* synthetic */ void m386xae56ca54(String str) throws Exception {
        this.mAccessToken = str;
    }

    @Override // com.oculus.panelapp.messenger.fetchers.ICanViewerMessageFetcher
    public void query(String str, ICanViewerMessageFetcher.CanViewerMessageSuccessCallback canViewerMessageSuccessCallback, ICanViewerMessageFetcher.CanViewerMessageFailureCallback canViewerMessageFailureCallback) {
        if (this.mAccessToken == null) {
            Log.w(TAG, "access token is null when query is called");
        } else {
            GraphQLUtil.queryDoc(this.mOkHttpClient, QUERY, buildGraphQLVariables(str), this.mAccessToken, new AnonymousClass1(canViewerMessageFailureCallback, canViewerMessageSuccessCallback));
        }
    }

    public OCCanViewerMessageFetcher(OkHttpClient okHttpClient, UserAppScopedAuthHelper userAppScopedAuthHelper) {
        this.mOkHttpClient = okHttpClient;
        this.mTokenDisposable = C1Gc.A0g(userAppScopedAuthHelper.queryAccessToken()).A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.fetchers.OCCanViewerMessageFetcher$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                OCCanViewerMessageFetcher.this.mAccessToken = (String) obj;
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.fetchers.OCCanViewerMessageFetcher$$ExternalSyntheticLambda1
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(OCCanViewerMessageFetcher.TAG, "Exception thrown while getting access token", (Throwable) obj);
            }
        });
    }

    private JSONObject buildGraphQLVariables(String str) {
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put("node_id", String.valueOf(str));
            return A11;
        } catch (JSONException unused) {
            Log.e(TAG, "error building GraphQL variables");
            return null;
        }
    }
}
