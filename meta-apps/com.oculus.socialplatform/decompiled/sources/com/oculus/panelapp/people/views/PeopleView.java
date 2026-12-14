package com.oculus.panelapp.people.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.ContextThemeWrapper;
import android.view.LayoutInflater;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.GridLayoutManager;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.util.AssistantTooltip;
import com.oculus.common.socialtablet.util.EducationTooltip;
import com.oculus.ocui.OCTheme;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.PeopleTabletType;
import com.oculus.panelapp.people.databinding.PeopleViewBinding;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.fetchers.IFetcherWithPagination;
import com.oculus.panelapp.people.fetchers.PeopleDiscoverPanelObserver;
import com.oculus.panelapp.people.fetchers.PeopleListDataObserver;
import com.oculus.panelapp.people.fetchers.PeopleOnlineStatusObserver;
import com.oculus.panelapp.people.fetchers.PeopleUserDataObserver;
import com.oculus.panelapp.people.recentlymet.RecentlyMetView;
import com.oculus.panelapp.people.recentlymet.RecentlyMetViewModel;
import com.oculus.panelapp.people.util.PeopleTBYBNotifHelper;
import com.oculus.panelapp.people.util.ViewUtils;
import com.oculus.panelapp.people.views.PeopleTabletTopBar;
import com.oculus.panelapp.people.views.holders.UserCardQdsViewHolder;
import com.oculus.panelapp.people.views.holders.UserCardViewHolder;
import com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory;
import com.oculus.panelapp.people.views.upsells.MessengerUpsellViewFactory;
import com.oculus.panelapp.people.views.upsells.UpsellContainer;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.BaseView;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C06O;
import kotlin.C0GH;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C3Kz;
import kotlin.C4J0;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleView extends BaseView implements PeopleViewUpdateListener, RecentlyMetView.Listener, PeopleDiscoverPanelObserver, PeopleListDataObserver, PeopleOnlineStatusObserver, PeopleUserDataObserver {
    public static final int MAX_USERS_PER_ROW = 5;
    public static final int MAX_USERS_PER_ROW_WITH_DISCOVER_PANEL = 3;
    public static final String TAG = LoggingUtil.tag(PeopleView.class);

    @Nullable
    public EducationTooltip mAssistantPartyTooltip;

    @VisibleForTesting
    public PeopleViewBinding mBinding;

    @VisibleForTesting
    public CoPresenceDemoUpsellContainer mCoPresenceDemoUpsellContainer;
    public final Context mContext;

    @Nullable
    public PeopleConnectionListView mFollowersView;

    @Nullable
    public PeopleConnectionListView mFollowingView;
    public GridLayoutManager mGridLayoutManager;
    public PeopleTabletPanelApp mPanelApp;

    @Nullable
    @VisibleForTesting
    public PeopleActionAdapter mPeopleAdapter;
    public PeopleAdapterItemFactory mPeopleAdapterItemFactory;
    public int mPeopleListSize;
    public PeopleTBYBNotifHelper mPeopleTBYBNotifHelper;

    @VisibleForTesting
    public PeopleViewModel mPeopleViewModel;

    @Nullable
    public RecentlyMetView mRecentlyMetGroupsView;

    @Nullable
    public PeopleConnectionListView mRecentlyMetView;

    @Nullable
    @VisibleForTesting
    public C0GH mRecyclerViewScrollListener;

    @Nullable
    public PeopleConnectionListView mRequestsView;

    @Nullable
    @VisibleForTesting
    public UpsellContainer mUpsellContainer;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    /* renamed from: com.oculus.panelapp.people.views.PeopleView$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$people$PeopleTabletType;

        static {
            int[] iArr = new int[PeopleTabletType.values().length];
            $SwitchMap$com$oculus$panelapp$people$PeopleTabletType = iArr;
            try {
                iArr[PeopleTabletType.BLENDED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    private void createFollowersView() {
        PeopleConnectionListView peopleConnectionListView = new PeopleConnectionListView(this.mContext);
        this.mFollowersView = peopleConnectionListView;
        PeopleTabletPanelApp peopleTabletPanelApp = this.mPanelApp;
        C1Ge.A18(this.mPanelApp, peopleTabletPanelApp, peopleTabletPanelApp.acquireFollowersFetcher(), peopleConnectionListView, PeopleViewType.FOLLOWERS);
        if (infiniteScrollEnabled()) {
            return;
        }
        this.mFollowersView.removeRecyclerViewScrollListener();
    }

    private void createFollowingView() {
        PeopleConnectionListView peopleConnectionListView = new PeopleConnectionListView(this.mContext);
        this.mFollowingView = peopleConnectionListView;
        PeopleTabletPanelApp peopleTabletPanelApp = this.mPanelApp;
        C1Ge.A18(this.mPanelApp, peopleTabletPanelApp, peopleTabletPanelApp.acquireFollowingFetcher(), peopleConnectionListView, PeopleViewType.FOLLOWING);
        if (infiniteScrollEnabled()) {
            return;
        }
        this.mFollowingView.removeRecyclerViewScrollListener();
    }

    private void createRecentlyMetGroupsView() {
        RecentlyMetView recentlyMetView = new RecentlyMetView(this.mPanelApp.mIsQdsEnabled ? this.mContext : new ContextThemeWrapper(this.mContext, new OCTheme(true).getThemeId(getContext())));
        this.mRecentlyMetGroupsView = recentlyMetView;
        recentlyMetView.listener = this;
        recentlyMetView.initialize(this.mPanelApp);
    }

    private void createRecentlyMetView() {
        PeopleConnectionListView peopleConnectionListView = new PeopleConnectionListView(this.mContext);
        this.mRecentlyMetView = peopleConnectionListView;
        PeopleTabletPanelApp peopleTabletPanelApp = this.mPanelApp;
        C1Ge.A18(this.mPanelApp, peopleTabletPanelApp, peopleTabletPanelApp.acquirePYMKFetcher(), peopleConnectionListView, PeopleViewType.RECENTLY_MET);
    }

    private void createRequestsView() {
        PeopleConnectionListView peopleConnectionListView = new PeopleConnectionListView(this.mContext);
        this.mRequestsView = peopleConnectionListView;
        PeopleTabletPanelApp peopleTabletPanelApp = this.mPanelApp;
        C1Ge.A18(this.mPanelApp, peopleTabletPanelApp, peopleTabletPanelApp.acquireFriendRequestFetcher(), peopleConnectionListView, PeopleViewType.REQUESTS);
        if (infiniteScrollEnabled()) {
            return;
        }
        this.mRequestsView.removeRecyclerViewScrollListener();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public int getMaxUsersPerRow() {
        return this.mPanelApp.getIsDiscoverPeoplePanelQe() ? 3 : 5;
    }

    private void initializePeopleList(PeopleTabletPanelApp peopleTabletPanelApp) {
        C3Kz recycledViewPool = this.mBinding.peopleList.getRecycledViewPool();
        C06O<PeopleAdapterItemType> it = PeopleActionAdapter.supportedTypes.iterator();
        while (it.hasNext()) {
            recycledViewPool.A02(it.next().ordinal(), 0);
        }
        this.mBinding.peopleList.setAdapter(this.mPeopleAdapter);
        GridLayoutManager gridLayoutManager = new GridLayoutManager(peopleTabletPanelApp.getContext(), getMaxUsersPerRow());
        this.mGridLayoutManager = gridLayoutManager;
        gridLayoutManager.A02 = new C4J0() { // from class: com.oculus.panelapp.people.views.PeopleView.1
            @Override // kotlin.C4J0
            public int getSpanSize(int i) {
                PeopleActionAdapter peopleActionAdapter = PeopleView.this.mPeopleAdapter;
                if (peopleActionAdapter == null) {
                    return 1;
                }
                if (peopleActionAdapter.getItemViewType(i) == PeopleAdapterItemType.LIST_SECTION_HEADER.ordinal() || PeopleView.this.mPeopleAdapter.getItemViewType(i) == PeopleAdapterItemType.STRANGER_ROW.ordinal() || PeopleView.this.mPeopleAdapter.getItemViewType(i) == PeopleAdapterItemType.USER_ROW.ordinal()) {
                    return PeopleView.this.getMaxUsersPerRow();
                }
                return 1;
            }
        };
        this.mBinding.peopleList.setLayoutManager(this.mGridLayoutManager);
        PeopleActionAdapter peopleActionAdapter = this.mPeopleAdapter;
        if (peopleActionAdapter != null) {
            peopleActionAdapter.setData(ImmutableList.of());
        }
    }

    private void logEndQpl(int i, String str) {
        if (this.mPanelApp.mIsTTILogged) {
            MessengerVrQplClient.getInstance(this.mContext).markerEndSuccessGated(this.mContext, i);
        }
    }

    private void maybeShowUpsell() {
        UpsellContainer upsellContainer;
        this.mCoPresenceDemoUpsellContainer.maybeAddView();
        if (this.mCoPresenceDemoUpsellContainer.hasUpsellBeenShown() || (upsellContainer = this.mUpsellContainer) == null) {
            return;
        }
        upsellContainer.maybeAddView();
    }

    private void removeFollowersView() {
        PeopleConnectionListView peopleConnectionListView = this.mFollowersView;
        if (peopleConnectionListView != null) {
            this.mBinding.container.removeView(peopleConnectionListView);
            this.mFollowersView.destroy();
            this.mFollowersView = null;
        }
    }

    private void removeFollowingView() {
        PeopleConnectionListView peopleConnectionListView = this.mFollowingView;
        if (peopleConnectionListView != null) {
            this.mBinding.container.removeView(peopleConnectionListView);
            this.mFollowingView.destroy();
            this.mFollowingView = null;
        }
    }

    private void removeOtherViews(PeopleViewType peopleViewType) {
        if (peopleViewType != PeopleViewType.RECENTLY_MET) {
            removeRecentlyMetView();
            removeRecentlyMetGroupsView();
        }
        if (peopleViewType != PeopleViewType.FOLLOWING) {
            removeFollowingView();
        }
        if (peopleViewType != PeopleViewType.FOLLOWERS) {
            removeFollowersView();
        }
        if (peopleViewType != PeopleViewType.REQUESTS) {
            removeRequestsView();
        }
    }

    private void removeRecentlyMetGroupsView() {
        RecentlyMetView recentlyMetView = this.mRecentlyMetGroupsView;
        if (recentlyMetView != null) {
            this.mBinding.container.removeView(recentlyMetView);
            this.mRecentlyMetGroupsView.destroy();
            this.mRecentlyMetGroupsView.listener = null;
            this.mRecentlyMetGroupsView = null;
        }
    }

    private void removeRecentlyMetView() {
        PeopleConnectionListView peopleConnectionListView = this.mRecentlyMetView;
        if (peopleConnectionListView != null) {
            this.mBinding.container.removeView(peopleConnectionListView);
            this.mRecentlyMetView.destroy();
            this.mRecentlyMetView = null;
        }
    }

    private void removeRecyclerViewScrollListener() {
        PeopleViewBinding peopleViewBinding;
        C0GH c0gh = this.mRecyclerViewScrollListener;
        if (c0gh == null || (peopleViewBinding = this.mBinding) == null) {
            return;
        }
        peopleViewBinding.peopleList.removeOnScrollListener(c0gh);
    }

    private void removeRequestsView() {
        PeopleConnectionListView peopleConnectionListView = this.mRequestsView;
        if (peopleConnectionListView != null) {
            this.mBinding.container.removeView(peopleConnectionListView);
            this.mRequestsView.destroy();
            this.mRequestsView = null;
        }
    }

    private boolean setLoadingState(boolean z) {
        this.mPeopleViewModel.mIsLoading = z;
        this.mBinding.invalidateAll();
        this.mBinding.peopleList.setVisibility(C1Gd.A00(z ? 1 : 0));
        this.mBinding.loadingSpinner.setVisibility(z ? 0 : 8);
        if (!z) {
            maybeShowUpsell();
        }
        return z;
    }

    private void setRecyclerViewPaddingLeft(int i) {
        this.mBinding.peopleList.setPadding(i, 0, 0, 0);
    }

    private void showFollowersView() {
        PeopleConnectionListView peopleConnectionListView = this.mFollowersView;
        if (peopleConnectionListView != null) {
            peopleConnectionListView.update();
        }
        if (this.mBinding.container.getChildCount() == 0) {
            if (this.mFollowersView == null) {
                createFollowersView();
            }
            this.mBinding.container.addView(this.mFollowersView, C1Gf.A0B());
        }
    }

    private void showFollowingView() {
        PeopleConnectionListView peopleConnectionListView = this.mFollowingView;
        if (peopleConnectionListView != null) {
            peopleConnectionListView.update();
        }
        if (this.mBinding.container.getChildCount() == 0) {
            if (this.mFollowingView == null) {
                createFollowingView();
            }
            this.mBinding.container.addView(this.mFollowingView, C1Gf.A0B());
        }
    }

    private void showRecentlyMetGroupsView() {
        if (this.mBinding.container.getChildCount() == 0) {
            if (this.mRecentlyMetGroupsView == null) {
                createRecentlyMetGroupsView();
            }
            this.mBinding.container.addView(this.mRecentlyMetGroupsView, C1Gf.A0B());
        }
    }

    private void showRecentlyMetView() {
        PeopleConnectionListView peopleConnectionListView = this.mRecentlyMetView;
        if (peopleConnectionListView != null) {
            peopleConnectionListView.update();
        }
        if (this.mBinding.container.getChildCount() == 0) {
            if (this.mRecentlyMetView == null) {
                createRecentlyMetView();
            }
            this.mBinding.container.addView(this.mRecentlyMetView, C1Gf.A0B());
        }
    }

    private void showRequestsView() {
        PeopleConnectionListView peopleConnectionListView = this.mRequestsView;
        if (peopleConnectionListView != null) {
            peopleConnectionListView.update();
        }
        if (this.mBinding.container.getChildCount() == 0) {
            if (this.mRequestsView == null) {
                createRequestsView();
            }
            this.mBinding.container.addView(this.mRequestsView, C1Gf.A0B());
        }
    }

    private void updatePeopleViewType(PeopleViewType peopleViewType) {
        GridLayoutManager gridLayoutManager;
        int i;
        this.mBinding.peopleList.setVisibility(0);
        this.mBinding.container.setVisibility(8);
        this.mPeopleViewModel.setCurrentViewType(peopleViewType);
        this.mBinding.peopleNavBar.setCurrentViewType(peopleViewType);
        removeOtherViews(peopleViewType);
        if (this.mGridLayoutManager != null) {
            if (this.mPanelApp.getIsDiscoverPeoplePanelQe() && (peopleViewType == PeopleViewType.FOLLOWING || peopleViewType == PeopleViewType.FRIENDS)) {
                gridLayoutManager = this.mGridLayoutManager;
                i = 3;
            } else {
                gridLayoutManager = this.mGridLayoutManager;
                i = 5;
            }
            gridLayoutManager.A0F(i);
        }
        PeopleViewModel peopleViewModel = this.mPeopleViewModel;
        boolean A1Z = C1Gd.A1Z(peopleViewType, peopleViewModel.mCurrentViewType);
        boolean hasInternetConnection = peopleViewModel.hasInternetConnection();
        PeopleNavBar peopleNavBar = this.mBinding.peopleNavBar;
        if (!hasInternetConnection) {
            peopleNavBar.setVisibility(8);
            this.mBinding.peopleTabletTopBar.setVisibility(8);
            this.mPeopleViewModel.mIsLoading = false;
            setRecyclerViewPaddingLeft(0);
            PeopleActionAdapter peopleActionAdapter = this.mPeopleAdapter;
            if (peopleActionAdapter != null) {
                peopleActionAdapter.setData(ImmutableList.A06(new PeopleEmptyAdapterItem(PeopleEmptyAdapterItemType.NO_INTERNET, this.mContext)));
                return;
            }
            return;
        }
        peopleNavBar.setVisibility(0);
        this.mBinding.peopleTabletTopBar.setVisibility(0);
        if (this.mPeopleViewModel.shouldShowNewUserView()) {
            this.mBinding.peopleNavBar.setVisibility(8);
            setRecyclerViewPaddingLeft(0);
            PeopleDiscoverPanel peopleDiscoverPanel = this.mBinding.peopleDiscoverPanel;
            if (!peopleDiscoverPanel.initialized) {
                return;
            }
            if (!peopleDiscoverPanel.hasSuggestions()) {
                this.mBinding.peopleNavBar.setVisibility(8);
                this.mPeopleViewModel.mIsLoading = false;
                setLoadingState(false);
                setRecyclerViewPaddingLeft(0);
                PeopleActionAdapter peopleActionAdapter2 = this.mPeopleAdapter;
                if (peopleActionAdapter2 != null) {
                    peopleActionAdapter2.setData(ImmutableList.A06(new PeopleNewUserAdapterItem(this.mContext)));
                    return;
                }
                return;
            }
        }
        boolean z = !this.mPeopleViewModel.getEnoughDataFetched();
        setLoadingState(z);
        if (z) {
            setRecyclerViewPaddingLeft(0);
            return;
        }
        if (this.mPeopleViewModel.getIsErrored()) {
            setRecyclerViewPaddingLeft(0);
            PeopleActionAdapter peopleActionAdapter3 = this.mPeopleAdapter;
            if (peopleActionAdapter3 != null) {
                peopleActionAdapter3.setDataWithoutDiffing(ImmutableList.A06(new PeopleEmptyAdapterItem(PeopleEmptyAdapterItemType.ERROR, this.mContext)));
            }
            this.mPanelApp.getLogger().logImpressionFailure(peopleViewType.getLoggingSurfaceType(), RecentlyMetViewModel.ERROR_MESSAGE);
        } else if (this.mPeopleViewModel.hasNoData()) {
            setRecyclerViewPaddingLeft(0);
            boolean z2 = !this.mPanelApp.isInitialized();
            setLoadingState(z2);
            if (z2) {
                return;
            }
            PeopleActionAdapter peopleActionAdapter4 = this.mPeopleAdapter;
            if (peopleActionAdapter4 != null) {
                peopleActionAdapter4.setDataWithoutDiffing(ImmutableList.A06(new PeopleEmptyAdapterItem(this.mPanelApp.getEmptyType(peopleViewType), this.mContext)));
            }
        } else {
            maybeAddRecyclerViewScrollListener(this.mPanelApp);
            updateUserCardRow(A1Z);
        }
        endTTIWithNetworkMeasurement();
    }

    private void updateUserCardRow(boolean z) {
        setRecyclerViewPaddingLeft(this.mContext.getResources().getDimensionPixelOffset(R.dimen.abc_dialog_padding_material));
        PeopleActionAdapter peopleActionAdapter = this.mPeopleAdapter;
        if (peopleActionAdapter != null) {
            List<PeopleAdapterItem> data = this.mPeopleViewModel.getData();
            if (z) {
                peopleActionAdapter.setDataWithoutDiffing(data);
            } else {
                peopleActionAdapter.setData(data);
            }
        }
    }

    @VisibleForTesting
    public boolean canSeeFollowingAndFollowers() {
        return this.mPanelApp.getPeopleTabletType() == PeopleTabletType.BLENDED && DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_FRIENDS_SEPARATION);
    }

    @VisibleForTesting
    public boolean canSeeRequests() {
        return this.mPanelApp.getPeopleTabletType() == PeopleTabletType.BLENDED && DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.VRCOMMS_BPT_SHOW_REQUESTS_TAB);
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        this.mPeopleViewModel.destroy();
        removeRecyclerViewScrollListener();
        PeopleActionAdapter peopleActionAdapter = this.mPeopleAdapter;
        if (peopleActionAdapter != null) {
            peopleActionAdapter.setDataWithoutDiffing(Collections.EMPTY_LIST);
        }
        this.mPeopleAdapter = null;
        this.mPanelApp.getCurrentPartyFetcher().removeUserObserverOfType(Arrays.asList(UserCardViewHolder.class, UserCardQdsViewHolder.class, PeopleUpsellViewModel.class));
        this.mBinding.peopleNavBar.destroy();
        this.mBinding.peopleTabletTopBar.destroy();
        this.mCoPresenceDemoUpsellContainer.destroy();
        UpsellContainer upsellContainer = this.mUpsellContainer;
        if (upsellContainer != null) {
            upsellContainer.destroy();
        }
        EducationTooltip educationTooltip = this.mAssistantPartyTooltip;
        if (educationTooltip != null) {
            educationTooltip.destroy();
        }
    }

    @Nullable
    public BaseFetcher getActiveFetcher() {
        return this.mPeopleViewModel.getCurrentFetcher();
    }

    @Nullable
    public PeopleViewType getCurrentViewType() {
        return this.mPeopleViewModel.mCurrentViewType;
    }

    @VisibleForTesting
    public boolean infiniteScrollEnabled() {
        return DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.MIVR_BPT_ADD_INFINITE_FRIEND_CARD_COUNT);
    }

    @Initializer
    public void initialize(PeopleTabletPanelApp peopleTabletPanelApp, PeopleViewUpdateListener peopleViewUpdateListener, PeopleTabletTopBar.OnUpsellClickListener onUpsellClickListener) {
        super.mPanelApp = peopleTabletPanelApp;
        markUsed();
        this.mPanelApp = peopleTabletPanelApp;
        this.mPeopleAdapter = new PeopleActionAdapter(peopleTabletPanelApp);
        this.mPanelApp.getCurrentPartyFetcher().registerUserObserver(this);
        this.mPanelApp.getAppState().registerOnlineStatusObserver(this);
        this.mPeopleAdapterItemFactory = new PeopleAdapterItemFactory(this.mContext, this.mPanelApp);
        this.mCoPresenceDemoUpsellContainer.initialize(peopleTabletPanelApp);
        this.mPeopleTBYBNotifHelper = new PeopleTBYBNotifHelper(peopleTabletPanelApp);
        this.mUpsellContainer = new UpsellContainer(this.mBinding.peopleUpsellViewContainer, peopleTabletPanelApp, ImmutableList.A06(new MessengerUpsellViewFactory(this.mContext, peopleTabletPanelApp)));
        PeopleTabletType peopleTabletType = peopleTabletPanelApp.getPeopleTabletType();
        PeopleTabletType peopleTabletType2 = PeopleTabletType.BLENDED;
        Context context = getContext();
        PeopleViewModel blendedPeopleViewModel = peopleTabletType == peopleTabletType2 ? new BlendedPeopleViewModel(context, peopleTabletPanelApp) : new PeopleViewModel(context, peopleTabletPanelApp);
        this.mPeopleViewModel = blendedPeopleViewModel;
        blendedPeopleViewModel.mIsLoading = false;
        blendedPeopleViewModel.setPeopleListDataObserver(this);
        this.mBinding.setViewModel(this.mPeopleViewModel);
        initializePeopleList(peopleTabletPanelApp);
        this.mBinding.peopleNavBar.initialize(peopleTabletPanelApp, peopleViewUpdateListener, getViewTypeOptions());
        onPeopleListsUpdated();
        this.mBinding.peopleTabletTopBar.initialize(peopleTabletPanelApp, SurfaceType.PEOPLE_CONTACTS, peopleViewUpdateListener);
        this.mBinding.peopleTabletTopBar.onUpsellSearchListener = onUpsellClickListener;
        if (peopleTabletPanelApp.getIsDiscoverPeoplePanelQe()) {
            PeopleDiscoverPanel peopleDiscoverPanel = this.mBinding.peopleDiscoverPanel;
            peopleDiscoverPanel.discoverPanelObserver = this;
            peopleDiscoverPanel.initialize(false);
        }
        maybeAddRecyclerViewScrollListener(peopleTabletPanelApp);
        endTTIWithoutNetworkMeasurement();
        if (peopleTabletPanelApp.mIsQdsEnabled) {
            return;
        }
        ViewUtils.setTopMargin(this.mBinding.peopleList, getResources().getDimensionPixelOffset(R.dimen.banner_margin));
    }

    /* renamed from: lambda$onPeopleListsUpdated$0$com-oculus-panelapp-people-views-PeopleView, reason: not valid java name */
    public /* synthetic */ void m708x3f4dee72() {
        onUpdatePeopleViewType(this.mBinding.peopleNavBar.getCurrentViewType());
    }

    @VisibleForTesting
    public void maybeAddRecyclerViewScrollListener(PeopleTabletPanelApp peopleTabletPanelApp) {
        if (this.mBinding != null) {
            if (!peopleTabletPanelApp.paginationSupportedForView(this.mPeopleViewModel.mCurrentViewType) || this.mPanelApp.getMemoryGating().shouldGate() || !infiniteScrollEnabled()) {
                removeRecyclerViewScrollListener();
                return;
            }
            C0GH c0gh = this.mRecyclerViewScrollListener;
            if (c0gh == null) {
                c0gh = new C0GH() { // from class: com.oculus.panelapp.people.views.PeopleView.2
                    @Override // kotlin.C0GH
                    public void onScrolled(RecyclerView recyclerView, int i, int i2) {
                        LinearLayoutManager linearLayoutManager;
                        if (PeopleView.this.mPeopleListSize == 0 || (linearLayoutManager = (LinearLayoutManager) recyclerView.mLayout) == null) {
                            return;
                        }
                        int findLastCompletelyVisibleItemPosition = linearLayoutManager.findLastCompletelyVisibleItemPosition();
                        PeopleView peopleView = PeopleView.this;
                        if (findLastCompletelyVisibleItemPosition < (peopleView.mPeopleListSize - peopleView.getMaxUsersPerRow()) - 1 || !(PeopleView.this.mPeopleViewModel.getCurrentFetcher() instanceof IFetcherWithPagination)) {
                            return;
                        }
                        IFetcherWithPagination iFetcherWithPagination = (IFetcherWithPagination) PeopleView.this.mPeopleViewModel.getCurrentFetcher();
                        if (iFetcherWithPagination.hasMore()) {
                            iFetcherWithPagination.fetchMore();
                        }
                    }
                };
                this.mRecyclerViewScrollListener = c0gh;
            }
            this.mBinding.peopleList.addOnScrollListener(c0gh);
        }
    }

    @VisibleForTesting
    public void maybeShowAssistantPartyTooltip() {
        if (this.mPeopleViewModel.shouldShowAssistantPartyTooltip()) {
            EducationTooltip educationTooltip = this.mAssistantPartyTooltip;
            if (educationTooltip == null) {
                PeopleTabletPanelApp peopleTabletPanelApp = this.mPanelApp;
                educationTooltip = AssistantTooltip.maybeCreateTooltip(peopleTabletPanelApp.getContext(), peopleTabletPanelApp, this.mBinding.peopleList, AssistantTooltip.Position.TOP, peopleTabletPanelApp.getLogger());
                this.mAssistantPartyTooltip = educationTooltip;
                if (educationTooltip == null) {
                    return;
                }
            }
            if (educationTooltip.isShowing()) {
                return;
            }
            this.mAssistantPartyTooltip.m141x75261c60();
        }
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleOnlineStatusObserver
    public void onOnlineStatusUpdated(boolean z) {
        if (z && this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.VRPEOPLEUX_TBYB_UPSELL)) {
            this.mPeopleTBYBNotifHelper.maybeShowTBYBToast(getContext());
        }
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleListDataObserver
    public void onPeopleListsUpdated() {
        this.mPeopleListSize = this.mPeopleViewModel.getDataSize();
        this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.people.views.PeopleView$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                PeopleView.this.m708x3f4dee72();
            }
        });
    }

    @Override // com.oculus.panelapp.people.recentlymet.RecentlyMetView.Listener
    public void onRecentlyMetGroupsLoaded(boolean z) {
        this.mBinding.peopleNavBar.setRecentlyMetEmpty(z);
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0026, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x0018, code lost:
    
        if (kotlin.C1Gc.A1Z(com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.VR_PEOPLE_UX_FOLLOWERS_LIST_VIEW_PARAM, r2.mPanelApp) != false) goto L9;
     */
    /* JADX WARN: Code restructure failed: missing block: B:5:0x000e, code lost:
    
        if (kotlin.C1Gc.A1Z(com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_RECENTLY_PLAYED_GROUPS, r2.mPanelApp) == false) goto L7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x001e, code lost:
    
        if (showView(r3) != false) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0020, code lost:
    
        updatePeopleViewType(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0023, code lost:
    
        maybeShowAssistantPartyTooltip();
     */
    @Override // com.oculus.panelapp.people.views.PeopleViewUpdateListener
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onUpdatePeopleViewType(@androidx.annotation.Nullable com.oculus.panelapp.people.views.PeopleViewType r3) {
        /*
            r2 = this;
            if (r3 == 0) goto L26
            com.oculus.panelapp.people.views.PeopleViewType r0 = com.oculus.panelapp.people.views.PeopleViewType.RECENTLY_MET
            if (r3 != r0) goto L10
            com.oculus.panelapp.people.PeopleTabletPanelApp r1 = r2.mPanelApp
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_RECENTLY_PLAYED_GROUPS
            boolean r0 = kotlin.C1Gc.A1Z(r0, r1)
            if (r0 != 0) goto L1a
        L10:
            com.oculus.panelapp.people.PeopleTabletPanelApp r1 = r2.mPanelApp
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.VR_PEOPLE_UX_FOLLOWERS_LIST_VIEW_PARAM
            boolean r0 = kotlin.C1Gc.A1Z(r0, r1)
            if (r0 == 0) goto L20
        L1a:
            boolean r0 = r2.showView(r3)
            if (r0 != 0) goto L23
        L20:
            r2.updatePeopleViewType(r3)
        L23:
            r2.maybeShowAssistantPartyTooltip()
        L26:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.PeopleView.onUpdatePeopleViewType(com.oculus.panelapp.people.views.PeopleViewType):void");
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleUserDataObserver
    public void onUserUpdated(@Nullable String str) {
        PeopleActionAdapter peopleActionAdapter;
        if (this.mPanelApp.getPeopleTabletType() != PeopleTabletType.BLENDED || (peopleActionAdapter = this.mPeopleAdapter) == null) {
            return;
        }
        PeopleAdapterItem itemAtPosition = peopleActionAdapter.getItemAtPosition(1);
        if (itemAtPosition != null && itemAtPosition.getItemViewType() == PeopleAdapterItemType.JOINABLE_PARTY_CARD) {
            this.mPeopleAdapter.removeItemAtPosition(1);
        }
        PeopleJoinablePartyAdapterItem peopleJoinablePartyAdapterItem = this.mPeopleAdapterItemFactory.getPeopleJoinablePartyAdapterItem(this.mPeopleViewModel.mCurrentViewType);
        if (peopleJoinablePartyAdapterItem == null || this.mPanelApp.isViewerInParty()) {
            return;
        }
        this.mPeopleAdapter.insertItemAtPosition(1, peopleJoinablePartyAdapterItem);
    }

    public PeopleView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mPeopleListSize = 0;
        this.mContext = context;
        PeopleViewBinding inflate = PeopleViewBinding.inflate(LayoutInflater.from(context), this, true);
        this.mBinding = inflate;
        this.mCoPresenceDemoUpsellContainer = new CoPresenceDemoUpsellContainer(context, inflate.peopleUpsellViewContainer);
    }

    private void endTTIWithNetworkMeasurement() {
        logEndQpl(911218474, "End QPL TTI logging here with network: People view initialized + data loaded");
    }

    private void endTTIWithoutNetworkMeasurement() {
        logEndQpl(911220874, "End QPL TTI logging here: People view initialized");
    }

    private List<PeopleViewType> getViewTypeOptions() {
        ArrayList A0m = AnonymousClass001.A0m();
        if (!canSeeFollowingAndFollowers()) {
            A0m.add(PeopleViewType.FRIENDS);
        }
        A0m.add(PeopleViewType.RECENTLY_MET);
        if (this.mPanelApp.getPeopleTabletType().ordinal() == 0) {
            if (canSeeFollowingAndFollowers()) {
                A0m.add(PeopleViewType.FOLLOWING);
                A0m.add(PeopleViewType.FOLLOWERS);
            }
            if (canSeeRequests()) {
                A0m.add(PeopleViewType.REQUESTS);
            }
        }
        return A0m;
    }

    private boolean showView(PeopleViewType peopleViewType) {
        removeOtherViews(peopleViewType);
        if (peopleViewType == PeopleViewType.RECENTLY_MET) {
            if (C1Gc.A1Z(DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_RECENTLY_PLAYED_GROUPS, this.mPanelApp)) {
                showRecentlyMetGroupsView();
            } else {
                showRecentlyMetView();
            }
        } else if (peopleViewType == PeopleViewType.FOLLOWING) {
            showFollowingView();
        } else if (peopleViewType == PeopleViewType.FOLLOWERS) {
            showFollowersView();
        } else {
            if (peopleViewType != PeopleViewType.REQUESTS) {
                return false;
            }
            showRequestsView();
        }
        setLoadingState(false);
        this.mBinding.peopleList.setVisibility(8);
        this.mBinding.container.setVisibility(0);
        this.mPeopleViewModel.setCurrentViewType(peopleViewType);
        this.mBinding.peopleNavBar.setCurrentViewType(peopleViewType);
        return true;
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleDiscoverPanelObserver
    public void onDiscoverPanelUpdated() {
        onPeopleListsUpdated();
    }
}
