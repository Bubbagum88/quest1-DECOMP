package com.oculus.panelapp.people.fetchers.blended;

import android.content.Context;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.memory.SocialTabletMemoryGating;
import com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.BlendedPeopleProfileType;
import com.oculus.panelapp.people.data.FBFetchBlendedFriendListResponseHelper;
import com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper;
import com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper;
import com.oculus.panelapp.people.data.OCGraphQLManager;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.fetchers.FetcherPriority;
import com.oculus.panelapp.people.fetchers.IFetcherWithPagination;
import com.oculus.panelapp.people.fetchers.ISearchFetcher;
import com.oculus.panelapp.people.fetchers.blended.BlendedFriendListFetcher;
import com.oculus.panelapp.people.fetchers.blended.BlendedSearchFetcher;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import java.util.HashMap;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.InterfaceC02530ar;

/* loaded from: classes2.dex */
public class BlendedSearchFetcher extends BaseFetcher implements ISearchFetcher, IFetcherWithPagination {
    public static final int DEFAULT_RESULTS_COUNT = 10;
    public static final String TAG = LoggingUtil.tag(BlendedSearchFetcher.class);
    public Context mContext;

    @VisibleForTesting
    public BlendedFriendListFetcher mFriendListFetcher;
    public List<SocialUser> mFullFriendsList;
    public int mFullFriendsListCount;
    public int mFullSearchResultsCount;
    public boolean mHasNextPage;
    public boolean mIsFetching;

    @Nullable
    public String mLastFetchedResultIdentifier;
    public MessengerVrLogger mMessengerVrLogger;
    public OCGraphQLManager mOCGraphQLManager;
    public ImmutableList<SocialUser> mSearchResults;
    public String mSearchSessionId;
    public String mSearchString;

    /* renamed from: com.oculus.panelapp.people.fetchers.blended.BlendedSearchFetcher$1, reason: invalid class name */
    public class AnonymousClass1 implements BlendedFriendListFetcher.OnFetchCompleted {
        public final /* synthetic */ long val$start;

