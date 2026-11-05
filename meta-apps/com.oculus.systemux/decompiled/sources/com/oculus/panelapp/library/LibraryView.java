package com.oculus.panelapp.library;

import android.content.Context;
import android.content.res.Resources;
import android.os.SystemClock;
import android.text.Editable;
import android.text.TextUtils;
import android.text.TextWatcher;
import android.util.AttributeSet;
import android.util.Log;
import android.util.Pair;
import android.view.View;
import android.view.ViewTreeObserver;
import androidx.databinding.ViewDataBinding;
import androidx.recyclerview.widget.GridLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.drawee.backends.pipeline.Fresco;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistantcontextusered.AssistantContextualTipNavigationUtil;
import com.oculus.common.copresencenuxcontextuallogger.CopresenceNuxContextualLogger;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.funnellogger.ClickLogger;
import com.oculus.common.funnellogger.RecyclerViewFunnelLogManager;
import com.oculus.common.funnellogger.SystemUXFunnelLogServerLogger;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.LogInfo;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.survey.SurveyManager;
import com.oculus.ocui.OCLayerVisibilityCallback;
import com.oculus.ocui.OCSearchBar;
import com.oculus.ocui.OCTooltip;
import com.oculus.ocui.logging.OCSelectLogger;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.library.adapters.LibraryContentAdapter;
import com.oculus.panelapp.library.databinding.LibraryViewBinding;
import com.oculus.panelapp.library.guidebar.QPGuideBarController;
import com.oculus.panelapp.library.models.LibraryItem;
import com.oculus.panelapp.library.utils.HmdInactivityUtil;
import com.oculus.panelapp.library.utils.LaunchTogetherTooltipCallback;
import com.oculus.panelapp.library.utils.LibraryFunnelLogHelper;
import com.oculus.panelapp.library.utils.LibraryLogger;
import com.oculus.panelapp.library.utils.LibrarySearchUtil;
import com.oculus.panelapp.library.utils.LibraryStateHelper;
import com.oculus.panelapp.library.utils.LibraryUtils;
import com.oculus.panelapp.library.utils.MivrAppSplitTooltipCallback;
import com.oculus.panelapp.library.views.LibraryRecyclerView;
import com.oculus.tablet.library.common.models.LibraryFilter;
import com.oculus.tablet.library.common.models.LibraryPlatform;
import com.oculus.tablet.library.common.models.LibrarySorter;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.logging.SectionTrackerEvent;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.tablet.utils.backtotop.BackToTopButtonActionCallback;
import com.oculus.tablet.utils.backtotop.BackToTopButtonManager;
import com.oculus.tablet.utils.backtotop.BackToTopButtonProvider;
import com.oculus.tablet.utils.backtotop.PendingScrollUpdate;
import com.oculus.tablet.utils.backtotop.ScrollCallback;
import com.oculus.tablet.view.BaseView;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Locale;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryView extends BaseView implements HmdInactivityUtil.HmdInactivityObserver {
    private static final String HAS_SEEN_LAUNCH_TOGETHER_TOOLTIP = "aui_has_seen_launch_together_tooltip";
    private static final String HAS_SEEN_MIVR_APP_SPLIT_TOOLTIP = "aui_has_seen_mivr_app_split_tooltip";
    private static final String LAUNCH_TOGETHER_TOOLTIP_DISMISSED = "launch_together_library_tooltip_dismissed";
    private static final String LAUNCH_TOGETHER_TOOLTIP_SHOWN = "launch_together_library_tooltip_shown";
    private static final int LIBRARY_FOOTER_TIPS_FETCH_THRESHOLD_MS = 7200000;
    private static final int LIBRARY_FOOTER_TIPS_FETCH_THRESHOLD_MS_SHORTENED = 300000;
    public static final String SEARCH_LIBRARY_PATH = "/search/from/library";
    private static final String TAG = LoggingUtil.tag(LibraryView.class);
    public static final String URI_EXTRA_KEY = "uri";
    public static final String VRSHELL_LAUNCH_ACTION = "com.oculus.vrshell.intent.action.LAUNCH";
    private boolean coldStart;
    private RecyclerView.AdapterDataObserver mAdapterDataObserver;
    private BackToTopButtonManager mBackToTopButtonManager;
    private LibraryViewBinding mBinding;
    private LibraryContentAdapter mContentAdapter;

    @Nullable
    private CopresenceNuxContextualLogger mCopresenceNuxContextualLogger;
    private OCLayerVisibilityCallback mDropdownVisibilityCallback;

    @Nullable
    private RecyclerViewFunnelLogManager mImpressionManager;

    @Nullable
    private OCTooltip mLaunchTogetherTooltip;

    @Nullable
    private Runnable mLaunchTogetherTooltipAnchorViewCallback;

    @Nullable
    private LaunchTogetherTooltipCallback mLaunchTogetherTooltipCallback;
    private String mLayerName;

    @Nullable
    private LibraryFunnelLogHelper mLibraryFunnelLogHelper;
    private LibraryLogger mLibraryLogger;

    @Nullable
    private OCTooltip mMivrAppSplitTooltip;

    @Nullable
    private MivrAppSplitTooltipCallback mMivrAppSplitTooltipCallback;

    @Nullable
    private Runnable mMivrAppSplitTooltipViewCallback;
    private LibraryPanelApp mPanelApp;
    private final PendingScrollUpdate mPendingScrollUpdate;
    private final PreferencesManager mPreferencesManager;
    private ScrollCallback mScrollCallback;

    @Nullable
    private SurveyManager mSurveyManager;
    private LibraryViewModel mViewModel;

    public LibraryView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mPendingScrollUpdate = new PendingScrollUpdate();
        this.mPreferencesManager = new PreferencesManager();
        this.coldStart = true;
        Log.d(TAG, "Constructing LibraryView");
    }

    @Initializer
    public void initialize(LibraryPanelApp libraryPanelApp, ViewDataBinding viewDataBinding, String str) {
        super.initialize(libraryPanelApp, viewDataBinding);
        Log.d(TAG, "Initializing LibraryView");
        this.mPanelApp = libraryPanelApp;
        this.mLayerName = str;
        this.mViewModel = new LibraryViewModel(getContext(), this.mPanelApp);
        this.mLibraryLogger = this.mViewModel.getLibraryLogger();
        this.mBinding = (LibraryViewBinding) viewDataBinding;
        this.mBinding.setViewModel(this.mViewModel);
        this.mViewModel.setShouldSkipSavingScrollPositionOnDestroy(false);
        setIsHidden(false);
        checkBootTimeAndMaybeResetLibraryState();
        HmdInactivityUtil.addHmdInactivityObserver(this);
        initializeSurveyManager(new SurveyManager(getContext(), this.mPanelApp.createGraphQLExecutor("1953748974690454"), LibraryUtils.loadSharedPreferences(getContext()), this.mPanelApp));
        this.mBackToTopButtonManager = new BackToTopButtonManager(getContext());
        this.mDropdownVisibilityCallback = new OCLayerVisibilityCallback() { // from class: com.oculus.panelapp.library.LibraryView.1
            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onShow() {
                LibraryView.this.mViewModel.setScrollEnabled(false);
            }

            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onHide() {
                LibraryView.this.mViewModel.setScrollEnabled(true);
            }
        };
        initializeScrollCallback();
        initializeDropdowns();
        if (DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.LIBRARY_LAUNCH_TOGETHER_TOOLTIP)) {
            maybeInitializeLaunchTogetherTooltipCallback();
        }
        if (DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.MIVR_APP_SPLIT)) {
            maybeInitializeMivrAppSplitTooltipCallback();
        }
        initializeLibraryContent();
        initializeBackToTopButton();
        initializeSearchToolbar();
        initializeExitSubsectionButton();
        this.mViewModel.setScrollCallback(this.mScrollCallback);
        this.mViewModel.setLaunchTogetherTooltipCallback(this.mLaunchTogetherTooltipCallback);
        if ((libraryPanelApp instanceof LibraryPanelApp) && QPGuideBarController.shouldShowQPGuideBar(libraryPanelApp)) {
            new QPGuideBarController(this.mBinding, this.mPanelApp);
        }
        this.mPanelApp.logSectionEntry(SectionTrackerEvent.APPS_TABLET);
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        GridLayoutManager gridLayoutManager;
        Log.d(TAG, "Destroying LibraryView");
        this.mLibraryLogger.logLibrarySectionExit();
        if (this.mImpressionManager != null) {
            this.mContentAdapter.setLibraryFunnelLogHelper(null);
            this.mImpressionManager.destroy();
        }
        if (this.mPanelApp.getSystemUXConfig().isCacheLibraryAppsEnabled) {
            this.mViewModel.saveAppsToCache();
        }
        if (this.mBackToTopButtonManager.isScrollToTopAnimationRunning()) {
            this.mBackToTopButtonManager.maybeStopScrollToTopAnimation();
            this.mBinding.libraryContent.scrollToPosition(0);
        }
        if (this.mViewModel.isInSubsection()) {
            this.mViewModel.getLibraryStateHelper().saveDefaultScrollPositionState();
        } else if (!this.mViewModel.getShouldSkipSavingScrollPositionOnDestroy() && (gridLayoutManager = (GridLayoutManager) this.mBinding.libraryContent.getLayoutManager()) != null) {
            this.mViewModel.getLibraryStateHelper().saveScrollPositionState(gridLayoutManager.findFirstVisibleItemPosition());
        }
        if (this.mLaunchTogetherTooltip != null) {
            this.mBinding.launchTogetherShelfTooltipAnchor.removeCallbacks(this.mLaunchTogetherTooltipAnchorViewCallback);
        }
        this.mContentAdapter.unregisterAdapterDataObserver(this.mAdapterDataObserver);
        this.mContentAdapter.destroy();
        this.mViewModel.destroy();
        HmdInactivityUtil.removeHmdInactivityObserver(this);
        Fresco.getImagePipeline().clearMemoryCaches();
        setIsHidden(true);
    }

    @Override // com.oculus.tablet.view.BaseView
    /* renamed from: onShow */
    public void lambda$onShow$11$AndroidSettingsView(String str) {
        Log.d(TAG, "Showing LibraryView");
        setIsHidden(false);
        this.mLibraryLogger.logLibrarySectionEntry();
        String lowerCase = str.toLowerCase(Locale.ROOT);
        if (!TextUtils.isEmpty(lowerCase) && TabletDeepLinkingUriUtil.isLibraryTabletDeepLinkUri(lowerCase) && !TabletDeepLinkingUriUtil.AUI_LIBRARY_URI.equals(lowerCase)) {
            this.mViewModel.getLibraryStateHelper().saveDefaultScrollPositionState();
            if (this.mViewModel.isSearching()) {
                this.mViewModel.setSearching(false);
            }
            if (this.mViewModel.isSeeingMoreAppsToLaunchTogether()) {
                this.mViewModel.setSeeingMoreAppsToLaunchTogether(false);
            }
            applyDeepLinkToLibraryFilter(lowerCase);
        }
        this.mViewModel.getAppBannerManager().onLibraryShow();
        SurveyManager surveyManager = this.mSurveyManager;
        if (surveyManager != null) {
            surveyManager.onLibraryShow();
        }
        if (!this.coldStart) {
            this.mContentAdapter.resetFirstTileRendered();
            this.mViewModel.refreshItems();
        }
        this.coldStart = false;
        RecyclerViewFunnelLogManager recyclerViewFunnelLogManager = this.mImpressionManager;
        if (recyclerViewFunnelLogManager != null) {
            recyclerViewFunnelLogManager.onShow();
        }
        AssistantContextualTipNavigationUtil.appLibraryOpened(getContext());
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
        Log.d(TAG, "Hiding LibraryView");
        this.mLibraryLogger.logLibrarySectionExit();
        this.mLibraryLogger.destroyLibrarySessionId();
        dismissDropdowns();
        this.mViewModel.resetScrollEnabled();
        RecyclerViewFunnelLogManager recyclerViewFunnelLogManager = this.mImpressionManager;
        if (recyclerViewFunnelLogManager != null) {
            recyclerViewFunnelLogManager.clearSession();
        }
        AssistantContextualTipNavigationUtil.appLibraryClosed(getContext());
        setIsHidden(true);
    }

    public LibraryViewModel getViewModel() {
        return this.mViewModel;
    }

    @Nullable
    public SurveyManager getSurveyManager() {
        return this.mSurveyManager;
    }

    public void initializeSurveyManager(SurveyManager surveyManager) {
        this.mSurveyManager = surveyManager;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void dismissDropdowns() {
        this.mBinding.platformSelect.dismissDropdown();
        this.mBinding.sorterSelect.dismissDropdown();
        this.mBinding.filterSelect.dismissDropdown();
        this.mContentAdapter.getDropdown().dismiss();
    }

    private void initializeDropdowns() {
        LibraryPlatform libraryPlatformLoadLastPlatformState;
        LibrarySorter librarySorterLoadLastSorterState;
        LibraryFilter libraryFilterLoadLastFilterState;
        if (this.mViewModel.isFilterAndSortViewEnabled()) {
            this.mBinding.enterFilterAndSortButton.setEventHandler(this.mPanelApp);
            this.mBinding.enterFilterAndSortButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.-$$Lambda$LibraryView$jYcXA_t5ycd4AweHfhcdPMPeGBk
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$initializeDropdowns$0$LibraryView(view);
                }
            });
        }
        this.mViewModel.setPlatformOptions(new ArrayList(Arrays.asList(LibraryPlatform.ANDROID_6DOF, LibraryPlatform.ANDROID_3DOF)));
        this.mViewModel.setSorterOptions(new ArrayList(Arrays.asList(LibrarySorter.MOST_RECENT, LibrarySorter.A_TO_Z, LibrarySorter.Z_TO_A)));
        LibraryStateHelper libraryStateHelper = this.mViewModel.getLibraryStateHelper();
        if (this.mViewModel.isFilterAndSortViewEnabled()) {
            libraryPlatformLoadLastPlatformState = libraryStateHelper.loadSavedPlatformState();
        } else {
            libraryPlatformLoadLastPlatformState = libraryStateHelper.loadLastPlatformState();
        }
        if (this.mViewModel.isFilterAndSortViewEnabled()) {
            librarySorterLoadLastSorterState = libraryStateHelper.loadSavedSorterState();
        } else {
            librarySorterLoadLastSorterState = libraryStateHelper.loadLastSorterState();
        }
        if (this.mViewModel.isFilterAndSortViewEnabled()) {
            libraryFilterLoadLastFilterState = libraryStateHelper.loadSavedFilterState();
        } else {
            libraryFilterLoadLastFilterState = libraryStateHelper.loadLastFilterState();
        }
        this.mViewModel.setCurrentPlatform(libraryPlatformLoadLastPlatformState);
        this.mViewModel.setCurrentSorter(librarySorterLoadLastSorterState);
        this.mViewModel.setCurrentFilter(libraryFilterLoadLastFilterState);
        this.mBinding.platformSelect.setVisibilityCallback(this.mDropdownVisibilityCallback);
        this.mBinding.sorterSelect.setVisibilityCallback(this.mDropdownVisibilityCallback);
        this.mBinding.filterSelect.setVisibilityCallback(this.mDropdownVisibilityCallback);
        this.mBinding.platformSelect.setEventHandler(this.mPanelApp);
        this.mBinding.sorterSelect.setEventHandler(this.mPanelApp);
        this.mBinding.filterSelect.setEventHandler(this.mPanelApp);
        this.mBinding.platformSelect.setLogger(createDropdownLogger(LibraryLogger.DROPDOWN_PLATFORM));
        this.mBinding.sorterSelect.setLogger(createDropdownLogger(LibraryLogger.DROPDOWN_SORTER));
        this.mBinding.filterSelect.setLogger(createDropdownLogger(LibraryLogger.DROPDOWN_FILTER));
    }

    public /* synthetic */ void lambda$initializeDropdowns$0$LibraryView(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_LIBRARY_FILTER_AND_SORT_ENTER);
        this.mViewModel.setViewingFilterAndSortView(true);
    }

    private void initializeLibraryContent() {
        this.mViewModel.getSpacing().setContainerWidth(getWidth());
        this.mContentAdapter = new LibraryContentAdapter(getContext(), this.mPanelApp, this.mViewModel, this.mScrollCallback, this.mLibraryLogger, this.mLayerName, this.mMivrAppSplitTooltipCallback);
        this.mContentAdapter.setDropdownVisibilityCallback(this.mDropdownVisibilityCallback);
        this.mAdapterDataObserver = new RecyclerView.AdapterDataObserver() { // from class: com.oculus.panelapp.library.LibraryView.2
            @Override // androidx.recyclerview.widget.RecyclerView.AdapterDataObserver
            public void onItemRangeMoved(int i, int i2, int i3) {
                super.onItemRangeMoved(i, i2, i3);
                if (i2 == 0) {
                    LibraryView.this.mScrollCallback.addPendingScrollToPosition(0);
                }
            }
        };
        this.mContentAdapter.registerAdapterDataObserver(this.mAdapterDataObserver);
        LibraryRecyclerView libraryRecyclerView = this.mBinding.libraryContent;
        libraryRecyclerView.initialize(this.mViewModel, this.mLibraryLogger, this.mBackToTopButtonManager, this.mLaunchTogetherTooltipCallback, this.mMivrAppSplitTooltipCallback, DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.LIBRARY_LIBRARY_ANIMATIONS));
        libraryRecyclerView.setAdapter(this.mContentAdapter);
        libraryRecyclerView.addItemDecoration(this.mContentAdapter.getItemDecoration());
        initializeFunnelLog(libraryRecyclerView);
        this.mViewModel.fetchApps();
    }

    private void initializeFunnelLog(LibraryRecyclerView libraryRecyclerView) {
        SystemUXFunnelLogServerLogger systemUXFunnelLogServerLogger = new SystemUXFunnelLogServerLogger(this.mPanelApp, getContext());
        LibraryFunnelLogHelper libraryFunnelLogHelper = new LibraryFunnelLogHelper(getContext(), this.mViewModel, new ClickLogger() { // from class: com.oculus.panelapp.library.LibraryView.3
            @Override // com.oculus.common.funnellogger.ClickLogger
            public void log(int i, LogInfo logInfo) {
            }

            @Override // com.oculus.common.funnellogger.ClickLogger
            public void log(int i, ClickEvent clickEvent) {
                if (LibraryView.this.mImpressionManager != null) {
                    LibraryView.this.mImpressionManager.getClickLogger().log(i, clickEvent);
                }
            }

            @Override // com.oculus.common.funnellogger.ClickLogger
            public void log(LogInfo logInfo) {
                if (LibraryView.this.mImpressionManager != null) {
                    LibraryView.this.mImpressionManager.getClickLogger().log(logInfo);
                }
            }
        }, new LibraryFunnelLogHelper.ItemGetter() { // from class: com.oculus.panelapp.library.-$$Lambda$LibraryView$WT-I8hlW6wSKDbCpyTL0frGtC4E
            @Override // com.oculus.panelapp.library.utils.LibraryFunnelLogHelper.ItemGetter
            public final LibraryItem getItem(int i) {
                return this.f$0.lambda$initializeFunnelLog$1$LibraryView(i);
            }
        });
        this.mLibraryFunnelLogHelper = libraryFunnelLogHelper;
        this.mImpressionManager = new RecyclerViewFunnelLogManager(libraryFunnelLogHelper, systemUXFunnelLogServerLogger, libraryRecyclerView);
        this.mContentAdapter.setLibraryFunnelLogHelper(libraryFunnelLogHelper);
    }

    public /* synthetic */ LibraryItem lambda$initializeFunnelLog$1$LibraryView(int i) {
        return this.mContentAdapter.getLibraryItem(i);
    }

    private void initializeScrollCallback() {
        this.mScrollCallback = new ScrollCallback() { // from class: com.oculus.panelapp.library.LibraryView.4
            @Override // com.oculus.tablet.utils.backtotop.ScrollCallback
            public void onUpdate() {
                int scrollToPosition;
                if (LibraryView.this.mBinding == null || !LibraryView.this.mPendingScrollUpdate.hasPendingScrollAction()) {
                    Log.d(LibraryView.TAG, "No scroll to position available");
                    return;
                }
                Log.d(LibraryView.TAG, "Scroll to position: " + LibraryView.this.mPendingScrollUpdate.getScrollToPosition());
                LibraryView.this.mBinding.libraryContent.scrollToPosition(LibraryView.this.mPendingScrollUpdate.getScrollToPosition());
                if (LibraryView.this.mBackToTopButtonManager != null && (scrollToPosition = LibraryView.this.mPendingScrollUpdate.getScrollToPosition()) >= 0) {
                    LibraryView.this.mBackToTopButtonManager.doActionBasedOnPosition(scrollToPosition);
                }
                LibraryView.this.mPendingScrollUpdate.resetPendingScrollAction();
            }

            @Override // com.oculus.tablet.utils.backtotop.ScrollCallback
            public void addPendingScrollToPosition(int i) {
                LibraryView.this.mPendingScrollUpdate.addPendingScrollToPosition(i);
                Log.d(LibraryView.TAG, "Setting pending scroll position: " + LibraryView.this.mPendingScrollUpdate.getScrollToPosition());
            }

            @Override // com.oculus.tablet.utils.backtotop.ScrollCallback
            public void smoothScrollToPosition(int i) {
                LibraryView.this.mBackToTopButtonManager.animateScrollToTop(LibraryView.this.mBinding.libraryContent);
            }
        };
    }

    private void initializeBackToTopButton() {
        this.mBinding.backToTopButton.setEventHandler(this.mPanelApp);
        this.mBackToTopButtonManager.initialize(new BackToTopButtonProvider(this.mBinding.backToTopButtonHeightLayout, this.mBinding.backToTopButton), this.mScrollCallback, new BackToTopButtonActionCallback() { // from class: com.oculus.panelapp.library.LibraryView.5
            @Override // com.oculus.tablet.utils.backtotop.BackToTopButtonActionCallback
            public void onClick() {
                LibraryView.this.dismissDropdowns();
                LibraryView.this.mViewModel.setScrollEnabled(true);
            }

            @Override // com.oculus.tablet.utils.backtotop.BackToTopButtonActionCallback
            public void onHoverEnter() {
                if (LibraryView.this.mBackToTopButtonManager.isScrollToTopAnimationRunning()) {
                    return;
                }
                LibraryView.this.mViewModel.setScrollEnabled(false);
            }

            @Override // com.oculus.tablet.utils.backtotop.BackToTopButtonActionCallback
            public void onHoverExit() {
                LibraryView.this.mViewModel.setScrollEnabled(true);
            }
        });
    }

    private void initializeSearchToolbar() {
        if (this.mViewModel.getSearchImprovementsEnabled()) {
            this.mBinding.searchBarEntrypoint.setEventHandler(this.mPanelApp);
            this.mBinding.searchBarEntrypoint.setOnFocusChangeListener(new View.OnFocusChangeListener() { // from class: com.oculus.panelapp.library.-$$Lambda$LibraryView$gSH89gzU2QJi52IKfNJoFsf2nQM
                @Override // android.view.View.OnFocusChangeListener
                public final void onFocusChange(View view, boolean z) {
                    this.f$0.lambda$initializeSearchToolbar$2$LibraryView(view, z);
                }
            });
        } else {
            this.mBinding.enterSearchButton.setEventHandler(this.mPanelApp);
            this.mBinding.enterSearchButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.-$$Lambda$LibraryView$ETGKjUA4qahT9W7CZQbwExNNyCo
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$initializeSearchToolbar$3$LibraryView(view);
                }
            });
        }
        this.mBinding.searchBar.setEventHandler(this.mPanelApp);
        this.mBinding.searchBar.addTextChangedListener(new TextWatcher() { // from class: com.oculus.panelapp.library.LibraryView.6
            @Override // android.text.TextWatcher
            public void afterTextChanged(Editable editable) {
            }

            @Override // android.text.TextWatcher
            public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }

            @Override // android.text.TextWatcher
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                LibraryView.this.dismissDropdowns();
                LibraryView.this.mViewModel.setSearchKeyword(charSequence.toString());
            }
        });
        this.mBinding.searchBar.setDrawableRightClickListener(new OCSearchBar.OnClickListener() { // from class: com.oculus.panelapp.library.-$$Lambda$LibraryView$36fSzrTbbfz15Em1KyyArqDqgHw
            @Override // com.oculus.ocui.OCSearchBar.OnClickListener
            public final void onClick() {
                this.f$0.lambda$initializeSearchToolbar$4$LibraryView();
            }
        });
        this.mBinding.searchBar.getViewTreeObserver().addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: com.oculus.panelapp.library.LibraryView.7
            int vis;

            {
                this.vis = LibraryView.this.getVisibility();
            }

            @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
            public void onGlobalLayout() {
                int visibility = LibraryView.this.mBinding.searchBar.getVisibility();
                if (this.vis != visibility) {
                    this.vis = visibility;
                    if (this.vis == 0) {
                        LibraryView.this.mBinding.searchBar.requestFocus();
                    }
                }
            }
        });
    }

    public /* synthetic */ void lambda$initializeSearchToolbar$2$LibraryView(View view, boolean z) {
        if (z) {
            LibrarySearchUtil.Companion.openSearchPage(true, this.mPanelApp, this.mViewModel, getContext(), this.mBinding, this.mLibraryFunnelLogHelper);
        }
    }

    public /* synthetic */ void lambda$initializeSearchToolbar$3$LibraryView(View view) {
        LibrarySearchUtil.Companion.openSearchPage(false, this.mPanelApp, this.mViewModel, getContext(), this.mBinding, this.mLibraryFunnelLogHelper);
    }

    public /* synthetic */ void lambda$initializeSearchToolbar$4$LibraryView() {
        if (TextUtils.isEmpty(this.mBinding.searchBar.getText())) {
            return;
        }
        this.mBinding.searchBar.setText("");
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_LIBRARY_SEARCH_CLEARANCE);
    }

    private void initializeExitSubsectionButton() {
        this.mBinding.exitSubsectionButton.setEventHandler(this.mPanelApp);
        this.mBinding.exitSubsectionButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.-$$Lambda$LibraryView$dSO5BgNQ5q9yCf8PWOP3Wz9iVfo
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeExitSubsectionButton$5$LibraryView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeExitSubsectionButton$5$LibraryView(View view) {
        if (this.mViewModel.isSearching()) {
            this.mViewModel.setSearching(false);
            this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_LIBRARY_SEARCH_EXIT);
        } else if (this.mViewModel.isSeeingMoreAppsToLaunchTogether()) {
            this.mViewModel.setSeeingMoreAppsToLaunchTogether(false);
            this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_LIBRARY_LAUNCH_TOGETHER_EXIT);
        } else if (this.mViewModel.isViewingFilterAndSortView()) {
            this.mViewModel.setViewingFilterAndSortView(false);
            this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_LIBRARY_FILTER_AND_SORT_EXIT);
        }
    }

    private void maybeInitializeLaunchTogetherTooltipCallback() {
        Pair pair = this.mPreferencesManager.getBoolean(HAS_SEEN_LAUNCH_TOGETHER_TOOLTIP);
        if (!((Boolean) pair.first).booleanValue() || ((Boolean) pair.second).booleanValue()) {
            return;
        }
        this.mCopresenceNuxContextualLogger = new CopresenceNuxContextualLogger(getContext());
        Log.d(TAG, "initializeLaunchTogetherTooltipCallback");
        this.mLaunchTogetherTooltipCallback = new LaunchTogetherTooltipCallback() { // from class: com.oculus.panelapp.library.LibraryView.8
            @Override // com.oculus.panelapp.library.utils.LaunchTogetherTooltipCallback
            public void showLaunchTogetherTooltip() throws Resources.NotFoundException {
                LibraryView.this.maybeShowLaunchTogetherTooltip();
            }

            @Override // com.oculus.panelapp.library.utils.LaunchTogetherTooltipCallback
            public void dismissLaunchTogetherTooltip() {
                LibraryView.this.maybeDismissLaunchTogetherTooltip();
            }
        };
    }

    private void maybeInitializeMivrAppSplitTooltipCallback() {
        Pair pair = this.mPreferencesManager.getBoolean(HAS_SEEN_MIVR_APP_SPLIT_TOOLTIP);
        if (!((Boolean) pair.first).booleanValue() || ((Boolean) pair.second).booleanValue()) {
            return;
        }
        Log.d(TAG, "initializeMivrAppSplitTooltipCallback");
        this.mMivrAppSplitTooltipCallback = new MivrAppSplitTooltipCallback() { // from class: com.oculus.panelapp.library.LibraryView.9
            @Override // com.oculus.panelapp.library.utils.MivrAppSplitTooltipCallback
            public void showMivrAppSplitTooltip(View view) throws Resources.NotFoundException {
                LibraryView.this.maybeShowMivrAppSplitTooltip(view);
            }

            @Override // com.oculus.panelapp.library.utils.MivrAppSplitTooltipCallback
            public void dismissMivrAppSplitTooltip() {
                LibraryView.this.maybeDismissMivrAppSplitTooltip();
            }
        };
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void maybeShowLaunchTogetherTooltip() throws Resources.NotFoundException {
        String string;
        Pair pair = this.mPreferencesManager.getBoolean(HAS_SEEN_LAUNCH_TOGETHER_TOOLTIP);
        if (!(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) && this.mViewModel.shouldShowLaunchTogetherShelf()) {
            if (this.mLaunchTogetherTooltip == null) {
                this.mLaunchTogetherTooltip = new OCTooltip(getContext());
            }
            this.mLaunchTogetherTooltip.setDismissButtonVisibility(true);
            Log.d(TAG, "Show LaunchTogetherTooltip");
            if (DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.RENAME_PARTY_TO_CALL)) {
                string = getResources().getString(R.string.anytime_tablet_library_launch_together_tooltip_with_call);
            } else {
                string = getResources().getString(R.string.anytime_tablet_library_launch_together_tooltip);
            }
            this.mLaunchTogetherTooltip.configureTooltip(string, OCTooltip.OCTooltipPosition.TOP, this.mBinding.launchTogetherShelfTooltipAnchor, this.mPanelApp, new OCTooltip.OCTooltipDismissHandler() { // from class: com.oculus.panelapp.library.-$$Lambda$LibraryView$cW17n0yW2Bkkez4aNXsSWwUty6Y
                @Override // com.oculus.ocui.OCTooltip.OCTooltipDismissHandler
                public final void onDismissTooltip() {
                    this.f$0.lambda$maybeShowLaunchTogetherTooltip$6$LibraryView();
                }
            });
            final OCTooltip oCTooltip = this.mLaunchTogetherTooltip;
            oCTooltip.getClass();
            this.mLaunchTogetherTooltipAnchorViewCallback = new Runnable() { // from class: com.oculus.panelapp.library.-$$Lambda$FlI6o59bPOQmOB0YhroTSTp8FAY
                @Override // java.lang.Runnable
                public final void run() {
                    oCTooltip.show();
                }
            };
            this.mBinding.launchTogetherShelfTooltipAnchor.post(this.mLaunchTogetherTooltipAnchorViewCallback);
            CopresenceNuxContextualLogger copresenceNuxContextualLogger = this.mCopresenceNuxContextualLogger;
            if (copresenceNuxContextualLogger != null) {
                copresenceNuxContextualLogger.logImpressionEvent(LAUNCH_TOGETHER_TOOLTIP_SHOWN);
            }
            this.mPreferencesManager.set(HAS_SEEN_LAUNCH_TOGETHER_TOOLTIP, true);
        }
    }

    public /* synthetic */ void lambda$maybeShowLaunchTogetherTooltip$6$LibraryView() {
        CopresenceNuxContextualLogger copresenceNuxContextualLogger = this.mCopresenceNuxContextualLogger;
        if (copresenceNuxContextualLogger != null) {
            copresenceNuxContextualLogger.logClickEvent(LAUNCH_TOGETHER_TOOLTIP_DISMISSED);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void maybeShowMivrAppSplitTooltip(View view) throws Resources.NotFoundException {
        Pair pair = this.mPreferencesManager.getBoolean(HAS_SEEN_MIVR_APP_SPLIT_TOOLTIP);
        if (((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) {
            return;
        }
        if (this.mMivrAppSplitTooltip == null) {
            this.mMivrAppSplitTooltip = new OCTooltip(getContext());
        }
        this.mMivrAppSplitTooltip.setDismissButtonVisibility(true);
        Log.d(TAG, "Show Mivr App Split Tooltip");
        this.mMivrAppSplitTooltip.configureTooltip(getResources().getString(R.string.anytime_tablet_library_mivr_app_split_tooltip), OCTooltip.OCTooltipPosition.TOP, view, this.mPanelApp, null);
        this.mMivrAppSplitTooltipViewCallback = new Runnable() { // from class: com.oculus.panelapp.library.-$$Lambda$LibraryView$uBGQ9wKL6E2oP9Nv7YcA7PJbgTo
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$maybeShowMivrAppSplitTooltip$7$LibraryView();
            }
        };
        view.post(this.mMivrAppSplitTooltipViewCallback);
        this.mPreferencesManager.set(HAS_SEEN_MIVR_APP_SPLIT_TOOLTIP, true);
    }

    public /* synthetic */ void lambda$maybeShowMivrAppSplitTooltip$7$LibraryView() {
        try {
            if (this.mMivrAppSplitTooltip != null) {
                this.mMivrAppSplitTooltip.show();
            }
        } catch (IllegalStateException e) {
            Log.e(TAG, "Not showing MiVR App split tooltip due to error: ", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void maybeDismissLaunchTogetherTooltip() {
        OCTooltip oCTooltip = this.mLaunchTogetherTooltip;
        if (oCTooltip == null || !oCTooltip.isShowing()) {
            return;
        }
        this.mLaunchTogetherTooltip.dismiss();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void maybeDismissMivrAppSplitTooltip() {
        OCTooltip oCTooltip = this.mMivrAppSplitTooltip;
        if (oCTooltip == null || !oCTooltip.isShowing()) {
            return;
        }
        this.mMivrAppSplitTooltip.dismiss();
    }

    private void checkBootTimeAndMaybeResetLibraryState() {
        long jCurrentTimeMillis = System.currentTimeMillis() - SystemClock.elapsedRealtime();
        if (Math.abs(jCurrentTimeMillis - this.mViewModel.getLibraryStateHelper().loadBootTime()) > 5) {
            Log.d(TAG, "Clearing library state on new power cycle");
            LibraryStateHelper libraryStateHelper = this.mViewModel.getLibraryStateHelper();
            libraryStateHelper.resetDefaultSessionDropdownsState();
            libraryStateHelper.saveDefaultScrollPositionState();
            libraryStateHelper.saveBootTime(jCurrentTimeMillis);
            this.mLibraryLogger.logLibraryStateReset(LibraryLogger.STATE_RESET_REASON_HMD_REBOOT);
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0088  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void applyDeepLinkToLibraryFilter(java.lang.String r3) {
        /*
            Method dump skipped, instructions count: 314
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.library.LibraryView.applyDeepLinkToLibraryFilter(java.lang.String):void");
    }

    @Override // com.oculus.panelapp.library.utils.HmdInactivityUtil.HmdInactivityObserver
    public void onHmdInactivityEnd(long j) {
        long j2 = this.mPanelApp.isOCShellAutomationEnabled() ? 5000L : LibraryStateHelper.INACTIVITY_LIBRARY_STATE_RESET_THRESHOLD;
        if (j > (DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.LIBRARY_SHOULD_SHOW_FOOTER_TIP_SHORTENED) ? LIBRARY_FOOTER_TIPS_FETCH_THRESHOLD_MS_SHORTENED : LIBRARY_FOOTER_TIPS_FETCH_THRESHOLD_MS)) {
            this.mViewModel.getAppFooterManager().updateEducationTip();
        }
        if (j > j2) {
            synchronized (this.mViewModel) {
                boolean zIsHidden = this.mViewModel.isHidden();
                setIsHidden(false);
                this.mViewModel.resetDropdowns();
                this.mViewModel.resetScrollPosition();
                this.mViewModel.resetInSubsections();
                setIsHidden(zIsHidden);
            }
        }
    }

    @Override // android.view.View
    protected void onSizeChanged(int i, int i2, int i3, int i4) {
        Log.d(TAG, "onSizeChanged" + i);
        if (i != i3) {
            this.mViewModel.getSpacing().setContainerWidth(i);
            this.mBinding.libraryContent.updateColumns();
            this.mViewModel.notifyPropertyChanged(BR.platformDropdownEnabled);
            this.mViewModel.notifyPropertyChanged(BR.sorterDropdownEnabled);
            this.mContentAdapter.setItems(this.mViewModel.getItems());
            this.mLibraryLogger.logLibraryResize(i, i2);
        }
        super.onSizeChanged(i, i2, i3, i4);
    }

    public void onBeforeResize(int i, int i2) {
        if (i != this.mViewModel.getSpacing().getContainerWidth()) {
            this.mContentAdapter.setItems(new ArrayList());
        }
    }

    private OCSelectLogger<?> createDropdownLogger(final String str) {
        return new OCSelectLogger<Object>() { // from class: com.oculus.panelapp.library.LibraryView.10
            @Override // com.oculus.ocui.logging.OCSelectLogger
            public void onLogClick() {
                LibraryView.this.mLibraryLogger.logDropdownClick(str);
            }

            @Override // com.oculus.ocui.logging.OCSelectLogger
            public void onLogOptionSelected(@Nullable Object obj, Object obj2) {
                LibraryView.this.mLibraryLogger.logDropdownOptionClick(str, obj == null ? "" : obj.toString(), obj2.toString());
            }
        };
    }

    public void setIsHidden(boolean z) {
        this.mViewModel.setHidden(z);
    }
}
