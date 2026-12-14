package com.oculus.panelapp.messenger.fetchers;

import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.graphql.fb.FacebookGraphQLUtil;
import com.oculus.graphql.oc.GraphQLUtil;
import com.oculus.panelapp.messenger.fetchers.IEPOUIdFetcher;
import com.oculus.threadexecutors.UiThreadExecutor;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CommunicatorViewerEPOUIdFetcher implements IEPOUIdFetcher {
    public static final String EPOU_QUERY_DOC_ID = "5678782722152100";
    public static final String TAG = LoggingUtil.tag(CommunicatorViewerEPOUIdFetcher.class);
    public final UserAppScopedAuthHelper mAuthHelper;
    public final OkHttpClient mOkHttpClient;

    @Nullable
    @VisibleForTesting
    public InterfaceC067413f mTokenQuery;

    @Override // com.oculus.panelapp.messenger.fetchers.IEPOUIdFetcher
    public void destroy() {
        InterfaceC067413f interfaceC067413f = this.mTokenQuery;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
    }

    /* renamed from: lambda$queryEPOUId$0$com-oculus-panelapp-messenger-fetchers-CommunicatorViewerEPOUIdFetcher, reason: not valid java name */
    public /* synthetic */ void m383x17391b46(final IEPOUIdFetcher.EPOUIdQueryCallback ePOUIdQueryCallback, String str) throws Exception {
        GraphQLUtil.query(this.mOkHttpClient, EPOU_QUERY_DOC_ID, C1Gd.A11().toString(), str, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.messenger.fetchers.CommunicatorViewerEPOUIdFetcher.1
            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onFailure(String str2) {
                C1Gc.A1T("queryEPOUId() failed: ", str2, CommunicatorViewerEPOUIdFetcher.TAG);
                UiThreadExecutor.getInstance().execute(new CommunicatorViewerEPOUIdFetcher$1$$ExternalSyntheticLambda0(ePOUIdQueryCallback));
            }

            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onSuccess(JSONObject jSONObject) {
                try {
                    final String string = FacebookGraphQLUtil.parseField(FacebookGraphQLUtil.parseField(FacebookGraphQLUtil.parseField(jSONObject, "data"), "viewer"), "user").getString("proxy_user_id");
                    UiThreadExecutor uiThreadExecutor = UiThreadExecutor.getInstance();
                    final IEPOUIdFetcher.EPOUIdQueryCallback ePOUIdQueryCallback2 = ePOUIdQueryCallback;
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.CommunicatorViewerEPOUIdFetcher$1$$ExternalSyntheticLambda1
                        @Override // java.lang.Runnable
                        public final void run() {
                            IEPOUIdFetcher.EPOUIdQueryCallback.this.onResult(string);
                        }
                    });
                } catch (JSONException e) {
                    Log.e(CommunicatorViewerEPOUIdFetcher.TAG, "Error parsing EPOU ID: ", e);
                    UiThreadExecutor.getInstance().execute(new CommunicatorViewerEPOUIdFetcher$1$$ExternalSyntheticLambda0(ePOUIdQueryCallback));
                }
            }
        });
    }

    @Override // com.oculus.panelapp.messenger.fetchers.IEPOUIdFetcher
    public void queryEPOUId(final IEPOUIdFetcher.EPOUIdQueryCallback ePOUIdQueryCallback) {
        this.mTokenQuery = C1Gc.A0g(this.mAuthHelper.queryAccessToken()).A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.fetchers.CommunicatorViewerEPOUIdFetcher$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                CommunicatorViewerEPOUIdFetcher.this.m383x17391b46(ePOUIdQueryCallback, (String) obj);
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.fetchers.CommunicatorViewerEPOUIdFetcher$$ExternalSyntheticLambda1
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(CommunicatorViewerEPOUIdFetcher.TAG, "Exception thrown while getting access token", (Throwable) obj);
            }
        });
    }

    public CommunicatorViewerEPOUIdFetcher(OkHttpClient okHttpClient, UserAppScopedAuthHelper userAppScopedAuthHelper) {
        this.mOkHttpClient = okHttpClient;
        this.mAuthHelper = userAppScopedAuthHelper;
    }
}
