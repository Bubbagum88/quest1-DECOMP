package com.oculus.panelapp.messenger.fetchers;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQueryImpl;
import com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQueryResponse;
import java.util.HashMap;
import kotlin.C05Q;
import kotlin.C13G;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C28d;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCParticipantEPOUIdFetcher {
    public static final String DEBUG_DEV_SERVER = "debug.oculus.graphtier";
    public static final String TAG = "OCParticipantEPOUIdFetcher";
    public final UserAppScopedAuthHelper mAuthHelper;
    public final Context mContext;

    @VisibleForTesting
    public GraphQLExecutor mGraphQLExecutor = C1Gc.A0V();
    public final OkHttpClient mOkHttpClient;

    @Nullable
    @VisibleForTesting
    public InterfaceC067413f mTokenQuery;

    public interface ParticipantEPOUIdQueryCallback {
        void onError(Throwable th);

        void onResult(HashMap<String, String> hashMap);
    }

    public void destroy() {
        InterfaceC067413f interfaceC067413f = this.mTokenQuery;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        this.mGraphQLExecutor.destroy();
    }

    public void fetch(String str, final ParticipantEPOUIdQueryCallback participantEPOUIdQueryCallback) {
        this.mGraphQLExecutor.fetchOculusResponse("getOCChatParticipantIds", new OCChatsParticipantIdsQueryImpl.Builder().setThreadId(str).build(), new C05Q<C28d<OCChatsParticipantIdsQueryResponse>>() { // from class: com.oculus.panelapp.messenger.fetchers.OCParticipantEPOUIdFetcher.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                C1Gc.A1T("querying participant EPOU ids failed: ", th.getMessage(), OCParticipantEPOUIdFetcher.TAG);
                participantEPOUIdQueryCallback.onError(th);
            }

            /* JADX WARN: Removed duplicated region for block: B:23:0x0042  */
            /* JADX WARN: Removed duplicated region for block: B:9:0x001e  */
            @Override // kotlin.C05Q
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public void onSuccess(kotlin.C28d<com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQueryResponse> r5) {
                /*
                    r4 = this;
                    if (r5 == 0) goto L40
                    X.28t r5 = (kotlin.C28t) r5
                    T r1 = r5.A00
                    if (r1 == 0) goto L40
                    com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQueryResponse r1 = (com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQueryResponse) r1
                    com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQueryResponse$MessageThread r0 = r1.getMessageThread()
                    if (r0 == 0) goto L40
                    com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQueryResponse$MessageThread r0 = r1.getMessageThread()
                    com.google.common.collect.ImmutableList r0 = r0.getParticipants()
                L18:
                    java.util.HashMap r3 = kotlin.AnonymousClass001.A0p()
                    if (r0 == 0) goto L42
                    X.06O r2 = r0.iterator()
                L22:
                    boolean r0 = r2.hasNext()
                    if (r0 == 0) goto L49
                    java.lang.Object r0 = r2.next()
                    com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQueryResponse$MessageThread$Participants r0 = (com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQueryResponse.MessageThread.Participants) r0
                    com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQueryResponse$MessageThread$Participants$InlineUser r0 = r0.asInlineUser()
                    if (r0 == 0) goto L22
                    java.lang.String r1 = r0.getOcId()
                    java.lang.String r0 = r0.getProxyUserId()
                    r3.put(r1, r0)
                    goto L22
                L40:
                    r0 = 0
                    goto L18
                L42:
                    java.lang.String r1 = com.oculus.panelapp.messenger.fetchers.OCParticipantEPOUIdFetcher.TAG
                    java.lang.String r0 = "Participants are null - No OC ID - EPOU ID map could be made"
                    android.util.Log.e(r1, r0)
                L49:
                    com.oculus.threadexecutors.UiThreadExecutor r2 = com.oculus.threadexecutors.UiThreadExecutor.getInstance()
                    com.oculus.panelapp.messenger.fetchers.OCParticipantEPOUIdFetcher$ParticipantEPOUIdQueryCallback r1 = r2
                    com.oculus.panelapp.messenger.fetchers.OCParticipantEPOUIdFetcher$1$$ExternalSyntheticLambda0 r0 = new com.oculus.panelapp.messenger.fetchers.OCParticipantEPOUIdFetcher$1$$ExternalSyntheticLambda0
                    r0.<init>()
                    r2.execute(r0)
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.fetchers.OCParticipantEPOUIdFetcher.AnonymousClass1.onSuccess(X.28d):void");
            }
        });
    }

    /* renamed from: lambda$queryParticipantEPOUIds$0$com-oculus-panelapp-messenger-fetchers-OCParticipantEPOUIdFetcher, reason: not valid java name */
    public /* synthetic */ void m388x677a1f2(String str, ParticipantEPOUIdQueryCallback participantEPOUIdQueryCallback, String str2) throws Exception {
        this.mGraphQLExecutor.m160x273870(this.mContext, this.mOkHttpClient, str2);
        fetch(str, participantEPOUIdQueryCallback);
    }

    public void queryParticipantEPOUIds(final String str, final ParticipantEPOUIdQueryCallback participantEPOUIdQueryCallback) {
        this.mTokenQuery = C1Gc.A0g(this.mAuthHelper.queryAccessToken()).A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.fetchers.OCParticipantEPOUIdFetcher$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                OCParticipantEPOUIdFetcher.this.m388x677a1f2(str, participantEPOUIdQueryCallback, (String) obj);
            }
        }, C13G.A02);
    }

    public OCParticipantEPOUIdFetcher(OkHttpClient okHttpClient, UserAppScopedAuthHelper userAppScopedAuthHelper, Context context) {
        this.mAuthHelper = userAppScopedAuthHelper;
        this.mOkHttpClient = okHttpClient;
        this.mContext = context;
    }
}