        public AnonymousClass1(long j) {
            this.val$start = j;
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-people-fetchers-blended-BlendedSearchFetcher$1, reason: not valid java name */
        public /* synthetic */ void m648x4c9ca2a5(List list) {
            BlendedSearchFetcher blendedSearchFetcher = BlendedSearchFetcher.this;
            blendedSearchFetcher.mIsErrored = false;
            blendedSearchFetcher.addFriends(list, AnonymousClass001.A1X(blendedSearchFetcher.mLastFetchedResultIdentifier));
            BlendedSearchFetcher.this.mIsFetching = false;
        }

        @Override // com.oculus.panelapp.people.fetchers.blended.BlendedFriendListFetcher.OnFetchCompleted
        public void onFailure(@Nullable Throwable th) {
            BlendedSearchFetcher blendedSearchFetcher = BlendedSearchFetcher.this;
            ActionId actionId = ActionId.FETCH_BLENDED_FRIENDS;
            long j = this.val$start;
            if (th == null) {
                th = new Throwable("Failed to fetch people list.");
            }
            blendedSearchFetcher.logFetchFailure(actionId, j, th);
            BlendedSearchFetcher.this.mIsErrored = true;
        }

        @Override // com.oculus.panelapp.people.fetchers.blended.BlendedFriendListFetcher.OnFetchCompleted
        public void onSuccess(InterfaceC02530ar interfaceC02530ar) {
            final List peopleList;
            BlendedSearchFetcher blendedSearchFetcher;
            String pageEndCursor;
            BlendedSearchFetcher blendedSearchFetcher2 = BlendedSearchFetcher.this;
            ActionId actionId = ActionId.FETCH_BLENDED_FRIENDS;
            blendedSearchFetcher2.logFetchSuccess(actionId, this.val$start);
            if (interfaceC02530ar instanceof FBFetchBlendedFriendListResponse) {
                FBFetchBlendedFriendListResponse fBFetchBlendedFriendListResponse = (FBFetchBlendedFriendListResponse) interfaceC02530ar;
                peopleList = FBFetchBlendedFriendListResponseHelper.getVrFriendsList(fBFetchBlendedFriendListResponse, BlendedSearchFetcher.this.mContext);
                BlendedSearchFetcher.this.mFullFriendsListCount = FBFetchBlendedFriendListResponseHelper.getVrFriendCount(fBFetchBlendedFriendListResponse);
                BlendedSearchFetcher.this.mHasNextPage = FBFetchBlendedFriendListResponseHelper.getHasNextPage(fBFetchBlendedFriendListResponse);
                blendedSearchFetcher = BlendedSearchFetcher.this;
                pageEndCursor = FBFetchBlendedFriendListResponseHelper.getPageEndCursor(fBFetchBlendedFriendListResponse);
            } else {
                if (!(interfaceC02530ar instanceof OCFetchBlendedPeopleListResponse)) {
                    BlendedSearchFetcher blendedSearchFetcher3 = BlendedSearchFetcher.this;
                    blendedSearchFetcher3.mIsErrored = true;
                    blendedSearchFetcher3.logFetchFailure(actionId, this.val$start, new Throwable(AnonymousClass001.A0W(interfaceC02530ar.getClass(), AnonymousClass001.A0j("GraphQL response of %s type is not supported"))));
                    return;
                }
                OCFetchBlendedPeopleListResponse oCFetchBlendedPeopleListResponse = (OCFetchBlendedPeopleListResponse) interfaceC02530ar;
                peopleList = OCFetchBlendedPeopleListResponseHelper.getPeopleList(oCFetchBlendedPeopleListResponse, BlendedSearchFetcher.this.mContext);
                BlendedSearchFetcher.this.mFullFriendsListCount = OCFetchBlendedPeopleListResponseHelper.getPeopleListCount(oCFetchBlendedPeopleListResponse);
                BlendedSearchFetcher.this.mHasNextPage = OCFetchBlendedPeopleListResponseHelper.getHasNextPage(oCFetchBlendedPeopleListResponse);
                blendedSearchFetcher = BlendedSearchFetcher.this;
                pageEndCursor = OCFetchBlendedPeopleListResponseHelper.getPageEndCursor(oCFetchBlendedPeopleListResponse);
            }
            blendedSearchFetcher.mLastFetchedResultIdentifier = pageEndCursor;
            UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.people.fetchers.blended.BlendedSearchFetcher$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    BlendedSearchFetcher.AnonymousClass1.this.m648x4c9ca2a5(peopleList);
                }
            });
        }
    }

    /* renamed from: com.oculus.panelapp.people.fetchers.blended.BlendedSearchFetcher$2, reason: invalid class name */
    public class AnonymousClass2 implements OCGraphQLManager.OnFetchCompleted<OCFetchBlendedPeopleSearchResponse> {
        public final /* synthetic */ long val$start;

        public AnonymousClass2(long j) {
            this.val$start = j;
        }

        /* renamed from: lambda$onFailure$1$com-oculus-panelapp-people-fetchers-blended-BlendedSearchFetcher$2, reason: not valid java name */
        public /* synthetic */ void m649x478d41de() {
            BlendedSearchFetcher.this.mIsErrored = true;
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-people-fetchers-blended-BlendedSearchFetcher$2, reason: not valid java name */
        public /* synthetic */ void m650x4c9ca2a6(OCFetchBlendedPeopleSearchResponse oCFetchBlendedPeopleSearchResponse) {
            BlendedSearchFetcher blendedSearchFetcher = BlendedSearchFetcher.this;
            blendedSearchFetcher.mIsErrored = false;
            blendedSearchFetcher.setSearchResults(OCFetchBlendedPeopleSearchResponseHelper.getUserDataFromQueryResponse(oCFetchBlendedPeopleSearchResponse, blendedSearchFetcher.mContext), AnonymousClass001.A1X(BlendedSearchFetcher.this.mLastFetchedResultIdentifier));
            BlendedSearchFetcher.this.mFullSearchResultsCount = OCFetchBlendedPeopleSearchResponseHelper.getSearchResultTotalCount(oCFetchBlendedPeopleSearchResponse);
            BlendedSearchFetcher.this.mHasNextPage = OCFetchBlendedPeopleSearchResponseHelper.getHasNextPage(oCFetchBlendedPeopleSearchResponse);
            BlendedSearchFetcher.this.mLastFetchedResultIdentifier = OCFetchBlendedPeopleSearchResponseHelper.getPageEndCursor(oCFetchBlendedPeopleSearchResponse);
            BlendedSearchFetcher.this.mIsFetching = false;
        }

        @Override // com.oculus.panelapp.people.data.OCGraphQLManager.OnFetchCompleted
        public void onFailure(@Nullable Throwable th) {
            Log.e(BlendedSearchFetcher.TAG, "failed to load search results");
            BlendedSearchFetcher.this.logFetchFailure(ActionId.FETCH_BLENDED_SEARCH_RESULTS, this.val$start, th, new HashMap<String, String>() { // from class: com.oculus.panelapp.people.fetchers.blended.BlendedSearchFetcher.2.1
                {
                    put(LoggingConstants.SEARCH_STRING, BlendedSearchFetcher.this.getSearchString());
                    put(LoggingConstants.SEARCH_SESSION_ID, BlendedSearchFetcher.this.getSearchSessionID());
                    put("source", SourceConstants.BLENDED_PEOPLE_SEARCH_REFERRER_ROUTE);
                }
            });
            UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.people.fetchers.blended.BlendedSearchFetcher$2$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    BlendedSearchFetcher.AnonymousClass2.this.m649x478d41de();
                }
            });
        }

        @Override // com.oculus.panelapp.people.data.OCGraphQLManager.OnFetchCompleted
        public void onSuccess(final OCFetchBlendedPeopleSearchResponse oCFetchBlendedPeopleSearchResponse) {
            BlendedSearchFetcher.this.mSearchSessionId = OCFetchBlendedPeopleSearchResponseHelper.getSessionId(oCFetchBlendedPeopleSearchResponse);
            BlendedSearchFetcher.this.logFetchSuccessWithExtraSearchFields(ActionId.FETCH_BLENDED_SEARCH_RESULTS, this.val$start);
            UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.people.fetchers.blended.BlendedSearchFetcher$2$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    BlendedSearchFetcher.AnonymousClass2.this.m650x4c9ca2a6(oCFetchBlendedPeopleSearchResponse);
                }
            });
        }
    }

    private void fetchSearchResults() {
        if (this.mIsFetching) {
            return;
        }
        this.mIsFetching = true;
        this.mOCGraphQLManager.fetchBlendedPeopleSearchResult(this.mSearchString, 10, this.mLastFetchedResultIdentifier, new AnonymousClass2(System.currentTimeMillis()));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logFetchSuccessWithExtraSearchFields(ActionId actionId, long j) {
        MessengerVrLogger messengerVrLogger = this.mMessengerVrLogger;
        if (messengerVrLogger != null) {
            messengerVrLogger.logActionSuccess(actionId, ClickEventButtonId.NO_BUTTON, SurfaceType.BACKGROUND_FETCHER, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), j), LoggingConstants.SEARCH_STRING, this.mSearchString, LoggingConstants.SEARCH_SESSION_ID, this.mSearchSessionId, "source", SourceConstants.BLENDED_PEOPLE_SEARCH_REFERRER_ROUTE);
        }
    }

    @VisibleForTesting
    public void addFriends(List<? extends SocialUser> list, boolean z) {
        ImmutableList build;
        if (z) {
            build = ImmutableList.A0A(list);
        } else {
            ImmutableList.Builder A02 = ImmutableList.A02();
            A02.A02(this.mFullFriendsList);
            A02.A02(list);
            build = A02.build();
        }
        this.mFullFriendsList = build;
        if (TextUtils.isEmpty(this.mSearchString)) {
            this.mEnoughDataFetched = true;
        }
        notifyPeopleListObservers();
    }

    public void fetchAllFriends() {
        if (this.mIsFetching) {
            return;
        }
        this.mIsFetching = true;
        this.mEnoughDataFetched = false;
        long currentTimeMillis = System.currentTimeMillis();
        this.mFriendListFetcher.fetchBlendedFriendList(10, this.mLastFetchedResultIdentifier, ImmutableList.A07(BlendedPeopleProfileType.FACEBOOK.toString(), BlendedPeopleProfileType.OCULUS.toString()), ImmutableList.of(), AnonymousClass000.A00(4), new AnonymousClass1(currentTimeMillis));
    }

    @Override // com.oculus.panelapp.people.fetchers.ISearchFetcher
    public int getCount() {
        return TextUtils.isEmpty(this.mSearchString) ? this.mFullFriendsListCount : this.mFullSearchResultsCount;
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcher
    public List<SocialUser> getData() {
        return TextUtils.isEmpty(this.mSearchString) ? this.mFullFriendsList : this.mSearchResults;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public String getLoggingTag() {
        return TAG;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public FetcherPriority getRefetchPriority() {
        return FetcherPriority.HIGH;
    }

    @Override // com.oculus.panelapp.people.fetchers.ISearchFetcher
    public String getSearchSessionID() {
        return this.mSearchSessionId;
    }

    @Override // com.oculus.panelapp.people.fetchers.ISearchFetcher
    public String getSearchString() {
        return this.mSearchString;
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcherWithPagination
    public boolean hasMore() {
        return this.mHasNextPage;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher, com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean z) {
        this.mSearchResults = maybeMemoryGateListResults(this.mSearchResults);
        notifyPeopleListObservers();
    }

    @Override // com.oculus.panelapp.people.fetchers.ISearchFetcher
    public void searchForUser(String str) {
        String str2 = this.mSearchString;
        if (str2 == null || !str2.equals(str)) {
            this.mSearchString = str;
            this.mSearchSessionId = null;
            this.mEnoughDataFetched = false;
            this.mLastFetchedResultIdentifier = null;
            if (TextUtils.isEmpty(str)) {
                setSearchResults(ImmutableList.of(), true);
            } else {
                fetchSearchResults();
            }
        }
    }

    @VisibleForTesting
    public void setIsFetching(boolean z) {
        this.mIsFetching = z;
    }

    @VisibleForTesting
    public void setSearchResults(List<? extends SocialUser> list, boolean z) {
        ImmutableList<SocialUser> build;
        if (z) {
            build = ImmutableList.A0A(list);
        } else {
            ImmutableList.Builder A02 = ImmutableList.A02();
            A02.A02(this.mSearchResults);
            A02.A02(list);
            build = A02.build();
        }
        this.mSearchResults = maybeMemoryGateListResults(build);
        C1Ge.A19(this);
    }

    public BlendedSearchFetcher(Context context, OCGraphQLManager oCGraphQLManager, BlendedFriendListFetcher blendedFriendListFetcher, MessengerVrLogger messengerVrLogger, SocialTabletMemoryGating socialTabletMemoryGating) {
        super(context, messengerVrLogger, socialTabletMemoryGating);
        this.mContext = context;
        this.mMessengerVrLogger = messengerVrLogger;
        this.mOCGraphQLManager = oCGraphQLManager;
        this.mFriendListFetcher = blendedFriendListFetcher;
        this.mSearchResults = ImmutableList.of();
        this.mFullFriendsList = ImmutableList.of();
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher, com.oculus.panelapp.people.fetchers.IFetcher
    public void destroy() {
        this.mSearchResults = ImmutableList.of();
        this.mFullFriendsList = ImmutableList.of();
        super.destroy();
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcherWithPagination
    public void fetchMore() {
        if (!hasMore() || this.mMemoryGating.shouldGate()) {
            return;
        }
        if (TextUtils.isEmpty(this.mSearchString)) {
            fetchAllFriends();
        } else {
            fetchSearchResults();
        }
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public void refetchData() {
        getData();
    }
}
