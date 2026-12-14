package com.oculus.panelapp.people.fetchers.blended;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.socialtablet.memory.SocialTabletMemoryGating;
import com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserPresenceStatus;
import com.oculus.panelapp.people.BlendedPeopleProfileType;
import com.oculus.panelapp.people.PeopleFilterSelectorUtil;
import com.oculus.panelapp.people.data.AppState;
import com.oculus.panelapp.people.data.FBFetchBlendedFriendListResponseHelper;
import com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper;
import com.oculus.panelapp.people.fetchers.FetcherPriority;
import com.oculus.panelapp.people.fetchers.IFetcherWithPagination;
import com.oculus.panelapp.people.fetchers.IFriendsListFilterFetcher;
import com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher;
import com.oculus.panelapp.people.fetchers.blended.BlendedFriendListFetcher;
import com.oculus.panelapp.people.fetchers.blended.BlendedFriendsFetcher;
import com.oculus.panelapp.people.fetchers.blended.BlendedPeopleFetcherCacheHelper;
import com.oculus.panelapp.people.model.BlendedViewerSocialParty;
import com.oculus.panelapp.people.model.IViewerSocialParty;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.Queue;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;
import kotlin.InterfaceC02530ar;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class BlendedFriendsFetcher extends ViewerSocialPartyFetcher implements IFriendsListFilterFetcher, IFetcherWithPagination {
    public static final String CACHE_KEY = "blendedfriends";
    public static final String TAG = LoggingUtil.tag(BlendedFriendsFetcher.class);
    public final AppState mAppState;
    public final BackgroundThreadExecutor mBackgroundThreadExecutor;

    @Nullable
    public BlendedPeopleFetcherCacheHelper mCacheHelper;
    public final Context mContext;

    @Nullable
    public BlendedViewerSocialParty mCurrentParty;

    @VisibleForTesting
    public BlendedFriendListFetcher mFriendListFetcher;
    public ImmutableList<SocialUser> mFriends;
    public boolean mHasNextPage;
    public boolean mHasReceivedPartyData;

    @Nullable
    public String mLastFriendFetched;

    @Nullable
    public Integer mNumOfFriendsToFetchPerPage;

    @Nullable
    public ImmutableList<String> mOnlineStatusFilter;

    @Nullable
    public ImmutableList<String> mProfileTypeFilter;
    public final Queue<Integer> mQueryParamHashCaches;
    public boolean mShouldSkipRefetch;

    @Nullable
    public Token mToken;
    public final UiThreadExecutor mUiThreadExecutor;

    /* renamed from: com.oculus.panelapp.people.fetchers.blended.BlendedFriendsFetcher$1, reason: invalid class name */
    public class AnonymousClass1 implements BlendedFriendListFetcher.OnFetchCompleted {
        public final /* synthetic */ long val$start;

        public AnonymousClass1(long j) {
            this.val$start = j;
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-people-fetchers-blended-BlendedFriendsFetcher$1, reason: not valid java name */
        public /* synthetic */ boolean m646xb75f2106(SocialUser socialUser) {
            return AnonymousClass001.A1Z(socialUser.mPresenceStatus, SocialUserPresenceStatus.ONLINE);
        }

        /* renamed from: lambda$onSuccess$1$com-oculus-panelapp-people-fetchers-blended-BlendedFriendsFetcher$1, reason: not valid java name */
        public /* synthetic */ void m647xa8b0b087(List list, BlendedViewerSocialParty blendedViewerSocialParty) {
            BlendedFriendsFetcher.this.updateUIWithQueryResult(list, blendedViewerSocialParty);
        }

        @Override // com.oculus.panelapp.people.fetchers.blended.BlendedFriendListFetcher.OnFetchCompleted
        public void onFailure(@Nullable Throwable th) {
            if (th != null) {
                try {
                    if (BlendedFriendsFetcher.this.isFetchErrorDueToCancel(th)) {
                    }
                } finally {
                    BlendedFriendsFetcher.this.updateQueryParamHashCaches();
                }
            }
            BlendedFriendsFetcher blendedFriendsFetcher = BlendedFriendsFetcher.this;
            ActionId actionId = ActionId.FETCH_BLENDED_FRIENDS;
            long j = this.val$start;
            if (th == null) {
                th = new Throwable("Failed to fetch people list.");
            }
            blendedFriendsFetcher.logFetchFailure(actionId, j, th);
            BlendedFriendsFetcher.this.mIsErrored = true;
        }

        @Override // com.oculus.panelapp.people.fetchers.blended.BlendedFriendListFetcher.OnFetchCompleted
        public void onSuccess(InterfaceC02530ar interfaceC02530ar) {
            final List<? extends SocialUser> peopleList;
            BlendedPeopleFetcherCacheHelper.TypeOfSocialUser typeOfSocialUser;
            final BlendedViewerSocialParty viewerUserCurrentPartyData;
            BlendedFriendsFetcher blendedFriendsFetcher = BlendedFriendsFetcher.this;
            ActionId actionId = ActionId.FETCH_BLENDED_FRIENDS;
            blendedFriendsFetcher.logFetchSuccess(actionId, this.val$start);
            if (interfaceC02530ar instanceof FBFetchBlendedFriendListResponse) {
                FBFetchBlendedFriendListResponse fBFetchBlendedFriendListResponse = (FBFetchBlendedFriendListResponse) interfaceC02530ar;
                peopleList = FBFetchBlendedFriendListResponseHelper.getVrFriendsList(fBFetchBlendedFriendListResponse, BlendedFriendsFetcher.this.mContext);
                viewerUserCurrentPartyData = FBFetchBlendedFriendListResponseHelper.getVrUserCurrentParty(fBFetchBlendedFriendListResponse);
                BlendedFriendsFetcher.this.mHasNextPage = FBFetchBlendedFriendListResponseHelper.getHasNextPage(fBFetchBlendedFriendListResponse);
                BlendedFriendsFetcher.this.mLastFriendFetched = FBFetchBlendedFriendListResponseHelper.getPageEndCursor(fBFetchBlendedFriendListResponse);
                typeOfSocialUser = BlendedPeopleFetcherCacheHelper.TypeOfSocialUser.BLENDED_SOCIAL_USER;
            } else if (!(interfaceC02530ar instanceof OCFetchBlendedPeopleListResponse)) {
                BlendedFriendsFetcher blendedFriendsFetcher2 = BlendedFriendsFetcher.this;
                blendedFriendsFetcher2.mIsErrored = true;
                blendedFriendsFetcher2.logFetchFailure(actionId, this.val$start, new Throwable(AnonymousClass001.A0W(interfaceC02530ar.getClass(), AnonymousClass001.A0j("GraphQL response of %s type is not supported"))));
                return;
            } else {
                OCFetchBlendedPeopleListResponse oCFetchBlendedPeopleListResponse = (OCFetchBlendedPeopleListResponse) interfaceC02530ar;
                peopleList = OCFetchBlendedPeopleListResponseHelper.getPeopleList(oCFetchBlendedPeopleListResponse, BlendedFriendsFetcher.this.mContext);
                typeOfSocialUser = BlendedPeopleFetcherCacheHelper.TypeOfSocialUser.SIMILE_SOCIAL_USER;
                viewerUserCurrentPartyData = OCFetchBlendedPeopleListResponseHelper.getViewerUserCurrentPartyData(oCFetchBlendedPeopleListResponse);
                BlendedFriendsFetcher.this.mHasNextPage = OCFetchBlendedPeopleListResponseHelper.getHasNextPage(oCFetchBlendedPeopleListResponse);
                BlendedFriendsFetcher.this.mLastFriendFetched = OCFetchBlendedPeopleListResponseHelper.getPageEndCursor(oCFetchBlendedPeopleListResponse);
            }
            peopleList.size();
            BlendedFriendsFetcher blendedFriendsFetcher3 = BlendedFriendsFetcher.this;
            blendedFriendsFetcher3.mHasReceivedPartyData = true;
            blendedFriendsFetcher3.mAppState.isInParty = (viewerUserCurrentPartyData == null || viewerUserCurrentPartyData.getId() == null) ? false : true;
            if (!peopleList.isEmpty()) {
                BlendedFriendsFetcher.this.mAppState.hasOnlineFriends = peopleList.stream().anyMatch(new Predicate() { // from class: com.oculus.panelapp.people.fetchers.blended.BlendedFriendsFetcher$1$$ExternalSyntheticLambda1
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return AnonymousClass001.A1Z(((SocialUser) obj).mPresenceStatus, SocialUserPresenceStatus.ONLINE);
                    }
                });
                BlendedFriendsFetcher.this.mAppState.notifyOnlineStatusObservers();
            }
            BlendedPeopleFetcherCacheHelper blendedPeopleFetcherCacheHelper = BlendedFriendsFetcher.this.mCacheHelper;
            if (blendedPeopleFetcherCacheHelper != null) {
                blendedPeopleFetcherCacheHelper.saveToCache(peopleList, viewerUserCurrentPartyData, typeOfSocialUser, BlendedFriendsFetcher.CACHE_KEY);
            }
            BlendedFriendsFetcher.this.mUiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.fetchers.blended.BlendedFriendsFetcher$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    BlendedFriendsFetcher.AnonymousClass1.this.m647xa8b0b087(peopleList, viewerUserCurrentPartyData);
                }
            });
        }
    }

    private void loadFriendsHelper() {
        this.mEnoughDataFetched = false;
        notifyPeopleListObservers();
        fetchFriendList(this.mNumOfFriendsToFetchPerPage);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateUIWithQueryResult(List<? extends SocialUser> list, @Nullable BlendedViewerSocialParty blendedViewerSocialParty) {
        this.mIsErrored = false;
        updateFriends(list);
        setParty(blendedViewerSocialParty);
        updateQueryParamHashCaches();
    }

    @Override // com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher
    public void addUserToInvitedList(SocialUser socialUser) {
    }

    @Override // com.oculus.panelapp.people.fetchers.IFriendsListFilterFetcher
    public void clearOnlineStatusFilter() {
        this.mShouldSkipRefetch = true;
        this.mOnlineStatusFilter = null;
        loadFriendsHelper();
    }

    @Override // com.oculus.panelapp.people.fetchers.IFriendsListFilterFetcher
    public void clearProfileTypeFilter() {
        this.mShouldSkipRefetch = true;
        this.mProfileTypeFilter = ImmutableList.A07("FACEBOOK", "OCULUS");
        loadFriendsHelper();
    }

    @Override // com.oculus.panelapp.people.fetchers.IFriendsListFilterFetcher
    public void loadFBUsersOnly() {
        this.mShouldSkipRefetch = true;
        this.mProfileTypeFilter = ImmutableList.A06("FACEBOOK");
        loadFriendsHelper();
    }

    @Override // com.oculus.panelapp.people.fetchers.IFriendsListFilterFetcher
    public void loadOCUsersOnly() {
        this.mShouldSkipRefetch = true;
        this.mProfileTypeFilter = ImmutableList.A06("OCULUS");
        loadFriendsHelper();
    }

    @Override // com.oculus.panelapp.people.fetchers.IFriendsListFilterFetcher
    public void loadOnlineUsersOnly() {
        this.mShouldSkipRefetch = true;
        this.mOnlineStatusFilter = ImmutableList.A06("ONLINE");
        loadFriendsHelper();
    }

    @VisibleForTesting
    public void setParty(@Nullable BlendedViewerSocialParty blendedViewerSocialParty) {
        this.mHasReceivedPartyData = true;
        this.mCurrentParty = blendedViewerSocialParty;
        notifyUserObservers(null);
    }

    private Integer getQueryParamHash() {
        return Integer.valueOf(Arrays.hashCode(new Object[]{this.mProfileTypeFilter, this.mOnlineStatusFilter, this.mLastFriendFetched}));
    }

    private void initializeQueryParams() {
        this.mNumOfFriendsToFetchPerPage = 20;
        ArrayList A0m = AnonymousClass001.A0m();
        if (PeopleFilterSelectorUtil.getFacebookFriendsFilterCheckedPrefKey()) {
            A0m.add(BlendedPeopleProfileType.FACEBOOK.toString());
        }
        if (PeopleFilterSelectorUtil.getOculusFriendsFilterCheckedPrefKey()) {
            A0m.add(BlendedPeopleProfileType.OCULUS.toString());
        }
        this.mProfileTypeFilter = ImmutableList.A0A(A0m);
        this.mOnlineStatusFilter = PeopleFilterSelectorUtil.getOfflineFriendsFilterCheckedPrefKey() ? null : ImmutableList.A06("ONLINE");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateQueryParamHashCaches() {
        if (this.mQueryParamHashCaches.isEmpty()) {
            return;
        }
        this.mQueryParamHashCaches.remove();
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcher
    public List<SocialUser> getData() {
        return this.mFriends;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public String getLoggingTag() {
        return TAG;
    }

    @Nullable
    @VisibleForTesting
    public ImmutableList<String> getOnlineStatusFilter() {
        return this.mOnlineStatusFilter;
    }

    @Nullable
    @VisibleForTesting
    public ImmutableList<String> getProfileTypeFilter() {
        return this.mProfileTypeFilter;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public FetcherPriority getRefetchPriority() {
        return FetcherPriority.HIGH;
    }

    @Override // com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher
    @Nullable
    public IViewerSocialParty getViewerSocialParty() {
        return this.mCurrentParty;
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcherWithPagination
    public boolean hasMore() {
        return this.mHasNextPage;
    }

    @Override // com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher
    public boolean isPartyDataValid() {
        return this.mHasReceivedPartyData;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher, com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean z) {
        this.mFriends = maybeMemoryGateListResults(this.mFriends);
        notifyPeopleListObservers();
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public void refetchData() {
        if (this.mShouldSkipRefetch) {
            this.mShouldSkipRefetch = false;
        } else {
            fetchFriendList(Integer.valueOf(this.mFriends.size()));
        }
    }

    @VisibleForTesting
    public void setHasNextPage(boolean z) {
        this.mHasNextPage = z;
    }

    public void setLastFriendFetched(String str) {
        this.mLastFriendFetched = str;
    }

    public void setNumOfFriendsToFetch(Integer num) {
        this.mNumOfFriendsToFetchPerPage = num;
    }

    public void setOnlineStatusFilter(@Nullable ImmutableList<String> immutableList) {
        this.mOnlineStatusFilter = immutableList;
    }

    public void setProfileTypeFilter(ImmutableList<String> immutableList) {
        this.mProfileTypeFilter = immutableList;
    }

    public BlendedFriendsFetcher(Context context, BlendedFriendListFetcher blendedFriendListFetcher, MessengerVrLogger messengerVrLogger, SocialTabletMemoryGating socialTabletMemoryGating, BackgroundThreadExecutor backgroundThreadExecutor, UiThreadExecutor uiThreadExecutor, @Nullable BlendedPeopleFetcherCacheHelper blendedPeopleFetcherCacheHelper, AppState appState) {
        super(context, messengerVrLogger, socialTabletMemoryGating);
        this.mHasNextPage = false;
        this.mHasReceivedPartyData = false;
        this.mShouldSkipRefetch = false;
        this.mQueryParamHashCaches = new ArrayDeque();
        this.mContext = context;
        this.mFriends = ImmutableList.of();
        this.mCurrentParty = new BlendedViewerSocialParty();
        this.mFriendListFetcher = blendedFriendListFetcher;
        this.mBackgroundThreadExecutor = backgroundThreadExecutor;
        this.mUiThreadExecutor = uiThreadExecutor;
        this.mAppState = appState;
        this.mCacheHelper = blendedPeopleFetcherCacheHelper;
        initializeQueryParams();
    }

    private void fetchFriendList(@Nullable Integer num) {
        Integer queryParamHash = getQueryParamHash();
        if (this.mQueryParamHashCaches.peek() == null || !queryParamHash.equals(this.mQueryParamHashCaches.peek())) {
            Token token = this.mToken;
            if (token != null) {
                token.cancel();
            }
            BlendedPeopleFetcherCacheHelper blendedPeopleFetcherCacheHelper = this.mCacheHelper;
            if (blendedPeopleFetcherCacheHelper != null) {
                blendedPeopleFetcherCacheHelper.preloadFromCacheOnce(CACHE_KEY, new BlendedPeopleFetcherCacheHelper.PreloadCallback() { // from class: com.oculus.panelapp.people.fetchers.blended.BlendedFriendsFetcher$$ExternalSyntheticLambda0
                    @Override // com.oculus.panelapp.people.fetchers.blended.BlendedPeopleFetcherCacheHelper.PreloadCallback
                    public final void updateUIWithQueryResult(List list, BlendedViewerSocialParty blendedViewerSocialParty) {
                        BlendedFriendsFetcher.this.updateUIWithQueryResult(list, blendedViewerSocialParty);
                    }
                });
            }
            long currentTimeMillis = System.currentTimeMillis();
            this.mQueryParamHashCaches.add(queryParamHash);
            this.mToken = this.mFriendListFetcher.fetchBlendedFriendList(num, null, this.mProfileTypeFilter, this.mOnlineStatusFilter, null, new AnonymousClass1(currentTimeMillis));
        }
    }

    @Override // com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher, com.oculus.panelapp.people.fetchers.BaseFetcher, com.oculus.panelapp.people.fetchers.IFetcher
    public void destroy() {
        this.mFriends = ImmutableList.of();
        this.mCurrentParty = null;
        this.mLastFriendFetched = null;
        Token token = this.mToken;
        if (token != null) {
            token.cancel();
            this.mToken = null;
        }
        super.destroy();
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcherWithPagination
    public void fetchMore() {
        if (!hasMore() || this.mMemoryGating.shouldGate() || this.mLastFriendFetched == null || this.mNumOfFriendsToFetchPerPage == null || !getEnoughDataFetched()) {
            return;
        }
        this.mEnoughDataFetched = false;
        fetchFriendList(Integer.valueOf(this.mFriends.size() + this.mNumOfFriendsToFetchPerPage.intValue()));
    }

    public void loadFriends() {
        loadFriendsHelper();
    }

    @VisibleForTesting
    public void updateFriends(List<? extends SocialUser> list) {
        ImmutableList.Builder A02 = ImmutableList.A02();
        A02.A02(list);
        this.mFriends = maybeMemoryGateListResults(A02.build());
        C1Ge.A19(this);
    }
}
