package com.oculus.panelapp.people.fetchers.blended;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.socialtablet.fetchers.OCFollowersLoader;
import com.oculus.common.socialtablet.memory.SocialTabletMemoryGating;
import com.oculus.graphql.oculus.people.BlendedFollowersQueryResponse;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.data.AppState;
import com.oculus.panelapp.people.data.BlendedFollowersQueryResponseHelper;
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
import java.util.List;
import java.util.Queue;
import java.util.function.Consumer;
import kotlin.C1Ge;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCFollowersFetcher extends ViewerSocialPartyFetcher implements IFetcherWithPagination {
    public static final String CACHE_KEY = "followersfetcher";
    public static final int DEFAULT_FOLLOWERS_FETCH_COUNT = 20;
    public static final String TAG = LoggingUtil.tag(OCFollowersFetcher.class);
    public final AppState mAppState;
    public final BackgroundThreadExecutor mBackgroundThreadExecutor;

    @Nullable
    public BlendedPeopleFetcherCacheHelper mCacheHelper;
    public final Context mContext;

    @Nullable
    public BlendedViewerSocialParty mCurrentParty;
    public final OCFollowersLoader mFetcher;
    public ImmutableList<SocialUser> mFollowers;
    public boolean mHasNextPage;
    public boolean mHasReceivedPartyData;

    @Nullable
    public String mLastFollowerFetched;

    @Nullable
    public Integer mNumOfFollowersToFetchPerPage;
    public final Queue<Integer> mQueryParamHashCaches;

    @Nullable
    public Token mToken;
    public final UiThreadExecutor mUiThreadExecutor;

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: updateUIWithQueryResult, reason: merged with bridge method [inline-methods] */
    public void m651xbfeb5b99(List<? extends SocialUser> list, @Nullable BlendedViewerSocialParty blendedViewerSocialParty) {
        this.mIsErrored = false;
        setFollowers(list);
        setParty(blendedViewerSocialParty);
        updateQueryParamHashCaches();
    }

    @Override // com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher
    public void addUserToInvitedList(SocialUser socialUser) {
    }

    public void loadFollowers() {
        this.mEnoughDataFetched = false;
        notifyPeopleListObservers();
        fetch(this.mNumOfFollowersToFetchPerPage);
    }

    @VisibleForTesting
    public void setParty(@Nullable BlendedViewerSocialParty blendedViewerSocialParty) {
        this.mHasReceivedPartyData = true;
        this.mCurrentParty = blendedViewerSocialParty;
        notifyUserObservers(null);
    }

    private Integer getQueryParamHash() {
        return Integer.valueOf(C1Gf.A05(this.mLastFollowerFetched, this.mFollowers));
    }

    private void initializeQueryParams() {
        this.mNumOfFollowersToFetchPerPage = 20;
    }

    private void updateQueryParamHashCaches() {
        if (this.mQueryParamHashCaches.isEmpty()) {
            return;
        }
        this.mQueryParamHashCaches.remove();
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcher
    public List<SocialUser> getData() {
        return this.mFollowers;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public String getLoggingTag() {
        return TAG;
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

    /* renamed from: lambda$fetch$1$com-oculus-panelapp-people-fetchers-blended-OCFollowersFetcher, reason: not valid java name */
    public /* synthetic */ void m652x3e4c5f78(long j, BlendedFollowersQueryResponse blendedFollowersQueryResponse) {
        logFetchSuccess(ActionId.FETCH_OCULUS_FOLLOWERS, j);
        final List<SimileSocialUser> peopleList = BlendedFollowersQueryResponseHelper.getPeopleList(this.mContext, blendedFollowersQueryResponse);
        final BlendedViewerSocialParty viewerUserCurrentPartyData = BlendedFollowersQueryResponseHelper.getViewerUserCurrentPartyData(blendedFollowersQueryResponse);
        BlendedPeopleFetcherCacheHelper.TypeOfSocialUser typeOfSocialUser = BlendedPeopleFetcherCacheHelper.TypeOfSocialUser.SIMILE_SOCIAL_USER;
        this.mHasNextPage = BlendedFollowersQueryResponseHelper.getHasNextPage(blendedFollowersQueryResponse);
        this.mLastFollowerFetched = BlendedFollowersQueryResponseHelper.getPageEndCursor(blendedFollowersQueryResponse);
        peopleList.size();
        this.mHasReceivedPartyData = true;
        this.mAppState.isInParty = (viewerUserCurrentPartyData == null || viewerUserCurrentPartyData.getId() == null) ? false : true;
        BlendedPeopleFetcherCacheHelper blendedPeopleFetcherCacheHelper = this.mCacheHelper;
        if (blendedPeopleFetcherCacheHelper != null) {
            blendedPeopleFetcherCacheHelper.saveToCache(peopleList, viewerUserCurrentPartyData, typeOfSocialUser, CACHE_KEY);
        }
        this.mUiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.fetchers.blended.OCFollowersFetcher$$ExternalSyntheticLambda2
            @Override // java.lang.Runnable
            public final void run() {
                OCFollowersFetcher.this.m651xbfeb5b99(peopleList, viewerUserCurrentPartyData);
            }
        });
    }

    /* renamed from: lambda$fetch$2$com-oculus-panelapp-people-fetchers-blended-OCFollowersFetcher, reason: not valid java name */
    public /* synthetic */ void m653xbcad6357(final long j, final BlendedFollowersQueryResponse blendedFollowersQueryResponse) {
        this.mUiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.fetchers.blended.OCFollowersFetcher$$ExternalSyntheticLambda1
            @Override // java.lang.Runnable
            public final void run() {
                OCFollowersFetcher.this.m652x3e4c5f78(j, blendedFollowersQueryResponse);
            }
        });
    }

    /* renamed from: lambda$fetch$3$com-oculus-panelapp-people-fetchers-blended-OCFollowersFetcher, reason: not valid java name */
    public /* synthetic */ void m654x3b0e6736(long j, Throwable th) {
        if (th != null) {
            try {
                if (isFetchErrorDueToCancel(th)) {
                }
            } finally {
                updateQueryParamHashCaches();
            }
        }
        ActionId actionId = ActionId.FETCH_OCULUS_FOLLOWERS;
        if (th == null) {
            th = new Throwable("Failed to fetch follower list.");
        }
        logFetchFailure(actionId, j, th);
        this.mIsErrored = true;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher, com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean z) {
        this.mFollowers = maybeMemoryGateListResults(this.mFollowers);
        notifyPeopleListObservers();
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public void refetchData() {
        fetch(Integer.valueOf(this.mFollowers.size()));
    }

    @VisibleForTesting
    public void setHasNextPage(boolean z) {
        this.mHasNextPage = z;
    }

    @VisibleForTesting
    public void setLastFollowerFetched(String str) {
        this.mLastFollowerFetched = str;
    }

    @VisibleForTesting
    public void setNumOfFollowersToFetch(Integer num) {
        this.mNumOfFollowersToFetchPerPage = num;
    }

    public OCFollowersFetcher(Context context, MessengerVrLogger messengerVrLogger, SocialTabletMemoryGating socialTabletMemoryGating, OCFollowersLoader oCFollowersLoader, BackgroundThreadExecutor backgroundThreadExecutor, UiThreadExecutor uiThreadExecutor, @Nullable BlendedPeopleFetcherCacheHelper blendedPeopleFetcherCacheHelper, AppState appState) {
        super(context, messengerVrLogger, socialTabletMemoryGating);
        this.mQueryParamHashCaches = new ArrayDeque();
        this.mHasNextPage = false;
        this.mHasReceivedPartyData = false;
        this.mContext = context;
        this.mFetcher = oCFollowersLoader;
        this.mAppState = appState;
        this.mCurrentParty = new BlendedViewerSocialParty();
        this.mFollowers = ImmutableList.of();
        this.mBackgroundThreadExecutor = backgroundThreadExecutor;
        this.mUiThreadExecutor = uiThreadExecutor;
        this.mCacheHelper = blendedPeopleFetcherCacheHelper;
        initializeQueryParams();
    }

    @Override // com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher, com.oculus.panelapp.people.fetchers.BaseFetcher, com.oculus.panelapp.people.fetchers.IFetcher
    public void destroy() {
        this.mFollowers = ImmutableList.of();
        this.mCurrentParty = null;
        this.mLastFollowerFetched = null;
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
                blendedPeopleFetcherCacheHelper.preloadFromCacheOnce(CACHE_KEY, new BlendedPeopleFetcherCacheHelper.PreloadCallback() { // from class: com.oculus.panelapp.people.fetchers.blended.OCFollowersFetcher$$ExternalSyntheticLambda0
                    @Override // com.oculus.panelapp.people.fetchers.blended.BlendedPeopleFetcherCacheHelper.PreloadCallback
                    public final void updateUIWithQueryResult(List list, BlendedViewerSocialParty blendedViewerSocialParty) {
                        OCFollowersFetcher.this.m651xbfeb5b99(list, blendedViewerSocialParty);
                    }
                });
            }
            this.mQueryParamHashCaches.add(queryParamHash);
            this.mToken = this.mFetcher.fetchBlendedFollowerList(num, null, new Consumer() { // from class: com.oculus.panelapp.people.fetchers.blended.OCFollowersFetcher$$ExternalSyntheticLambda3
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    OCFollowersFetcher.this.m653xbcad6357(currentTimeMillis, (BlendedFollowersQueryResponse) obj);
                }
            }, new Consumer() { // from class: com.oculus.panelapp.people.fetchers.blended.OCFollowersFetcher$$ExternalSyntheticLambda4
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    OCFollowersFetcher.this.m654x3b0e6736(currentTimeMillis, (Throwable) obj);
                }
            });
        }
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcherWithPagination
    public void fetchMore() {
        if (!hasMore() || this.mMemoryGating.shouldGate() || this.mLastFollowerFetched == null || this.mNumOfFollowersToFetchPerPage == null || !getEnoughDataFetched()) {
            return;
        }
        this.mEnoughDataFetched = false;
        fetch(Integer.valueOf(this.mFollowers.size() + this.mNumOfFollowersToFetchPerPage.intValue()));
    }

    @VisibleForTesting
    public void setFollowers(List<? extends SocialUser> list) {
        list.size();
        this.mFollowers = maybeMemoryGateListResults(ImmutableList.A0A(list));
        C1Ge.A19(this);
    }
}
