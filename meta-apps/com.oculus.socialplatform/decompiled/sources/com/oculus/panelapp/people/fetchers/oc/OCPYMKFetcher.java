package com.oculus.panelapp.people.fetchers.oc;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.socialtablet.fetchers.models.FriendRequestSource;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser;
import com.oculus.common.socialtablet.memory.SocialTabletMemoryGating;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.executor.OCGraphQLExecutorHelper;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.people.OCFetchPYMKQueryImpl;
import com.oculus.graphql.oculus.people.OCFetchPYMKResponse;
import com.oculus.horizoncontent.social.PartyMicrophoneState;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.horizoncontent.social.SocialUserProfileType;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.panelapp.people.data.OCFetchPYMKResponseHelper;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.fetchers.FetcherPriority;
import com.oculus.panelapp.people.fetchers.oc.OCPYMKFetcher;
import java.util.ArrayList;
import java.util.List;
import java.util.Optional;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.function.Supplier;
import java.util.stream.Collectors;
import kotlin.AnonymousClass001;
import kotlin.C06O;
import kotlin.C17194Xx;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2CT;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCPYMKFetcher extends BaseFetcher {
    public static final int DEFAULT_FIRST = 10;
    public static final FriendRequestSource FRIEND_REQUEST_SOURCE = FriendRequestSource.PEOPLE_YOU_MAY_KNOW;
    public static final String TAG = LoggingUtil.tag(OCPYMKFetcher.class);
    public final OCFetchPYMKQLExecutorHelper mExecutorHelper;

    @Nullable
    public AsyncQueryHandle mFetchPYMKsAsyncQueryHandle;
    public ImmutableList<SocialUser> mPYMK;

    /* renamed from: com.oculus.panelapp.people.fetchers.oc.OCPYMKFetcher$1, reason: invalid class name */
    public class AnonymousClass1 implements Supplier<C2CT<OCFetchPYMKResponse>> {
        public AnonymousClass1() {
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // java.util.function.Supplier
        public C2CT<OCFetchPYMKResponse> get() {
            return new OCFetchPYMKQueryImpl.Builder().setFirst((Integer) 10).setAfter(null).setPurpose("FRIENDS").build();
        }
    }

    /* loaded from: classes3.dex */
    public class OCFetchPYMKQLExecutorHelper extends OCGraphQLExecutorHelper<OCFetchPYMKResponse, List<SocialUser>> {
        public final OCFetchPYMKResponseHelper mOCFetchPYMKResponseHelper;

        public OCFetchPYMKQLExecutorHelper(OCGraphQLExecutor oCGraphQLExecutor) {
            super(oCGraphQLExecutor);
            this.mOCFetchPYMKResponseHelper = new OCFetchPYMKResponseHelper(null);
        }

        @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
        public String getTag() {
            return LoggingUtil.tag(OCFetchPYMKQLExecutorHelper.class);
        }

        @Nullable
        public SocialUser parseUserNode(OCFetchPYMKResponseHelper.NodeHelper nodeHelper, OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node node) {
            String id;
            String lastActiveDescription;
            nodeHelper.reset(node);
            if ((node.hasIsBlockedByViewer() && node.getIsBlockedByViewer()) || node.getId() == null) {
                return null;
            }
            StrangerSocialUser strangerSocialUser = new StrangerSocialUser(node.getId(), node.getProfileName(), node.getProfileUsername(), node.getName(), node.getAlias(), node.getPresence(), (String) C1Ge.A0c(null, Optional.ofNullable(nodeHelper).map(new Function() { // from class: com.oculus.panelapp.people.fetchers.oc.OCPYMKFetcher$OCFetchPYMKQLExecutorHelper$$ExternalSyntheticLambda5
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((OCFetchPYMKResponseHelper.NodeHelper) obj).getProfilePhoto();
                }
            }), new Function() { // from class: com.oculus.panelapp.people.fetchers.oc.OCPYMKFetcher$OCFetchPYMKQLExecutorHelper$$ExternalSyntheticLambda1
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.ProfilePhoto) obj).getUri();
                }
            }), node.hasCanViewerMessage() ? node.getCanViewerMessage() : false, (SocialUserFriendshipStatus) Optional.ofNullable(node.getFriendStatus()).map(new Function() { // from class: com.oculus.panelapp.people.fetchers.oc.OCPYMKFetcher$OCFetchPYMKQLExecutorHelper$$ExternalSyntheticLambda0
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return SocialUserFriendshipStatus.get(((GraphQLUserFriendStatusEnum) obj).toString());
                }
            }).orElse(SocialUserFriendshipStatus.UNKNOWN), OCPYMKFetcher.FRIEND_REQUEST_SOURCE, node.getMutualContextString());
            strangerSocialUser.mDisplayProfileType = SocialUserProfileType.OCULUS;
            strangerSocialUser.mMicrophoneChannel = PartyMicrophoneState.UNKNOWN;
            strangerSocialUser.mFBName = (String) C1Ge.A0c(null, Optional.ofNullable(node), new Function() { // from class: com.oculus.panelapp.people.fetchers.oc.OCPYMKFetcher$OCFetchPYMKQLExecutorHelper$$ExternalSyntheticLambda3
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node) obj).getFacebookName();
                }
            });
            strangerSocialUser.mIGNames = C17194Xx.A0F(Optional.ofNullable(node), new Function() { // from class: com.oculus.panelapp.people.fetchers.oc.OCPYMKFetcher$OCFetchPYMKQLExecutorHelper$$ExternalSyntheticLambda4
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node) obj).getInstagramUsernames();
                }
            });
            strangerSocialUser.mIsFBFriend = AnonymousClass001.A1Y(Optional.ofNullable(node).map(new Function() { // from class: com.oculus.panelapp.people.fetchers.oc.OCPYMKFetcher$OCFetchPYMKQLExecutorHelper$$ExternalSyntheticLambda2
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return OCPYMKFetcher.OCFetchPYMKQLExecutorHelper.lambda$parseUserNode$1((OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node) obj);
                }
            }).orElse(false));
            if (node.getPresenceStatus() != null) {
                strangerSocialUser.setPresenceStatus(node.getPresenceStatus().toString());
            }
            if (node.getFollowStatus() != null) {
                strangerSocialUser.mFollowStatus = node.getFollowStatus();
            }
            if (node.getProfileStatus() != null) {
                strangerSocialUser.mProfileStatus = node.getProfileStatus();
            }
            OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence mostRecentPresence = nodeHelper.getMostRecentPresence();
            if (mostRecentPresence != null && (lastActiveDescription = mostRecentPresence.getLastActiveDescription()) != null && !lastActiveDescription.isEmpty()) {
                strangerSocialUser.mLastActive = lastActiveDescription;
            }
            OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.CurrentParty currentParty = nodeHelper.getCurrentParty();
            if (currentParty != null && (id = currentParty.getId()) != null && !id.isEmpty()) {
                strangerSocialUser.mCurrentPartyID = id;
            }
            return strangerSocialUser;
        }

        @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
        public List<SocialUser> processQueryResult(C28d<OCFetchPYMKResponse> c28d) {
            SocialUser parseUserNode;
            String tag;
            String str;
            if (c28d == null) {
                tag = LoggingUtil.tag(OCFetchPYMKQLExecutorHelper.class);
                str = "Query returned null result!";
            } else {
                OCFetchPYMKResponse oCFetchPYMKResponse = (OCFetchPYMKResponse) ((C28t) c28d).A00;
                if (oCFetchPYMKResponse != null) {
                    OCFetchPYMKResponseHelper oCFetchPYMKResponseHelper = this.mOCFetchPYMKResponseHelper;
                    oCFetchPYMKResponseHelper.reset(oCFetchPYMKResponse);
                    int i = 0;
                    if (oCFetchPYMKResponseHelper.getPeopleYouMayKnow() != null && this.mOCFetchPYMKResponseHelper.getPeopleYouMayKnow().hasCount()) {
                        i = this.mOCFetchPYMKResponseHelper.getPeopleYouMayKnow().getCount();
                    }
                    ArrayList arrayList = new ArrayList(i);
                    ImmutableList<? extends OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges> pYMKEdges = this.mOCFetchPYMKResponseHelper.getPYMKEdges();
                    if (pYMKEdges != null) {
                        OCFetchPYMKResponseHelper.NodeHelper nodeHelper = new OCFetchPYMKResponseHelper.NodeHelper(null);
                        C06O<? extends OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges> it = pYMKEdges.iterator();
                        while (it.hasNext()) {
                            OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node node = it.next().getNode();
                            if (node != null && (parseUserNode = parseUserNode(nodeHelper, node)) != null) {
                                arrayList.add(parseUserNode);
                            }
                        }
                    }
                    return arrayList;
                }
                tag = LoggingUtil.tag(OCFetchPYMKQLExecutorHelper.class);
                str = "Query returned empty OCFetchPYMKResponse result!";
            }
            Log.e(tag, str);
            return ImmutableList.of();
        }

        /* JADX WARN: Code restructure failed: missing block: B:4:0x000b, code lost:
        
            if (r1.getIsFacebookFriend() == false) goto L6;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public static /* synthetic */ java.lang.Boolean lambda$parseUserNode$1(com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node r1) {
            /*
                boolean r0 = r1.hasIsFacebookFriend()
                if (r0 == 0) goto Ld
                boolean r1 = r1.getIsFacebookFriend()
                r0 = 1
                if (r1 != 0) goto Le
            Ld:
                r0 = 0
            Le:
                java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
                return r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.fetchers.oc.OCPYMKFetcher.OCFetchPYMKQLExecutorHelper.lambda$parseUserNode$1(com.oculus.graphql.oculus.people.OCFetchPYMKResponse$Viewer$PeopleYouMayKnow$Edges$Node):java.lang.Boolean");
        }

        @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
        public /* bridge */ /* synthetic */ Object processQueryResult(C28d c28d) throws Throwable {
            return processQueryResult((C28d<OCFetchPYMKResponse>) c28d);
        }
    }

    private void clearFetchPYMKsAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mFetchPYMKsAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mFetchPYMKsAsyncQueryHandle = null;
        }
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcher
    public List<SocialUser> getData() {
        return this.mPYMK;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public String getLoggingTag() {
        return TAG;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public FetcherPriority getRefetchPriority() {
        return FetcherPriority.HIGH;
    }

    @VisibleForTesting(otherwise = 2)
    public Supplier<C2CT<OCFetchPYMKResponse>> getRequestBuilder() {
        return new AnonymousClass1();
    }

    /* renamed from: lambda$fetchPYMK$1$com-oculus-panelapp-people-fetchers-oc-OCPYMKFetcher, reason: not valid java name */
    public /* synthetic */ void m668x7d7530a1(long j, List list) {
        logFetchSuccess(ActionId.FETCH_OCULUS_PYMK, j);
        this.mIsErrored = false;
        setPYMK(list);
    }

    /* renamed from: lambda$fetchPYMK$2$com-oculus-panelapp-people-fetchers-oc-OCPYMKFetcher, reason: not valid java name */
    public /* synthetic */ void m669x9790af40(long j, Throwable th) {
        logFetchFailure(ActionId.FETCH_OCULUS_PYMK, j, C1Gd.A0s("failed to fetch PYMK", Optional.ofNullable(th.getMessage())));
        if (getData().isEmpty()) {
            this.mIsErrored = true;
        }
        Log.e(TAG, "Failed to find PYMK");
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher, com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean z) {
        this.mPYMK = maybeMemoryGateListResults(this.mPYMK);
        notifyPeopleListObservers();
    }

    public void removeUserFromPYMK(final SocialUser socialUser) {
        this.mPYMK = (ImmutableList) this.mPYMK.stream().filter(new Predicate() { // from class: com.oculus.panelapp.people.fetchers.oc.OCPYMKFetcher$$ExternalSyntheticLambda2
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return !SocialUser.this.equals(obj);
            }
        }).collect(Collectors.collectingAndThen(Collectors.toList(), OCConnectionRequestsFetcher$$ExternalSyntheticLambda4.INSTANCE));
        notifyPeopleListObservers();
    }

    public OCPYMKFetcher(Context context, OCGraphQLExecutor oCGraphQLExecutor, MessengerVrLogger messengerVrLogger, SocialTabletMemoryGating socialTabletMemoryGating) {
        super(context, messengerVrLogger, socialTabletMemoryGating);
        this.mExecutorHelper = new OCFetchPYMKQLExecutorHelper(oCGraphQLExecutor);
        this.mPYMK = ImmutableList.of();
    }

    public static /* synthetic */ boolean lambda$removeUserFromPYMK$0(SocialUser socialUser, SocialUser socialUser2) {
        return !socialUser.equals(socialUser2);
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher, com.oculus.panelapp.people.fetchers.IFetcher
    public void destroy() {
        super.destroy();
        clearFetchPYMKsAsyncQueryHandle();
        this.mPYMK = ImmutableList.of();
    }

    public void fetchPYMK() {
        final long currentTimeMillis = System.currentTimeMillis();
        this.mExecutorHelper.fetchOculusResponse(new AnonymousClass1(), new Consumer() { // from class: com.oculus.panelapp.people.fetchers.oc.OCPYMKFetcher$$ExternalSyntheticLambda1
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                OCPYMKFetcher.this.m668x7d7530a1(currentTimeMillis, (List) obj);
            }
        }, new Consumer() { // from class: com.oculus.panelapp.people.fetchers.oc.OCPYMKFetcher$$ExternalSyntheticLambda0
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                OCPYMKFetcher.this.m669x9790af40(currentTimeMillis, (Throwable) obj);
            }
        });
    }

    public void loadPYMK() {
        fetchPYMK();
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public void refetchData() {
        fetchPYMK();
    }

    @VisibleForTesting(otherwise = 2)
    public void setPYMK(List<SocialUser> list) {
        this.mPYMK = maybeMemoryGateListResults(ImmutableList.A0A(list));
        C1Ge.A19(this);
    }
}
