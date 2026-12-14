package com.oculus.panelapp.messenger.fetchers;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.communicator.EPOUIdQueryImpl;
import com.oculus.graphql.oculus.communicator.EPOUIdQueryResponse;
import kotlin.C05Q;
import kotlin.C13G;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;

@RequiresApi(api = 24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CommunicatorEPOUIdFetcher {
    public static final String DEBUG_DEV_SERVER = "debug.oculus.graphtier";
    public static final String TAG = "CommunicatorEPOUIdFetcher";
    public final UserAppScopedAuthHelper mAuthHelper;
    public final Context mContext;

    @VisibleForTesting
    public GraphQLExecutor mGraphQLExecutor = C1Gc.A0V();
    public final OkHttpClient mOkHttpClient;

    @Nullable
    @VisibleForTesting
    public InterfaceC067413f mTokenQuery;

    public interface EPOUIdQueryCallback {
        void onError(Throwable th);

        void onResult(String str);
    }

    public void destroy() {
        InterfaceC067413f interfaceC067413f = this.mTokenQuery;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        this.mGraphQLExecutor.destroy();
    }

    @VisibleForTesting
    public void fetch(final String str, final EPOUIdQueryCallback ePOUIdQueryCallback) {
        this.mGraphQLExecutor.fetchOculusResponse("getOCChatParticipantIds", new EPOUIdQueryImpl.Builder().setId(str).build(), new C05Q<C28d<EPOUIdQueryResponse>>() { // from class: com.oculus.panelapp.messenger.fetchers.CommunicatorEPOUIdFetcher.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                C1Gc.A1T("Querying for EPOU id failed: ", th.getMessage(), CommunicatorEPOUIdFetcher.TAG);
                ePOUIdQueryCallback.onError(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<EPOUIdQueryResponse> c28d) {
                EPOUIdQueryCallback ePOUIdQueryCallback2;
                String str2;
                T t;
                if (c28d != null && (t = ((C28t) c28d).A00) != 0) {
                    EPOUIdQueryResponse ePOUIdQueryResponse = (EPOUIdQueryResponse) t;
                    if (ePOUIdQueryResponse.getViewer() != null && ePOUIdQueryResponse.getViewer().getUserOrBlockedUser() != null && ePOUIdQueryResponse.getViewer().getUserOrBlockedUser().getProxyUserId() != null) {
                        ePOUIdQueryCallback2 = ePOUIdQueryCallback;
                        str2 = ePOUIdQueryResponse.getViewer().getUserOrBlockedUser().getProxyUserId();
                        ePOUIdQueryCallback2.onResult(str2);
                    }
                }
                Log.e(CommunicatorEPOUIdFetcher.TAG, "EPOU Id not found for ocId, using ocId instead");
                ePOUIdQueryCallback2 = ePOUIdQueryCallback;
                str2 = str;
                ePOUIdQueryCallback2.onResult(str2);
            }
        });
    }

    /* renamed from: lambda$queryEPOUId$0$com-oculus-panelapp-messenger-fetchers-CommunicatorEPOUIdFetcher, reason: not valid java name */
    public /* synthetic */ void m381xd17369f8(String str, EPOUIdQueryCallback ePOUIdQueryCallback, String str2) throws Exception {
        this.mGraphQLExecutor.m160x273870(this.mContext, this.mOkHttpClient, str2);
        fetch(str, ePOUIdQueryCallback);
    }

    public void queryEPOUId(final String str, final EPOUIdQueryCallback ePOUIdQueryCallback) {
        this.mTokenQuery = C1Gc.A0g(this.mAuthHelper.queryAccessToken()).A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.fetchers.CommunicatorEPOUIdFetcher$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                CommunicatorEPOUIdFetcher.this.m381xd17369f8(str, ePOUIdQueryCallback, (String) obj);
            }
        }, C13G.A02);
    }

    public CommunicatorEPOUIdFetcher(OkHttpClient okHttpClient, UserAppScopedAuthHelper userAppScopedAuthHelper, Context context) {
        this.mAuthHelper = userAppScopedAuthHelper;
        this.mOkHttpClient = okHttpClient;
        this.mContext = context;
    }
}
