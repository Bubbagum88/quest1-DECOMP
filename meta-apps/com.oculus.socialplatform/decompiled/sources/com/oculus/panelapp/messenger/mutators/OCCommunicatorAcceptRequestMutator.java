package com.oculus.panelapp.messenger.mutators;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.communicator.OCCommunicatorAcceptThreadMutationImpl;
import com.oculus.graphql.oculus.communicator.OCCommunicatorAcceptThreadMutationResponse;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C13G;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCCommunicatorAcceptRequestMutator {
    public static final String DEBUG_DEV_SERVER = "debug.oculus.graphtier";
    public static final String TAG = "OCCommunicatorAcceptRequestMutator";
    public final UserAppScopedAuthHelper mAuthHelper;
    public final Context mContext;

    @VisibleForTesting
    public GraphQLExecutor mGraphQLExecutor = C1Gc.A0V();
    public final OkHttpClient mOkHttpClient;

    @Nullable
    @VisibleForTesting
    public InterfaceC067413f mTokenQuery;

    public interface AcceptThreadRequestCallback {
        void onFailure(Throwable th);

        void onSuccess();
    }

    public void acceptThreadRequest(final String str, final AcceptThreadRequestCallback acceptThreadRequestCallback) {
        this.mTokenQuery = C1Gc.A0g(this.mAuthHelper.queryAccessToken()).A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.mutators.OCCommunicatorAcceptRequestMutator$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                OCCommunicatorAcceptRequestMutator.this.m391xb9141ab6(str, acceptThreadRequestCallback, (String) obj);
            }
        }, C13G.A02);
    }

    @VisibleForTesting
    public void acceptThreadRequestImpl(String str, final AcceptThreadRequestCallback acceptThreadRequestCallback) {
        this.mGraphQLExecutor.fetchOculusResponse(OCCommunicatorAcceptThreadMutationImpl.QUERY_NAME, new OCCommunicatorAcceptThreadMutationImpl.Builder().setRequestThreadId(str).build(), new C05Q<C28d<OCCommunicatorAcceptThreadMutationResponse>>() { // from class: com.oculus.panelapp.messenger.mutators.OCCommunicatorAcceptRequestMutator.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                C0P1.A0A(OCCommunicatorAcceptRequestMutator.TAG, "Failed to execute Accept Thread Mutation: %s", C1Ge.A1b(th));
                acceptThreadRequestCallback.onFailure(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<OCCommunicatorAcceptThreadMutationResponse> c28d) {
                T t;
                if (c28d != null && (t = ((C28t) c28d).A00) != 0) {
                    OCCommunicatorAcceptThreadMutationResponse oCCommunicatorAcceptThreadMutationResponse = (OCCommunicatorAcceptThreadMutationResponse) t;
                    if (oCCommunicatorAcceptThreadMutationResponse.getAcceptRequestThread() != null && oCCommunicatorAcceptThreadMutationResponse.getAcceptRequestThread().getSuccess()) {
                        acceptThreadRequestCallback.onSuccess();
                        return;
                    }
                }
                C0P1.A01(OCCommunicatorAcceptRequestMutator.TAG, "Failed Accept Thread Mutation based on response status");
                acceptThreadRequestCallback.onFailure(AnonymousClass001.A0J("Failed Accept Thread Mutation based on response status"));
            }
        });
    }

    public void destroy() {
        InterfaceC067413f interfaceC067413f = this.mTokenQuery;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        this.mGraphQLExecutor.destroy();
    }

    /* renamed from: lambda$acceptThreadRequest$0$com-oculus-panelapp-messenger-mutators-OCCommunicatorAcceptRequestMutator, reason: not valid java name */
    public /* synthetic */ void m391xb9141ab6(String str, AcceptThreadRequestCallback acceptThreadRequestCallback, String str2) throws Exception {
        this.mGraphQLExecutor.m160x273870(this.mContext, this.mOkHttpClient, str2);
        acceptThreadRequestImpl(str, acceptThreadRequestCallback);
    }

    public OCCommunicatorAcceptRequestMutator(OkHttpClient okHttpClient, UserAppScopedAuthHelper userAppScopedAuthHelper, Context context) {
        this.mAuthHelper = userAppScopedAuthHelper;
        this.mOkHttpClient = okHttpClient;
        this.mContext = context;
    }
}
