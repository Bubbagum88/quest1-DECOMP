package com.oculus.panelapp.people.fetchers.blended;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.socialtablet.fetchers.OCFollowsLoader;
import com.oculus.common.socialtablet.memory.SocialTabletMemoryGating;
import com.oculus.graphql.oculus.calls.XOCOCEntVRFollowersOrderingType;
import com.oculus.graphql.oculus.people.BlendedFollowsQueryResponse;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserPresenceStatus;
import com.oculus.panelapp.people.data.AppState;
import com.oculus.panelapp.people.data.BlendedFollowsQueryResponseHelper;
import com.oculus.panelapp.people.fetchers.FetcherPriority;
import com.oculus.panelapp.people.fetchers.IFetcherWithPagination;
import com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher;
import com.oculus.panelapp.people.fetchers.blended.BlendedPeopleFetcherCacheHelper;
import com.oculus.panelapp.people.model.BlendedViewerSocialParty;
import com.oculus.panelapp.people.model.IViewerSocialParty;
import com.oculus.panelapp.people.model.SimileSocialUser;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.ArrayDeque;
import java.util.Arrays;
import java.util.List;
import java.util.Queue;
import java.util.function.Consumer;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCFollowsFetcher extends ViewerSocialPartyFetcher implements IFetcherWithPagination {
    public static final String CACHE_KEY = "followsfetcher";
    public static final int DEFAULT_FOLLOWS_FETCH_COUNT = 20;
    public static final String TAG = LoggingUtil.tag(OCFollowsFetcher.class);
    public final AppState mAppState;
    public final BackgroundThreadExecutor mBackgroundThreadExecutor;

    @Nullable
    public BlendedPeopleFetcherCacheHelper mCacheHelper;
    public final Context mContext;

    @Nullable
    public BlendedViewerSocialParty mCurrentParty;
    public final OCFollowsLoader mFetcher;
    public ImmutableList<SocialUser> mFollows;
    public boolean mHasNextPage;
    public boolean mHasReceivedPartyData;

    @Nullable
    public String mLastFollowFetched;

    @Nullable
    public Integer mNumOfFollowsToFetchPerPage;
    public final Queue<Integer> mQueryParamHashCaches;

    @Nullable
    public Token mToken;
    public final UiThreadExecutor mUiThreadExecutor;

    @Nullable
    @XOCOCEntVRFollowersOrderingType
    public String orderBy;

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: updateUIWithQueryResult, reason: merged with bridge method [inline-methods] */
    public void m656x9b6ba9ec(List<? extends SocialUser> list, @Nullable BlendedViewerSocialParty blendedViewerSocialParty) {
        this.mIsErrored = false;
        setFollows(list);
        setParty(blendedViewerSocialParty);
        updateQueryParamHashCaches();
    }

    @Override // com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher
    public void addUserToInvitedList(SocialUser socialUser) {
    }

    public void loadFollows() {
        this.mEnoughDataFetched = false;
        notifyPeopleListObservers();
        fetch(this.mNumOfFollowsToFetchPerPage);
    }

    @VisibleForTesting
    public void setParty(@Nullable BlendedViewerSocialParty blendedViewerSocialParty) {
        this.mHasReceivedPartyData = true;
        this.mCurrentParty = blendedViewerSocialParty;
        notifyUserObservers(null);
    }

    private Integer getQueryParamHash() {
        return Integer.valueOf(Arrays.hashCode(new Object[]{this.mLastFollowFetched, this.mFollows, this.orderBy}));
    }

    private void initializeQueryParams() {
        this.mNumOfFollowsToFetchPerPage = 20;
    }

    private void updateQueryParamHashCaches() {
        if (this.mQueryParamHashCaches.isEmpty()) {
            return;
        }
        this.mQueryParamHashCaches.remove();
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcher
    public List<SocialUser> getData() {
        return this.mFollows;
    }

    @Nullable
    @VisibleForTesting
    public String getLastFollowFetched() {
        return this.mLastFollowFetched;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public String getLoggingTag() {
        return TAG;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public FetcherPriority getRefetchPriority() {
        return FetcherPriority.HIGH;
    }

    @Nullable
    @VisibleForTesting
    public Token getToken() {
        return this.mToken;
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

    /* renamed from: lambda$fetch$1$com-oculus-panelapp-people-fetchers-blended-OCFollowsFetcher, reason: not valid java name */
    public /* synthetic */ void m657x2faa198b(long j, BlendedFollowsQueryResponse blendedFollowsQueryResponse) {
        logFetchSuccess(ActionId.FETCH_OCULUS_FOLLOWS, j);
        final List<SimileSocialUser> peopleList = BlendedFollowsQueryResponseHelper.getPeopleList(this.mContext, blendedFollowsQueryResponse);
        final BlendedViewerSocialParty viewerUserCurrentPartyData = BlendedFollowsQueryResponseHelper.getViewerUserCurrentPartyData(blendedFollowsQueryResponse);
        BlendedPeopleFetcherCacheHelper.TypeOfSocialUser typeOfSocialUser = BlendedPeopleFetcherCacheHelper.TypeOfSocialUser.SIMILE_SOCIAL_USER;
        this.mHasNextPage = BlendedFollowsQueryResponseHelper.getHasNextPage(blendedFollowsQueryResponse);
        this.mLastFollowFetched = BlendedFollowsQueryResponseHelper.getPageEndCursor(blendedFollowsQueryResponse);
        peopleList.size();
        this.mHasReceivedPartyData = true;
        this.mAppState.isInParty = (viewerUserCurrentPartyData == null || viewerUserCurrentPartyData.getId() == null) ? false : true;
        if (!peopleList.isEmpty()) {
            this.mAppState.hasOnlineFriends = peopleList.stream().anyMatch(new Predicate() { // from class: com.oculus.panelapp.people.fetchers.blended.OCFollowsFetcher$$ExternalSyntheticLambda5
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return AnonymousClass001.A1Z(((SocialUser) obj).mPresenceStatus, SocialUserPresenceStatus.ONLINE);
                }
            });
            this.mAppState.notifyOnlineStatusObservers();
        }
        BlendedPeopleFetcherCacheHelper blendedPeopleFetcherCacheHelper = this.mCacheHelper;
        if (blendedPeopleFetcherCacheHelper != null) {
            blendedPeopleFetcherCacheHelper.saveToCache(peopleList, viewerUserCurrentPartyData, typeOfSocialUser, CACHE_KEY);
        }
        this.mUiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.fetchers.blended.OCFollowsFetcher$$ExternalSyntheticLambda2
            @Override // java.lang.Runnable
            public final void run() {
                OCFollowsFetcher.this.m656x9b6ba9ec(peopleList, viewerUserCurrentPartyData);
            }
        });
    }

    /* renamed from: lambda$fetch$2$com-oculus-panelapp-people-fetchers-blended-OCFollowsFetcher, reason: not valid java name */
    public /* synthetic */ void m658xc3e8892a(final long j, final BlendedFollowsQueryResponse blendedFollowsQueryResponse) {
        this.mUiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.fetchers.blended.OCFollowsFetcher$$ExternalSyntheticLambda1
            @Override // java.lang.Runnable
            public final void run() {
                OCFollowsFetcher.this.m657x2faa198b(j, blendedFollowsQueryResponse);
            }
        });
    }

    /* renamed from: lambda$fetch$3$com-oculus-panelapp-people-fetchers-blended-OCFollowsFetcher, reason: not valid java name */
    public /* synthetic */ void m659x5826f8c9(long j, Throwable th) {
        if (th != null) {
            try {
                if (isFetchErrorDueToCancel(th)) {
                }
            } finally {
                updateQueryParamHashCaches();
            }
        }
        ActionId actionId = ActionId.FETCH_OCULUS_FOLLOWS;
        if (th == null) {
            th = new Throwable("Failed to fetch follow list.");
        }
        logFetchFailure(actionId, j, th);
        this.mIsErrored = true;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher, com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean z) {
        this.mFollows = maybeMemoryGateListResults(this.mFollows);
        notifyPeopleListObservers();
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public void refetchData() {
        fetch(Integer.valueOf(this.mFollows.size()));
    }

    @VisibleForTesting
    public void setHasNextPage(boolean z) {
        this.mHasNextPage = z;
    }

    @VisibleForTesting
    public void setLastFollowFetched(String str) {
        this.mLastFollowFetched = str;
    }

    @VisibleForTesting
    public void setNumOfFollowsToFetch(Integer num) {
        this.mNumOfFollowsToFetchPerPage = num;
    }

    public void setOrderBy(@Nullable @XOCOCEntVRFollowersOrderingType String str) {
        this.orderBy = str;
    }

    @VisibleForTesting
    public void setToken(@Nullable Token token) {
        this.mToken = token;
    }

    public OCFollowsFetcher(Context context, MessengerVrLogger messengerVrLogger, SocialTabletMemoryGating socialTabletMemoryGating, OCFollowsLoader oCFollowsLoader, BackgroundThreadExecutor backgroundThreadExecutor, UiThreadExecutor uiThreadExecutor, @Nullable BlendedPeopleFetcherCacheHelper blendedPeopleFetcherCacheHelper, AppState appState) {
        super(context, messengerVrLogger, socialTabletMemoryGating);
        this.mQueryParamHashCaches = new ArrayDeque();
        this.mHasNextPage = false;
        this.mHasReceivedPartyData = false;
        this.mContext = context;
        this.mFetcher = oCFollowsLoader;
        this.mAppState = appState;
        this.mCurrentParty = new BlendedViewerSocialParty();
        this.mFollows = ImmutableList.of();
        this.mBackgroundThreadExecutor = backgroundThreadExecutor;
        this.mUiThreadExecutor = uiThreadExecutor;
        this.mCacheHelper = blendedPeopleFetcherCacheHelper;
        initializeQueryParams();
    }

    @Override // com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher, com.oculus.panelapp.people.fetchers.BaseFetcher, com.oculus.panelapp.people.fetchers.IFetcher
    public void destroy() {
        this.mFollows = ImmutableList.of();
        this.mCurrentParty = null;
        this.mLastFollowFetched = null;
        Token token = this.mToken;
        if (token != null) {
            token.cancel();
            this.mToken = null;
        }
        super.destroy();
    }

    public void fetch(@Nullable Integer num) {
        Integer queryParamHash = getQueryParamHash();
        if (this.mQueryParamHashCaches.peek() == null || !queryParamHash.equals(this.mQueryParamHashCaches.peek())) {
            final long currentTimeMillis = System.currentTimeMillis();
            this.mEnoughDataFetched = false;
            Token token = this.mToken;
            if (token != null) {
                token.cancel();
            }
            BlendedPeopleFetcherCacheHelper blendedPeopleFetcherCacheHelper = this.mCacheHelper;
            if (blendedPeopleFetcherCacheHelper != null) {
                blendedPeopleFetcherCacheHelper.preloadFromCacheOnce(CACHE_KEY, new BlendedPeopleFetcherCacheHelper.PreloadCallback() { // from class: com.oculus.panelapp.people.fetchers.blended.OCFollowsFetcher$$ExternalSyntheticLambda0
                    @Override // com.oculus.panelapp.people.fetchers.blended.BlendedPeopleFetcherCacheHelper.PreloadCallback
                    public final void updateUIWithQueryResult(List list, BlendedViewerSocialParty blendedViewerSocialParty) {
                        OCFollowsFetcher.this.m656x9b6ba9ec(list, blendedViewerSocialParty);
                    }
                });
            }
            this.mQueryParamHashCaches.add(queryParamHash);
            this.mToken = this.mFetcher.fetchBlendedFollowList(num, null, this.orderBy, new Consumer() { // from class: com.oculus.panelapp.people.fetchers.blended.OCFollowsFetcher$$ExternalSyntheticLambda3
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    OCFollowsFetcher.this.m658xc3e8892a(currentTimeMillis, (BlendedFollowsQueryResponse) obj);
                }
            }, new Consumer() { // from class: com.oculus.panelapp.people.fetchers.blended.OCFollowsFetcher$$ExternalSyntheticLambda4
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    OCFollowsFetcher.this.m659x5826f8c9(currentTimeMillis, (Throwable) obj);
                }
            });
        }
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcherWithPagination
    public void fetchMore() {
        if (!hasMore() || this.mMemoryGating.shouldGate() || this.mLastFollowFetched == null || this.mNumOfFollowsToFetchPerPage == null || !getEnoughDataFetched()) {
            return;
        }
        this.mEnoughDataFetched = false;
        fetch(Integer.valueOf(this.mFollows.size() + this.mNumOfFollowsToFetchPerPage.intValue()));
    }

    @VisibleForTesting
    public void setFollows(List<? extends SocialUser> list) {
        list.size();
        this.mFollows = maybeMemoryGateListResults(ImmutableList.A0A(list));
        C1Ge.A19(this);
    }
}
