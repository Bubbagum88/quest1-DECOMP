package com.oculus.messengervr.fb.fetchers;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryImpl;
import com.oculus.graphql.oculus.communicator.MessageThreadMessagesQueryResponse;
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
public class CommunicatorMigratedChatHistoryFetcher {
    public static final String DEBUG_DEV_SERVER = "debug.oculus.graphtier";
    public static final String TAG = "CommunicatorMigratedChatHistoryFetcher";
    public final String mAccessToken;
    public final Context mContext;
    public GraphQLExecutor mGraphQLExecutor = new GraphQLExecutor();
    public final OkHttpClient mOkHttpClient;

    @Nullable
    public InterfaceC067413f mTokenQuery;

    public interface MigratedChatHistoryQueryCallback {
        void onError(Throwable th);

        void onResult(@Nullable MessageThreadMessagesQueryResponse.ChatsMigratedThread chatsMigratedThread);
    }

    public void destroy() {
        InterfaceC067413f interfaceC067413f = this.mTokenQuery;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        this.mGraphQLExecutor.destroy();
    }

    public void fetch(final String str, int i, final MigratedChatHistoryQueryCallback migratedChatHistoryQueryCallback) {
        this.mGraphQLExecutor.fetchOculusResponse("getOCCMigratedChatHistory", new MessageThreadMessagesQueryImpl.Builder().setId(str).setNumMessages(Integer.valueOf(i)).build(), new C05Q<C28d<MessageThreadMessagesQueryResponse>>() { // from class: com.oculus.messengervr.fb.fetchers.CommunicatorMigratedChatHistoryFetcher.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                C0P1.A0A(CommunicatorMigratedChatHistoryFetcher.TAG, "querying oc chat thread messages failed: %s", C1Ge.A1b(th));
                migratedChatHistoryQueryCallback.onError(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<MessageThreadMessagesQueryResponse> c28d) {
                T t;
                if (c28d != null && (t = ((C28t) c28d).A00) != 0) {
                    MessageThreadMessagesQueryResponse messageThreadMessagesQueryResponse = (MessageThreadMessagesQueryResponse) t;
                    if (messageThreadMessagesQueryResponse.getChatsMigratedThread() != null) {
                        migratedChatHistoryQueryCallback.onResult(messageThreadMessagesQueryResponse.getChatsMigratedThread());
                        return;
                    }
                }
                C0P1.A0A(CommunicatorMigratedChatHistoryFetcher.TAG, "No OC Chat thread fetched for this Communicator thread id: %s", str);
                migratedChatHistoryQueryCallback.onResult(null);
            }
        });
    }

    public void queryOcChatMessagesForCommunicatorThreadId(String str, int i, MigratedChatHistoryQueryCallback migratedChatHistoryQueryCallback) {
        this.mGraphQLExecutor.m160x273870(this.mContext, this.mOkHttpClient, this.mAccessToken);
        fetch(str, i, migratedChatHistoryQueryCallback);
    }

    public CommunicatorMigratedChatHistoryFetcher(OkHttpClient okHttpClient, String str, Context context) {
        this.mAccessToken = str;
        this.mOkHttpClient = okHttpClient;
        this.mContext = context;
    }
}
