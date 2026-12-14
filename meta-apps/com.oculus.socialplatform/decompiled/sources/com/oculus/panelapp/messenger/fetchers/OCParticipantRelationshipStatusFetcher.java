package com.oculus.panelapp.messenger.fetchers;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.messenger.OCUserRelationshipStatusQueryImpl;
import com.oculus.graphql.oculus.messenger.OCUserRelationshipStatusQueryResponse;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.panelapp.messenger.fetchers.IParticipantRelationshipStatusFetcher;
import com.oculus.panelapp.messenger.fetchers.OCParticipantRelationshipStatusFetcher;
import com.oculus.panelapp.messenger.util.RelationshipStatusResponseParser;
import com.oculus.threadexecutors.UiThreadExecutor;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C28d;
import kotlin.C28t;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCParticipantRelationshipStatusFetcher implements IParticipantRelationshipStatusFetcher {
    public static final String TAG = LoggingUtil.tag(OCParticipantRelationshipStatusFetcher.class);
    public GraphQLExecutor mGraphQLExecutor;

    /* renamed from: com.oculus.panelapp.messenger.fetchers.OCParticipantRelationshipStatusFetcher$1, reason: invalid class name */
    public class AnonymousClass1 implements C05Q<C28d<OCUserRelationshipStatusQueryResponse>> {
        public final /* synthetic */ IParticipantRelationshipStatusFetcher.FetchCallback val$callback;
        public final /* synthetic */ UiThreadExecutor val$uiThreadExecutor;

        public AnonymousClass1(UiThreadExecutor uiThreadExecutor, IParticipantRelationshipStatusFetcher.FetchCallback fetchCallback) {
            this.val$uiThreadExecutor = uiThreadExecutor;
            this.val$callback = fetchCallback;
        }

        /* renamed from: lambda$onFailure$1$com-oculus-panelapp-messenger-fetchers-OCParticipantRelationshipStatusFetcher$1, reason: not valid java name */
        public /* synthetic */ void m389x673fec51(IParticipantRelationshipStatusFetcher.FetchCallback fetchCallback) {
            OCParticipantRelationshipStatusFetcher.this.onFailure(fetchCallback);
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-messenger-fetchers-OCParticipantRelationshipStatusFetcher$1, reason: not valid java name */
        public /* synthetic */ void m390xf3721089(C28d c28d, IParticipantRelationshipStatusFetcher.FetchCallback fetchCallback) {
            OCParticipantRelationshipStatusFetcher.this.onSuccess((OCUserRelationshipStatusQueryResponse) ((C28t) c28d).A00, fetchCallback);
        }

        @Override // kotlin.C05Q
        public void onFailure(Throwable th) {
            C0P1.A04(OCParticipantRelationshipStatusFetcher.TAG, "Failed to fetch status in OCUserRelationshipStatusQuery", th);
            UiThreadExecutor uiThreadExecutor = this.val$uiThreadExecutor;
            final IParticipantRelationshipStatusFetcher.FetchCallback fetchCallback = this.val$callback;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.OCParticipantRelationshipStatusFetcher$1$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    OCParticipantRelationshipStatusFetcher.AnonymousClass1.this.m389x673fec51(fetchCallback);
                }
            });
        }

        @Override // kotlin.C05Q
        public void onSuccess(final C28d<OCUserRelationshipStatusQueryResponse> c28d) {
            UiThreadExecutor uiThreadExecutor = this.val$uiThreadExecutor;
            final IParticipantRelationshipStatusFetcher.FetchCallback fetchCallback = this.val$callback;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.OCParticipantRelationshipStatusFetcher$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    OCParticipantRelationshipStatusFetcher.AnonymousClass1.this.m390xf3721089(c28d, fetchCallback);
                }
            });
        }
    }

    @Override // com.oculus.panelapp.messenger.fetchers.IParticipantRelationshipStatusFetcher
    public void fetchUserRelationship(String str, UiThreadExecutor uiThreadExecutor, IParticipantRelationshipStatusFetcher.FetchCallback fetchCallback) {
        this.mGraphQLExecutor.fetchOculusResponse(OCUserRelationshipStatusQueryImpl.QUERY_NAME, new OCUserRelationshipStatusQueryImpl.Builder().setUserID(str).build(), new AnonymousClass1(uiThreadExecutor, fetchCallback));
    }

    public void onFailure(IParticipantRelationshipStatusFetcher.FetchCallback fetchCallback) {
        fetchCallback.result(SocialUserFriendshipStatus.UNKNOWN, GraphQLXOCHorizonProfileFollowStatus.UNKNOWN);
    }

    public OCParticipantRelationshipStatusFetcher(GraphQLExecutor graphQLExecutor) {
        this.mGraphQLExecutor = graphQLExecutor;
    }

    public void onSuccess(@Nullable OCUserRelationshipStatusQueryResponse oCUserRelationshipStatusQueryResponse, IParticipantRelationshipStatusFetcher.FetchCallback fetchCallback) {
        fetchCallback.result(RelationshipStatusResponseParser.getFriendshipStatus(oCUserRelationshipStatusQueryResponse), RelationshipStatusResponseParser.getFollowStatus(oCUserRelationshipStatusQueryResponse));
    }
}
