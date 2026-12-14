package com.oculus.panelapp.people.views;

import android.content.Context;
import android.os.Handler;
import android.text.TextUtils;
import android.util.Log;
import android.view.View;
import android.view.ViewStub;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.devicelocale.DeviceLocaleUtil;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleSearchViewBinding;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.fetchers.ISearchFetcher;
import com.oculus.panelapp.people.fetchers.PeopleListDataObserver;
import com.oculus.panelapp.people.recentlymet.RecentlyMetViewModel;
import com.oculus.socialplatform.R;
import java.util.List;
import java.util.Locale;
import java.util.function.Consumer;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C0GH;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C3w7;
import kotlin.C3xZ;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleSearchView implements PeopleViewUpdateListener, PeopleListDataObserver {
    public static final long SEARCH_TYPING_DELAY_MS = 1000;
    public static final String TAG = LoggingUtil.tag(PeopleSearchView.class);

    @Nullable
    @VisibleForTesting
    public PeopleSearchViewBinding mBinding;
    public final Context mContext;

    @VisibleForTesting
    public PeopleViewType mCurrentViewType;
    public final BaseFetcher mFriendsFetcher;

    @VisibleForTesting
    public PeopleConnectionListView mFriendsListView;
    public final PeopleTabletPanelApp mPanelApp;

    @Nullable
    @VisibleForTesting
    public C0GH mRecyclerViewScrollListener;
    public final ISearchFetcher mSearchFetcher;

    @VisibleForTesting
    public PeopleConnectionListView mSearchListView;
    public final PeopleSearchViewModel mSearchViewModel;
    public final C3w7 mViewStubProxy;
    public final PeopleViewUpdateListener mViewUpdateListener;
    public final Handler mHandler = new Handler();

    @VisibleForTesting
    public List<SocialUser> data = AnonymousClass001.A0m();

    private boolean isSearchStringEmpty() {
        return TextUtils.isEmpty(this.mSearchFetcher.getSearchString());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isUserMatchSearch(SocialUser socialUser) {
        Locale locale = DeviceLocaleUtil.getLocale(this.mContext);
        String lowerCase = this.mSearchFetcher.getSearchString().toLowerCase(locale);
        String alias = socialUser.getAlias();
        if (alias != null && alias.toLowerCase(locale).startsWith(lowerCase)) {
            return true;
        }
        String str = socialUser.mName;
        if (str != null && str.toLowerCase(locale).startsWith(lowerCase)) {
            return true;
        }
        String displayName = socialUser.getDisplayName();
        return displayName != null && displayName.toLowerCase(locale).startsWith(lowerCase);
    }

    private List<SocialUser> populateAllConnections() {
        List<SocialUser> data = this.mFriendsFetcher.getData();
        this.data = data;
        if (data.isEmpty()) {
            this.data = this.mSearchFetcher.getData();
        }
        return this.data;
    }

    private List<SocialUser> populateSearchResults() {
        List<SocialUser> data = this.mSearchFetcher.getData();
        return data.isEmpty() ? AnonymousClass001.A0v(this.data.stream().filter(new Predicate() { // from class: com.oculus.panelapp.people.views.PeopleSearchView$$ExternalSyntheticLambda4
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                boolean isUserMatchSearch;
                isUserMatchSearch = PeopleSearchView.this.isUserMatchSearch((SocialUser) obj);
                return isUserMatchSearch;
            }
        })) : data;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void searchText(final String str) {
        this.mHandler.removeCallbacksAndMessages(null);
        setLoadingState(true);
        this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.panelapp.people.views.PeopleSearchView$$ExternalSyntheticLambda2
            @Override // java.lang.Runnable
            public final void run() {
                PeopleSearchView.this.m706x4e937d1c(str);
            }
        }, 1000L);
    }

    private void showFriendsListView() {
        PeopleSearchViewBinding peopleSearchViewBinding = this.mBinding;
        if (peopleSearchViewBinding != null) {
            if (peopleSearchViewBinding.peopleList.getChildCount() != 0) {
                if (this.mBinding.peopleList.getChildAt(0) == this.mFriendsListView) {
                    return;
                }
                PeopleConnectionListView peopleConnectionListView = this.mSearchListView;
                if (peopleConnectionListView != null) {
                    this.mBinding.peopleList.removeView(peopleConnectionListView);
                }
            }
            if (this.mBinding.peopleList.getChildCount() == 0) {
                this.mBinding.peopleList.addView(this.mFriendsListView, C1Gf.A0B());
            }
        }
    }

    private void showSearchListView() {
        PeopleSearchViewBinding peopleSearchViewBinding = this.mBinding;
        if (peopleSearchViewBinding != null) {
            if (peopleSearchViewBinding.peopleList.getChildCount() != 0) {
                if (this.mBinding.peopleList.getChildAt(0) == this.mSearchListView) {
                    return;
                }
                PeopleConnectionListView peopleConnectionListView = this.mFriendsListView;
                if (peopleConnectionListView != null) {
                    this.mBinding.peopleList.removeView(peopleConnectionListView);
                }
            }
            if (this.mBinding.peopleList.getChildCount() == 0) {
                this.mBinding.peopleList.addView(this.mSearchListView, C1Gf.A0B());
            }
        }
    }

    public void destroy() {
        if (this.mBinding != null) {
            this.mHandler.removeCallbacksAndMessages(null);
            PeopleTabletPanelApp peopleTabletPanelApp = this.mPanelApp;
            peopleTabletPanelApp.releaseSearchFetcher();
            peopleTabletPanelApp.releaseFriendsFetcher();
            this.mSearchFetcher.removePeopleListObserver(this);
            this.mFriendsFetcher.removePeopleListObserver(this);
            this.mBinding.peopleSearchTopBar.destroy();
        }
    }

    public ISearchFetcher getActiveFetcher() {
        return this.mSearchFetcher;
    }

    /* renamed from: lambda$onPeopleListsUpdated$0$com-oculus-panelapp-people-views-PeopleSearchView, reason: not valid java name */
    public /* synthetic */ void m705x4409e67a() {
        PeopleViewType peopleViewType = this.mCurrentViewType;
        if (peopleViewType != null) {
            onUpdatePeopleViewType(peopleViewType);
        }
    }

    /* renamed from: lambda$searchText$1$com-oculus-panelapp-people-views-PeopleSearchView, reason: not valid java name */
    public /* synthetic */ void m706x4e937d1c(String str) {
        this.mSearchFetcher.searchForUser(str);
    }

    public void onHide() {
        PeopleSearchViewBinding peopleSearchViewBinding = this.mBinding;
        if (peopleSearchViewBinding == null || this.mViewStubProxy.A00 == null) {
            return;
        }
        peopleSearchViewBinding.peopleSearchView.setVisibility(8);
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleListDataObserver
    public void onPeopleListsUpdated() {
        this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.people.views.PeopleSearchView$$ExternalSyntheticLambda1
            @Override // java.lang.Runnable
            public final void run() {
                PeopleSearchView.this.m705x4409e67a();
            }
        });
    }

    public void onShow() {
        ViewStub viewStub = this.mViewStubProxy.A02;
        if (viewStub != null) {
            viewStub.inflate();
            return;
        }
        PeopleSearchViewBinding peopleSearchViewBinding = this.mBinding;
        if (peopleSearchViewBinding != null) {
            peopleSearchViewBinding.peopleSearchView.setVisibility(0);
        }
    }

    @Override // com.oculus.panelapp.people.views.PeopleViewUpdateListener
    public void onUpdatePeopleViewType(PeopleViewType peopleViewType) {
        PeopleConnectionListView peopleConnectionListView;
        List<SocialUser> populateSearchResults;
        PeopleSearchViewBinding peopleSearchViewBinding = this.mBinding;
        if (peopleSearchViewBinding != null) {
            this.mCurrentViewType = peopleViewType;
            ISearchFetcher iSearchFetcher = this.mSearchFetcher;
            peopleSearchViewBinding.peopleSearchTopBar.showSearchBar();
            boolean z = !iSearchFetcher.getEnoughDataFetched();
            setLoadingState(z);
            if (z) {
                return;
            }
            if (iSearchFetcher.getIsErrored()) {
                this.mPanelApp.getLogger().logImpressionFailure(peopleViewType.getLoggingSurfaceType(), RecentlyMetViewModel.ERROR_MESSAGE);
                return;
            }
            if (iSearchFetcher.hasNoData()) {
                boolean z2 = !this.mPanelApp.isInitialized();
                setLoadingState(z2);
                if (z2) {
                    return;
                }
            }
            if (isSearchStringEmpty()) {
                showFriendsListView();
                peopleConnectionListView = this.mFriendsListView;
                populateSearchResults = populateAllConnections();
            } else {
                showSearchListView();
                peopleConnectionListView = this.mSearchListView;
                populateSearchResults = populateSearchResults();
            }
            peopleConnectionListView.update(populateSearchResults);
        }
    }

    @VisibleForTesting
    public boolean setLoadingState(boolean z) {
        this.mSearchViewModel.mIsLoading = z;
        PeopleSearchViewBinding peopleSearchViewBinding = this.mBinding;
        if (peopleSearchViewBinding != null) {
            peopleSearchViewBinding.invalidateAll();
            this.mBinding.peopleList.setVisibility(z ? 8 : 0);
        }
        return z;
    }

    public void showUpsellSearch(int i) {
        PeopleSearchViewBinding peopleSearchViewBinding = this.mBinding;
        if (peopleSearchViewBinding != null) {
            peopleSearchViewBinding.peopleSearchTopBar.showUpsellSearch(i);
        }
    }

    public PeopleSearchView(Context context, PeopleTabletPanelApp peopleTabletPanelApp, PeopleViewUpdateListener peopleViewUpdateListener, C3w7 c3w7) {
        this.mContext = context;
        this.mPanelApp = peopleTabletPanelApp;
        this.mViewUpdateListener = peopleViewUpdateListener;
        this.mViewStubProxy = c3w7;
        c3w7.A00(new ViewStub.OnInflateListener() { // from class: com.oculus.panelapp.people.views.PeopleSearchView$$ExternalSyntheticLambda0
            @Override // android.view.ViewStub.OnInflateListener
            public final void onInflate(ViewStub viewStub, View view) {
                PeopleSearchView.this.initialize(viewStub, view);
            }
        });
        this.mFriendsListView = new PeopleConnectionListView(context);
        this.mSearchListView = new PeopleConnectionListView(context);
        ISearchFetcher acquireSearchFetcher = peopleTabletPanelApp.acquireSearchFetcher();
        this.mSearchFetcher = acquireSearchFetcher;
        acquireSearchFetcher.registerPeopleListObserver(this);
        BaseFetcher acquireFriendsFetcher = peopleTabletPanelApp.acquireFriendsFetcher();
        this.mFriendsFetcher = acquireFriendsFetcher;
        acquireFriendsFetcher.registerPeopleListObserver(this);
        this.mSearchViewModel = new PeopleSearchViewModel(peopleTabletPanelApp.mIsControlBarEnabled);
        this.mCurrentViewType = PeopleViewType.SEARCH;
    }

    @Initializer
    public void initialize(ViewStub viewStub, View view) {
        PeopleSearchViewBinding peopleSearchViewBinding = (PeopleSearchViewBinding) C3xZ.A01(view);
        this.mBinding = peopleSearchViewBinding;
        if (peopleSearchViewBinding == null) {
            Log.e(TAG, "Initialized before inflated");
            return;
        }
        peopleSearchViewBinding.peopleSearchTopBar.initialize(this.mPanelApp, this.mViewUpdateListener, new Consumer() { // from class: com.oculus.panelapp.people.views.PeopleSearchView$$ExternalSyntheticLambda3
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                PeopleSearchView.this.searchText((String) obj);
            }
        });
        this.mBinding.peopleSearchTopBar.setClearButtonTag("social_tablet_search_clear_btn_tag");
        PeopleConnectionListView peopleConnectionListView = this.mFriendsListView;
        PeopleTabletPanelApp peopleTabletPanelApp = this.mPanelApp;
        BaseFetcher acquireFriendsFetcher = peopleTabletPanelApp.acquireFriendsFetcher();
        PeopleTabletPanelApp peopleTabletPanelApp2 = this.mPanelApp;
        PeopleViewType peopleViewType = PeopleViewType.SEARCH;
        C1Ge.A18(peopleTabletPanelApp2, peopleTabletPanelApp, acquireFriendsFetcher, peopleConnectionListView, peopleViewType);
        PeopleConnectionListView peopleConnectionListView2 = this.mSearchListView;
        PeopleTabletPanelApp peopleTabletPanelApp3 = this.mPanelApp;
        peopleConnectionListView2.initialize(peopleTabletPanelApp3, (BaseFetcher) peopleTabletPanelApp3.acquireSearchFetcher(), peopleTabletPanelApp3.getEmptyType(peopleViewType), false, this.mContext.getString(R.string.people_tablet_search_results_header_title));
        PeopleSearchViewModel peopleSearchViewModel = this.mSearchViewModel;
        peopleSearchViewModel.mIsLoading = false;
        this.mBinding.setViewModel(peopleSearchViewModel);
    }
}
