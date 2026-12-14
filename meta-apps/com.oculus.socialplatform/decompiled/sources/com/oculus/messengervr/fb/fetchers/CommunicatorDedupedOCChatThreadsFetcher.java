package com.oculus.messengervr.fb.fetchers;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.communicator.BootstrapQueryImpl;
import com.oculus.graphql.oculus.communicator.BootstrapQueryResponse;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;

@RequiresApi(api = 24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CommunicatorDedupedOCChatThreadsFetcher {
    public static final String DEBUG_DEV_SERVER = "debug.oculus.graphtier";
    public static final String TAG = "CommunicatorDedupedOCChatThreadsFetcher";
    public final String mAccessToken;
    public final Context mContext;
    public GraphQLExecutor mGraphQLExecutor = new GraphQLExecutor();
    public final OkHttpClient mOkHttpClient;

    @Nullable
    public InterfaceC067413f mTokenQuery;

    public interface DedupedOCChatThreadsQueryCallback {
        void onError(Throwable th);

        void onResult(@Nullable BootstrapQueryResponse.ChatThreadsDeduped chatThreadsDeduped);
    }

    public void destroy() {
        InterfaceC067413f interfaceC067413f = this.mTokenQuery;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        this.mGraphQLExecutor.destroy();
    }

    public void fetch(int i, final DedupedOCChatThreadsQueryCallback dedupedOCChatThreadsQueryCallback) {
        this.mGraphQLExecutor.fetchOculusResponse("getOCChatDedupedThreads", new BootstrapQueryImpl.Builder().setNumThreads(Integer.valueOf(i)).build(), new C05Q<C28d<BootstrapQueryResponse>>() { // from class: com.oculus.messengervr.fb.fetchers.CommunicatorDedupedOCChatThreadsFetcher.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                C0P1.A0A(CommunicatorDedupedOCChatThreadsFetcher.TAG, "querying deduped oc chat threads failed: %s", C1Ge.A1b(th));
                dedupedOCChatThreadsQueryCallback.onError(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<BootstrapQueryResponse> c28d) {
                T t;
                if (c28d != null && (t = ((C28t) c28d).A00) != 0) {
                    BootstrapQueryResponse bootstrapQueryResponse = (BootstrapQueryResponse) t;
                    if (bootstrapQueryResponse.getChatThreadsDeduped() != null) {
                        dedupedOCChatThreadsQueryCallback.onResult(bootstrapQueryResponse.getChatThreadsDeduped());
                        return;
                    }
                }
                C0P1.A01(CommunicatorDedupedOCChatThreadsFetcher.TAG, "No OC Chat threads fetched");
                dedupedOCChatThreadsQueryCallback.onResult(null);
            }
        });
    }

    public void queryDedupedOCChatThreads(int i, DedupedOCChatThreadsQueryCallback dedupedOCChatThreadsQueryCallback) {
        this.mGraphQLExecutor.m160x273870(this.mContext, this.mOkHttpClient, this.mAccessToken);
        fetch(i, dedupedOCChatThreadsQueryCallback);
    }

    public CommunicatorDedupedOCChatThreadsFetcher(OkHttpClient okHttpClient, String str, Context context) {
        this.mAccessToken = str;
        this.mOkHttpClient = okHttpClient;
        this.mContext = context;
    }
}
