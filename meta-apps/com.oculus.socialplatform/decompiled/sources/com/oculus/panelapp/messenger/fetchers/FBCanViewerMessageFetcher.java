package com.oculus.panelapp.messenger.fetchers;

import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.fbauth.FBAuthManager;
import com.oculus.graphql.fb.FacebookGraphQLUtil;
import com.oculus.panelapp.messenger.fetchers.ICanViewerMessageFetcher;
import com.oculus.threadexecutors.UiThreadExecutor;
import kotlin.AnonymousClass001;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FBCanViewerMessageFetcher implements ICanViewerMessageFetcher {
    public static final String TAG = "FBCanViewerMessageFetcher";
    public static final String docID = "4090127460999982";

    @VisibleForTesting
    public String mAccessToken;
    public OkHttpClient mOkHttpClient;

    @VisibleForTesting
    public InterfaceC067413f mTokenDisposable = C1Gc.A0g(FBAuthManager.queryAccessToken()).A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.fetchers.FBCanViewerMessageFetcher$$ExternalSyntheticLambda2
        @Override // kotlin.C13Q
        public final void accept(Object obj) {
            FBCanViewerMessageFetcher.this.mAccessToken = (String) obj;
        }
    }, new C13Q() { // from class: com.oculus.panelapp.messenger.fetchers.FBCanViewerMessageFetcher$$ExternalSyntheticLambda3
        @Override // kotlin.C13Q
        public final void accept(Object obj) {
            Log.e(FBCanViewerMessageFetcher.TAG, "Exception thrown while getting access token");
        }
    });

    public static /* synthetic */ void lambda$query$5(final ICanViewerMessageFetcher.CanViewerMessageFailureCallback canViewerMessageFailureCallback, final ICanViewerMessageFetcher.CanViewerMessageSuccessCallback canViewerMessageSuccessCallback, JSONObject jSONObject) {
        String str = TAG;
        try {
            JSONArray optJSONArray = jSONObject.optJSONArray("messaging_actors");
            if (optJSONArray != null && optJSONArray.length() == 1) {
                final boolean z = optJSONArray.getJSONObject(0).getBoolean("can_viewer_message");
                UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.FBCanViewerMessageFetcher$$ExternalSyntheticLambda7
                    @Override // java.lang.Runnable
                    public final void run() {
                        ICanViewerMessageFetcher.CanViewerMessageSuccessCallback.this.onSuccess(Boolean.valueOf(z));
                    }
                });
            } else {
                final String str2 = "invalid messaging actors when parsing whether viewer can message participant";
                Log.e(str, "invalid messaging actors when parsing whether viewer can message participant");
                UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.FBCanViewerMessageFetcher$$ExternalSyntheticLambda4
                    @Override // java.lang.Runnable
                    public final void run() {
                        ICanViewerMessageFetcher.CanViewerMessageFailureCallback.this.onFailure(AnonymousClass001.A0J(str2));
                    }
                });
            }
        } catch (JSONException e) {
            Log.e(str, "failed to parse whether viewer can message participant: ", e);
            UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.FBCanViewerMessageFetcher$$ExternalSyntheticLambda6
                @Override // java.lang.Runnable
                public final void run() {
                    ICanViewerMessageFetcher.CanViewerMessageFailureCallback.this.onFailure(e);
                }
            });
        }
    }

    public static /* synthetic */ void lambda$query$7(final ICanViewerMessageFetcher.CanViewerMessageFailureCallback canViewerMessageFailureCallback, final Throwable th) {
        Log.e(TAG, "querying can viewer message failed");
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.FBCanViewerMessageFetcher$$ExternalSyntheticLambda5
            @Override // java.lang.Runnable
            public final void run() {
                ICanViewerMessageFetcher.CanViewerMessageFailureCallback.this.onFailure(th);
            }
        });
    }

    @Override // com.oculus.panelapp.messenger.fetchers.ICanViewerMessageFetcher
    public void destroy() {
        this.mTokenDisposable.dispose();
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-fetchers-FBCanViewerMessageFetcher, reason: not valid java name */
    public /* synthetic */ void m384xca2866c(String str) throws Exception {
        this.mAccessToken = str;
    }

    @Override // com.oculus.panelapp.messenger.fetchers.ICanViewerMessageFetcher
    public void query(String str, final ICanViewerMessageFetcher.CanViewerMessageSuccessCallback canViewerMessageSuccessCallback, final ICanViewerMessageFetcher.CanViewerMessageFailureCallback canViewerMessageFailureCallback) {
        if (this.mAccessToken == null) {
            Log.w(TAG, "access token is null when query is called");
        } else {
            FacebookGraphQLUtil.queryDocID(this.mOkHttpClient, docID, buildGraphQLVariables(str), this.mAccessToken, new FacebookGraphQLUtil.SuccessCallback() { // from class: com.oculus.panelapp.messenger.fetchers.FBCanViewerMessageFetcher$$ExternalSyntheticLambda1
                @Override // com.oculus.graphql.fb.FacebookGraphQLUtil.SuccessCallback
                public final void callback(JSONObject jSONObject) {
                    FBCanViewerMessageFetcher.lambda$query$5(ICanViewerMessageFetcher.CanViewerMessageFailureCallback.this, canViewerMessageSuccessCallback, jSONObject);
                }
            }, new FacebookGraphQLUtil.FailureCallback() { // from class: com.oculus.panelapp.messenger.fetchers.FBCanViewerMessageFetcher$$ExternalSyntheticLambda0
                @Override // com.oculus.graphql.fb.FacebookGraphQLUtil.FailureCallback
                public final void callback(Throwable th) {
                    FBCanViewerMessageFetcher.lambda$query$7(ICanViewerMessageFetcher.CanViewerMessageFailureCallback.this, th);
                }
            });
        }
    }

    public FBCanViewerMessageFetcher(OkHttpClient okHttpClient) {
        this.mOkHttpClient = okHttpClient;
    }

    public static JSONObject buildGraphQLVariables(String str) {
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put("id", str);
            return A11;
        } catch (JSONException unused) {
            Log.e(TAG, "error building GraphQL variables");
            return null;
        }
    }
}
