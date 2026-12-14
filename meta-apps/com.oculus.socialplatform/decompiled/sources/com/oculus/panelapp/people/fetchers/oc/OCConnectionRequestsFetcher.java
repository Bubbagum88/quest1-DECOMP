package com.oculus.panelapp.people.fetchers.oc;

import android.content.Context;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.socialtablet.memory.SocialTabletMemoryGating;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.executor.OCGraphQLExecutorHelper;
import com.oculus.graphql.oculus.people.OCFollowRequestsQueryImpl;
import com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse;
import com.oculus.graphql.oculus.people.OCFriendRequestQueryImpl;
import com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.horizoncontent.social.SocialUserProfileType;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.fetchers.FetcherPriority;
import com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher;
import java.util.List;
import java.util.Optional;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.function.Supplier;
import java.util.stream.Collectors;
import kotlin.AnonymousClass001;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2CT;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCConnectionRequestsFetcher extends BaseFetcher {
    public static final int DEFAULT_FIRST = 10;
    public static final String TAG = LoggingUtil.tag(OCConnectionRequestsFetcher.class);
    public ImmutableList<SocialUser> mFriendRequests;
    public final boolean mIsFollowModelEnabled;
    public final OCGraphQLExecutor mOCGraphQLExecutor;
    public int mRequestsCount;

    /* renamed from: com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher$1, reason: invalid class name */
    public class AnonymousClass1 implements Supplier<C2CT<OCFriendRequestQueryResponse>> {
        public AnonymousClass1() {
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // java.util.function.Supplier
        public C2CT<OCFriendRequestQueryResponse> get() {
            return new OCFriendRequestQueryImpl.Builder().setFirst((Integer) 10).setAfter(null).build();
        }
    }

    /* renamed from: com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher$2, reason: invalid class name */
    public class AnonymousClass2 implements Supplier<C2CT<OCFollowRequestsQueryResponse>> {
        public AnonymousClass2() {
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // java.util.function.Supplier
        public C2CT<OCFollowRequestsQueryResponse> get() {
            return new OCFollowRequestsQueryImpl.Builder().setFirst((Integer) 10).setAfter(null).build();
        }
    }

    /* loaded from: classes3.dex */
    public static class OCFriendRequestQueryExecutorHelper extends OCGraphQLExecutorHelper<OCFriendRequestQueryResponse, Pair<Integer, List<SocialUser>>> {
        @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
        public Pair<Integer, List<SocialUser>> processQueryResult(C28d<OCFriendRequestQueryResponse> c28d) {
            OCFriendRequestQueryResponse.Me.FriendRequestsReceived2 friendRequestsReceived2;
            List<OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester> inlineUserFriendRequester;
            String tag;
            String str;
            if (c28d == null) {
                tag = LoggingUtil.tag(OCFriendRequestQueryExecutorHelper.class);
                str = "Query returned null result!";
            } else {
                OCFriendRequestQueryResponse oCFriendRequestQueryResponse = (OCFriendRequestQueryResponse) ((C28t) c28d).A00;
                if (oCFriendRequestQueryResponse != null) {
                    OCFriendRequestQueryResponse.Me me = oCFriendRequestQueryResponse.getMe();
                    if (me != null && (friendRequestsReceived2 = me.getFriendRequestsReceived2()) != null && (inlineUserFriendRequester = getInlineUserFriendRequester(friendRequestsReceived2)) != null && !inlineUserFriendRequester.isEmpty()) {
                        return new Pair<>(Integer.valueOf(friendRequestsReceived2.getCount()), C17194Xx.A0N(new Function() { // from class: com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher$OCFriendRequestQueryExecutorHelper$$ExternalSyntheticLambda1
                            @Override // java.util.function.Function
                            public final Object apply(Object obj) {
                                return OCConnectionRequestsFetcher.OCFriendRequestQueryExecutorHelper.this.buildSocialUserFromInlineUserFriendRequester((OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester) obj);
                            }
                        }, inlineUserFriendRequester.stream()));
                    }
                    return new Pair<>(0, ImmutableList.of());
                }
                tag = LoggingUtil.tag(OCFriendRequestQueryExecutorHelper.class);
                str = "Query returned empty OCFriendRequestQueryResponse result!";
            }
            Log.e(tag, str);
            return new Pair<>(0, ImmutableList.of());
        }

        @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
        public String getTag() {
            return LoggingUtil.tag(OCFriendRequestQueryExecutorHelper.class);
        }

        public OCFriendRequestQueryExecutorHelper(OCGraphQLExecutor oCGraphQLExecutor) {
            super(oCGraphQLExecutor);
        }

        private String getSocialUserPhotoUrl(OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester inlineUserFriendRequester) {
            return (inlineUserFriendRequester.getProfilePhoto() == null || inlineUserFriendRequester.getProfilePhoto().getUri() == null) ? "" : inlineUserFriendRequester.getProfilePhoto().getUri();
        }

        @VisibleForTesting
        public SocialUser buildSocialUserFromInlineUserFriendRequester(OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester inlineUserFriendRequester) {
            SocialUserFriendshipStatus socialUserFriendshipStatus;
            SocialUser socialUser = new SocialUser(inlineUserFriendRequester.getUserId(), inlineUserFriendRequester.getDisplayName(), inlineUserFriendRequester.getAlias(), null, getSocialUserPhotoUrl(inlineUserFriendRequester), inlineUserFriendRequester.getCanViewerMessage(), SocialUser.UserRowType.INCOMING_FRIEND_REQUEST);
            if (inlineUserFriendRequester.getFollowStatus() != null) {
                socialUser.mFollowStatus = inlineUserFriendRequester.getFollowStatus();
            }
            if (inlineUserFriendRequester.getFriendStatus() != null && (socialUserFriendshipStatus = SocialUserFriendshipStatus.get(inlineUserFriendRequester.getFriendStatus().toString())) != null) {
                socialUser.mFriendship = socialUserFriendshipStatus;
            }
            socialUser.mDisplayProfileType = SocialUserProfileType.OCULUS;
            return socialUser;
        }

        @VisibleForTesting
        public List<OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester> getInlineUserFriendRequester(OCFriendRequestQueryResponse.Me.FriendRequestsReceived2 friendRequestsReceived2) {
            if (!friendRequestsReceived2.hasCount() || friendRequestsReceived2.getCount() == 0) {
                return ImmutableList.of();
            }
            return C17194Xx.A0S(new Predicate() { // from class: com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher$OCFriendRequestQueryExecutorHelper$$ExternalSyntheticLambda4
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return AnonymousClass001.A1W(obj);
                }
            }, friendRequestsReceived2.getEdges().stream().map(new Function() { // from class: com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher$OCFriendRequestQueryExecutorHelper$$ExternalSyntheticLambda3
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges) obj).getNode();
                }
            }).filter(new Predicate() { // from class: com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher$OCFriendRequestQueryExecutorHelper$$ExternalSyntheticLambda5
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return AnonymousClass001.A1W(obj);
                }
            }).map(new Function() { // from class: com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher$OCFriendRequestQueryExecutorHelper$$ExternalSyntheticLambda2
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node) obj).asInlineUserFriendRequester();
                }
            }));
        }

        @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
        public /* bridge */ /* synthetic */ Object processQueryResult(C28d c28d) throws Throwable {
            return processQueryResult((C28d<OCFriendRequestQueryResponse>) c28d);
        }
    }

    /* renamed from: lambda$loadFriendRequests$2$com-oculus-panelapp-people-fetchers-oc-OCConnectionRequestsFetcher, reason: not valid java name */
    public /* synthetic */ void m664x6b8fab84(long j, Throwable th) {
        this.mIsErrored = true;
        logFetchFailure(ActionId.FETCH_OCULUS_FOLLOW_REQUESTS, j, C1Gd.A0s("failed to fetch follow requests", Optional.ofNullable(th.getMessage())));
    }

    /* renamed from: lambda$loadFriendRequests$4$com-oculus-panelapp-people-fetchers-oc-OCConnectionRequestsFetcher, reason: not valid java name */
    public /* synthetic */ void m666xa46ba442(long j, Throwable th) {
        this.mIsErrored = true;
        logFetchFailure(ActionId.FETCH_OCULUS_FRIEND_REQUESTS, j, C1Gd.A0s("failed to fetch friend requests", Optional.ofNullable(th.getMessage())));
    }

    private void setRequestsCount(int i) {
        this.mRequestsCount = i;
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcher
    public List<SocialUser> getData() {
        return this.mFriendRequests;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public String getLoggingTag() {
        return TAG;
    }

    public Supplier<C2CT<OCFollowRequestsQueryResponse>> getOCFollowRequestBuilder() {
        return new AnonymousClass2();
    }

    public Supplier<C2CT<OCFriendRequestQueryResponse>> getOCFriendRequestBuilder() {
        return new AnonymousClass1();
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public FetcherPriority getRefetchPriority() {
        return FetcherPriority.HIGH;
    }

    public int getRequestsCount() {
        return this.mRequestsCount;
    }

    /* renamed from: lambda$loadFriendRequests$1$com-oculus-panelapp-people-fetchers-oc-OCConnectionRequestsFetcher, reason: not valid java name */
    public /* synthetic */ void m663xcf21af25(long j, Pair pair) {
        logFetchSuccess(ActionId.FETCH_OCULUS_FOLLOW_REQUESTS, j);
        this.mIsErrored = false;
        this.mRequestsCount = C1Gc.A07(pair.first);
        setFriendRequests((List) pair.second);
    }

    /* renamed from: lambda$loadFriendRequests$3$com-oculus-panelapp-people-fetchers-oc-OCConnectionRequestsFetcher, reason: not valid java name */
    public /* synthetic */ void m665x7fda7e3(long j, Pair pair) {
        logFetchSuccess(ActionId.FETCH_OCULUS_FRIEND_REQUESTS, j);
        this.mIsErrored = false;
        this.mRequestsCount = C1Gc.A07(pair.first);
        setFriendRequests((List) pair.second);
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher, com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean z) {
        this.mFriendRequests = maybeMemoryGateListResults(this.mFriendRequests);
        notifyPeopleListObservers();
    }

    public void removeUserFriendRequest(final SocialUser socialUser) {
        this.mFriendRequests = (ImmutableList) this.mFriendRequests.stream().filter(new Predicate() { // from class: com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher$$ExternalSyntheticLambda5
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return OCConnectionRequestsFetcher.lambda$removeUserFriendRequest$0(SocialUser.this, (SocialUser) obj);
            }
        }).collect(Collectors.collectingAndThen(Collectors.toList(), OCConnectionRequestsFetcher$$ExternalSyntheticLambda4.INSTANCE));
        notifyPeopleListObservers();
    }

    public OCConnectionRequestsFetcher(Context context, OCGraphQLExecutor oCGraphQLExecutor, MessengerVrLogger messengerVrLogger, SocialTabletMemoryGating socialTabletMemoryGating, boolean z) {
        super(context, messengerVrLogger, socialTabletMemoryGating);
        this.mFriendRequests = ImmutableList.of();
        this.mOCGraphQLExecutor = oCGraphQLExecutor;
        this.mIsFollowModelEnabled = z;
    }

    public static /* synthetic */ boolean lambda$removeUserFriendRequest$0(SocialUser socialUser, SocialUser socialUser2) {
        return !C1Ge.A1a(socialUser.getDisplayProfileID(), socialUser2);
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher, com.oculus.panelapp.people.fetchers.IFetcher
    public void destroy() {
        super.destroy();
        this.mFriendRequests = ImmutableList.of();
    }

    public void loadFriendRequests() {
        final long currentTimeMillis = System.currentTimeMillis();
        boolean z = this.mIsFollowModelEnabled;
        OCGraphQLExecutor oCGraphQLExecutor = this.mOCGraphQLExecutor;
        if (z) {
            new OCFollowRequestsQueryExecutorHelper(oCGraphQLExecutor).fetchOculusResponse(new AnonymousClass2(), new Consumer() { // from class: com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher$$ExternalSyntheticLambda0
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    OCConnectionRequestsFetcher.this.m663xcf21af25(currentTimeMillis, (Pair) obj);
                }
            }, new Consumer() { // from class: com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher$$ExternalSyntheticLambda2
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    OCConnectionRequestsFetcher.this.m664x6b8fab84(currentTimeMillis, (Throwable) obj);
                }
            });
        } else {
            new OCFriendRequestQueryExecutorHelper(oCGraphQLExecutor).fetchOculusResponse(new AnonymousClass1(), new Consumer() { // from class: com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher$$ExternalSyntheticLambda1
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    OCConnectionRequestsFetcher.this.m665x7fda7e3(currentTimeMillis, (Pair) obj);
                }
            }, new Consumer() { // from class: com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher$$ExternalSyntheticLambda3
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    OCConnectionRequestsFetcher.this.m666xa46ba442(currentTimeMillis, (Throwable) obj);
                }
            });
        }
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public void refetchData() {
        loadFriendRequests();
    }

    @VisibleForTesting(otherwise = 2)
    public void setFriendRequests(List<SocialUser> list) {
        this.mFriendRequests = maybeMemoryGateListResults(ImmutableList.A0A(list));
        C1Ge.A19(this);
    }
}
