package com.oculus.panelapp.library.adapters;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.graphics.Outline;
import android.graphics.Rect;
import android.net.Uri;
import android.util.Log;
import android.util.TypedValue;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewOutlineProvider;
import android.view.ViewTreeObserver;
import android.view.animation.Animation;
import android.view.animation.AnimationUtils;
import androidx.annotation.Nullable;
import androidx.core.content.res.ResourcesCompat;
import androidx.recyclerview.widget.DiffUtil;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.fresco.vito.draweesupport.ControllerListenerWrapper;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.frescoutil.FrescoControllerListener;
import com.oculus.common.frescoutil.FrescoUtil;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.localaccountmode.LocalAccountMode;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocui.R;
import com.oculus.common.systemtooltip.TooltipController;
import com.oculus.common.systemtooltip.TooltipDelay;
import com.oculus.common.systemtooltip.TooltipOnHoverListener;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.EntitlementOrigin;
import com.oculus.library.model.GrantReason;
import com.oculus.library.model.Image;
import com.oculus.ocui.OCConstants;
import com.oculus.ocui.OCDropdown;
import com.oculus.ocui.OCLayerVisibilityCallback;
import com.oculus.ocui.OCLink;
import com.oculus.ocui.OCListItem;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.library.LibraryPanelApp;
import com.oculus.panelapp.library.LibraryQdsStyleManager;
import com.oculus.panelapp.library.LibraryViewModel;
import com.oculus.panelapp.library.databinding.LibraryAppListTileBinding;
import com.oculus.panelapp.library.databinding.LibraryAppTileBinding;
import com.oculus.panelapp.library.databinding.LibraryAppTileLoadingBinding;
import com.oculus.panelapp.library.databinding.LibraryGetMoreAppsTileBinding;
import com.oculus.panelapp.library.databinding.LibraryGroupHeaderBinding;
import com.oculus.panelapp.library.databinding.LibraryLamHeaderBinding;
import com.oculus.panelapp.library.databinding.LibraryLoadingBinding;
import com.oculus.panelapp.library.databinding.LibraryNullStateBinding;
import com.oculus.panelapp.library.databinding.LibrarySearchNullStateBinding;
import com.oculus.panelapp.library.databinding.LibrarySeeMoreAppsTileBinding;
import com.oculus.panelapp.library.databinding.LibraryUnknownSourceRowBinding;
import com.oculus.panelapp.library.databinding.LibraryUnknownSourcesHeaderBinding;
import com.oculus.panelapp.library.models.LibraryAppTileContextMenuItem;
import com.oculus.panelapp.library.models.LibraryFakeAppData;
import com.oculus.panelapp.library.models.LibraryItem;
import com.oculus.panelapp.library.utils.LibraryAppUtils;
import com.oculus.panelapp.library.utils.LibraryDragUtils;
import com.oculus.panelapp.library.utils.LibraryFunnelLogHelper;
import com.oculus.panelapp.library.utils.LibraryLogger;
import com.oculus.panelapp.library.utils.LibraryStateHelper;
import com.oculus.panelapp.library.utils.LibraryUtils;
import com.oculus.panelapp.library.utils.MivrAppSplitTooltipCallback;
import com.oculus.panelapp.library.views.holders.AppBannerHolder;
import com.oculus.panelapp.library.views.holders.AppFooterHolder;
import com.oculus.panelapp.library.views.holders.AppListTileHolder;
import com.oculus.panelapp.library.views.holders.AppTileHolder;
import com.oculus.panelapp.library.views.holders.EmptyViewHolder;
import com.oculus.panelapp.library.views.holders.GetMoreAppsTileHolder;
import com.oculus.panelapp.library.views.holders.GroupHeaderHolder;
import com.oculus.panelapp.library.views.holders.LAMHeaderHolder;
import com.oculus.panelapp.library.views.holders.LoadingViewHolder;
import com.oculus.panelapp.library.views.holders.NullStateHolder;
import com.oculus.panelapp.library.views.holders.SearchNullStateHolder;
import com.oculus.panelapp.library.views.holders.SeeMoreAppsTileHolder;
import com.oculus.panelapp.library.views.holders.TileLoadingViewHolder;
import com.oculus.panelapp.library.views.holders.UnknownSourceRowHolder;
import com.oculus.panelapp.library.views.holders.UnknownSourcesHeaderHolder;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.adapters.AdapterUpdatesCoalescer;
import com.oculus.tablet.adapters.IAdapterUpdate;
import com.oculus.tablet.library.common.models.LibraryFilter;
import com.oculus.tablet.library.common.models.UnknownSource;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.utils.backtotop.ScrollCallback;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import com.oculus.vrshell.util.AppTileUtil;
import com.oculus.vrshell.util.AppUtil;
import com.oculus.vrshell.util.FakeAppUtil;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.LibraryFilterUtil;
import com.oculus.vrshell.util.Q4BUtil;
import java.util.ArrayList;
import java.util.List;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryContentAdapter extends RecyclerView.Adapter<RecyclerView.ViewHolder> {
    public static final String LIBRARY_APP_TILE_TOOLTIP_ID = "LIBRARY_APP_TILE_TOOLTIP_ID";
    public static final String LIBRARY_PRIVACY_NOTE_URL = "https://developer.oculus.com/distribute/publish-content-guidelines/";
    private static final String OCULUS_LAM_EVENT_RELOGIN_INITIATED = "oculus_lam_event_relogin_initiated";
    private static final String TAG = LoggingUtil.tag(LibraryContentAdapter.class);
    public static final int TEXT_MARQUEE_DELAY_MILLIS = 750;
    public static final int VIEW_TYPE_APP_BANNER = 13;
    public static final int VIEW_TYPE_APP_FOOTER = 16;
    public static final int VIEW_TYPE_APP_LIST_ITEM = 15;
    public static final int VIEW_TYPE_APP_TILE = 3;
    public static final int VIEW_TYPE_GET_MORE_APPS_TILE = 7;
    public static final int VIEW_TYPE_GET_MORE_MULTIPLAYER_APPS_TILE = 14;
    public static final int VIEW_TYPE_GROUP_HEADER = 10;
    public static final int VIEW_TYPE_HEADER_LAM = 8;
    public static final int VIEW_TYPE_HEADER_UNKNOWN_SOURCES = 2;
    public static final int VIEW_TYPE_LOADING_VIEW = 5;
    public static final int VIEW_TYPE_NULL_STATE = 0;
    public static final int VIEW_TYPE_NULL_STATE_SEARCH = 9;
    public static final int VIEW_TYPE_SEE_MORE_APPS_TILE = 11;
    public static final int VIEW_TYPE_TILE_LOADING_VIEW = 12;
    public static final int VIEW_TYPE_UNKNOWN_SOURCE_ROW = 4;
    private final AdapterUpdatesCoalescer mAdapterUpdatesCoalescer;
    private final Context mContext;
    private final OCDropdown<LibraryAppTileContextMenuItem> mDropdown;

    @Nullable
    private OCLayerVisibilityCallback mDropdownVisibilityCallback;
    private final int mIconDefaultColor;
    private final int mIconHighlightColor;
    private boolean mIsInParty;
    private boolean mIsInternetConnected;
    private final boolean mIsOCShellAutomationEnabled;
    private final String mLayerName;

    @Nullable
    private LibraryFunnelLogHelper mLibraryFunnelLogHelper;
    private final LibraryLogger mLibraryLogger;
    private final LibraryQdsStyleManager mLibraryQdsStyleManager;
    private final LibraryStateHelper mLibraryStateHelper;

    @Nullable
    private final MivrAppSplitTooltipCallback mMivrAppSplitTooltipCallback;
    private final LibraryPanelApp mPanelApp;
    private final ScrollCallback mScrollCallback;
    private final TooltipController mTooltipController;
    private final LibraryViewModel mViewModel;
    private final List<LibraryItem> mItems = new ArrayList();
    private boolean coldStart = true;
    private boolean firstTileRendered = false;
    private boolean mIsTrackingEnabled = getIsTrackingEnabled();

    public void destroy() {
    }

    public LibraryContentAdapter(Context context, LibraryPanelApp libraryPanelApp, LibraryViewModel libraryViewModel, ScrollCallback scrollCallback, LibraryLogger libraryLogger, String str, @Nullable MivrAppSplitTooltipCallback mivrAppSplitTooltipCallback) {
        this.mContext = context;
        this.mPanelApp = libraryPanelApp;
        this.mLayerName = str;
        this.mViewModel = libraryViewModel;
        this.mIsInternetConnected = this.mViewModel.isInternetConnected();
        this.mIsInParty = this.mViewModel.isInParty();
        this.mScrollCallback = scrollCallback;
        this.mAdapterUpdatesCoalescer = new AdapterUpdatesCoalescer(this, this.mPanelApp);
        this.mDropdown = new OCDropdown<>(this.mContext);
        this.mLibraryLogger = libraryLogger;
        this.mIsOCShellAutomationEnabled = this.mPanelApp.isOCShellAutomationEnabled();
        this.mLibraryStateHelper = new LibraryStateHelper(this.mPanelApp.getContext());
        this.mLibraryQdsStyleManager = new LibraryQdsStyleManager(this.mContext, this.mPanelApp.isQdsEnabled());
        this.mMivrAppSplitTooltipCallback = mivrAppSplitTooltipCallback;
        TypedValue typedValue = new TypedValue();
        this.mContext.getTheme().resolveAttribute(R.attr.ocPrimaryIcon, typedValue, true);
        this.mIconHighlightColor = typedValue.data;
        this.mContext.getTheme().resolveAttribute(R.attr.ocSecondaryIcon, typedValue, true);
        this.mIconDefaultColor = typedValue.data;
        this.mTooltipController = this.mPanelApp.getTooltipController();
    }

    @Nullable
    public LibraryItem getLibraryItem(int i) {
        if (i < 0 || i >= this.mItems.size()) {
            return null;
        }
        return this.mItems.get(i);
    }

    public void setItems(final List<LibraryItem> list) {
        this.mAdapterUpdatesCoalescer.setUpdate(new IAdapterUpdate() { // from class: com.oculus.panelapp.library.adapters.LibraryContentAdapter.1
            boolean mUpdateIsInParty;
            boolean mUpdateIsInternetConnected;
            boolean mUpdateIsTrackingEnabled;

            @Override // com.oculus.tablet.adapters.IAdapterUpdate
            public void onStart() {
                this.mUpdateIsInternetConnected = LibraryContentAdapter.this.mViewModel.isInternetConnected();
                this.mUpdateIsTrackingEnabled = LibraryContentAdapter.this.getIsTrackingEnabled();
                this.mUpdateIsInParty = LibraryContentAdapter.this.mViewModel.isInParty();
            }

            @Override // com.oculus.tablet.adapters.IAdapterUpdate
            public DiffUtil.Callback getDiffUtilCallback() {
                return new LibraryContentAdapterDiffUtilCallback(list, LibraryContentAdapter.this.mItems, this.mUpdateIsInternetConnected, LibraryContentAdapter.this.mIsInternetConnected, this.mUpdateIsTrackingEnabled, LibraryContentAdapter.this.mIsTrackingEnabled, this.mUpdateIsInParty, LibraryContentAdapter.this.mIsInParty);
            }

            @Override // com.oculus.tablet.adapters.IAdapterUpdate
            public void beforeDispatchUpdates() {
                LibraryContentAdapter.this.mItems.clear();
                LibraryContentAdapter.this.mItems.addAll(list);
                LibraryContentAdapter.this.mIsInternetConnected = this.mUpdateIsInternetConnected;
                LibraryContentAdapter.this.mIsTrackingEnabled = this.mUpdateIsTrackingEnabled;
                LibraryContentAdapter.this.mIsInParty = this.mUpdateIsInParty;
            }

            @Override // com.oculus.tablet.adapters.IAdapterUpdate
            public void afterDispatchUpdates(boolean z) {
                if (z) {
                    return;
                }
                LibraryContentAdapter.this.mScrollCallback.onUpdate();
            }
        });
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemCount() {
        return this.mItems.size();
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public RecyclerView.ViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        switch (i) {
            case 0:
                return createNullStateHolder(viewGroup);
            case 1:
            case 6:
            default:
                return createEmptyViewHolder(viewGroup);
            case 2:
                return createUnknownSourcesHeaderHolder(viewGroup);
            case 3:
                return createAppTileHolder(viewGroup);
            case 4:
                return createUnknownSourceRowHolder(viewGroup);
            case 5:
                return createLoadingViewHolder(viewGroup);
            case 7:
                return createGetMoreAppsTileHolder(viewGroup);
            case 8:
                return createLAMHeaderHolder(viewGroup);
            case 9:
                return createSearchNullStateHolder(viewGroup);
            case 10:
                return createGroupHeaderHolder(viewGroup);
            case 11:
                return createSeeMoreAppsTileHolder(viewGroup);
            case 12:
                return createTileLoadingViewHolder(viewGroup);
            case 13:
                return AppBannerHolder.create(viewGroup, this.mContext, this.mPanelApp, this.mLibraryFunnelLogHelper, this.mLibraryLogger, this.mViewModel.getAppBannerManager());
            case 14:
                return createGetMoreMultiplayerAppsTileHolder(viewGroup);
            case 15:
                return createAppListItemHolder(viewGroup);
            case 16:
                return AppFooterHolder.create(viewGroup, this.mContext, this.mPanelApp, this.mLibraryLogger, this.mViewModel.getAppFooterManager());
        }
    }

    private int findPositionGivenAnApp(@Nullable App app) {
        if (app == null) {
            return -1;
        }
        for (int i = 0; i < this.mItems.size(); i++) {
            LibraryItem libraryItem = this.mItems.get(i);
            if (LibraryItem.isAnApp(libraryItem.getItemType()) && libraryItem.getApp() != null && libraryItem.getApp().packageName.equals(app.packageName)) {
                return i;
            }
        }
        return -1;
    }

    public RecyclerView.ItemDecoration getItemDecoration() {
        return new RecyclerView.ItemDecoration() { // from class: com.oculus.panelapp.library.adapters.LibraryContentAdapter.2
            @Override // androidx.recyclerview.widget.RecyclerView.ItemDecoration
            public void getItemOffsets(Rect rect, View view, RecyclerView recyclerView, RecyclerView.State state) {
                super.getItemOffsets(rect, view, recyclerView, state);
                rect.left = LibraryContentAdapter.this.mViewModel.getSpacing().getRecyclerTileLeftPadding();
                rect.right = LibraryContentAdapter.this.mViewModel.getSpacing().getRecyclerTileRightPadding();
                rect.top = 0;
                if (LibraryContentAdapter.this.getItemViewType(recyclerView.getChildAdapterPosition(view)) != 15) {
                    rect.bottom = LibraryContentAdapter.this.mViewModel.getSpacing().getRecyclerTileBottomPadding();
                } else {
                    rect.bottom = 0;
                }
            }
        };
    }

    private NullStateHolder createNullStateHolder(ViewGroup viewGroup) {
        return new NullStateHolder(LibraryNullStateBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false));
    }

    private AppTileHolder createAppTileHolder(ViewGroup viewGroup) throws Resources.NotFoundException {
        final LibraryAppTileBinding libraryAppTileBindingInflate = LibraryAppTileBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false);
        libraryAppTileBindingInflate.setPanelApp(this.mPanelApp);
        libraryAppTileBindingInflate.setViewModel(this.mViewModel);
        libraryAppTileBindingInflate.setSpacing(this.mViewModel.getSpacing());
        libraryAppTileBindingInflate.cardView.setCardBackgroundColor(0);
        libraryAppTileBindingInflate.button.setEventHandler(this.mPanelApp);
        final Animation animationLoadAnimation = AnimationUtils.loadAnimation(this.mContext, R.anim.ocimagecard_inner_zoom);
        animationLoadAnimation.reset();
        final TooltipOnHoverListener tooltipOnHoverListener = new TooltipOnHoverListener(this.mContext, this.mTooltipController, TooltipDelay.NONE) { // from class: com.oculus.panelapp.library.adapters.LibraryContentAdapter.3
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() throws Resources.NotFoundException {
                String quantityString;
                App app = libraryAppTileBindingInflate.getApp();
                if (app == null || app.status != AppStatus.INSTALLING) {
                    return null;
                }
                int appMinutesToInstall = LibraryAppUtils.getAppMinutesToInstall(app);
                if (appMinutesToInstall == 0) {
                    quantityString = LibraryContentAdapter.this.mContext.getResources().getString(com.oculus.panelapp.library.R.string.anytime_tablet_library_app_install_few_minutes_warning_tooltip);
                } else {
                    quantityString = LibraryContentAdapter.this.mContext.getResources().getQuantityString(com.oculus.panelapp.library.R.plurals.anytime_tablet_library_app_install_warning_tooltip, appMinutesToInstall, Integer.valueOf(appMinutesToInstall));
                }
                return new TooltipDefinition(LibraryContentAdapter.this.mLayerName, quantityString, TooltipPosition.Bottom, LibraryContentAdapter.LIBRARY_APP_TILE_TOOLTIP_ID);
            }
        };
        libraryAppTileBindingInflate.button.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$oA3nn4t0-T7hXqw2Bq_MjwNiYrk
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return LibraryContentAdapter.lambda$createAppTileHolder$1(libraryAppTileBindingInflate, animationLoadAnimation, tooltipOnHoverListener, view, motionEvent);
            }
        });
        libraryAppTileBindingInflate.button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$vYwbXtisYpoEAZRZiwdhldTYwiE
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) throws Resources.NotFoundException, PackageManager.NameNotFoundException {
                this.f$0.lambda$createAppTileHolder$2$LibraryContentAdapter(libraryAppTileBindingInflate, view);
            }
        });
        libraryAppTileBindingInflate.contextMenuButton.setEventHandler(this.mPanelApp);
        libraryAppTileBindingInflate.contextMenuButton.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$_jIn-Cej5He8JhIJbFZTpNc9_98
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return LibraryContentAdapter.lambda$createAppTileHolder$3(libraryAppTileBindingInflate, view, motionEvent);
            }
        });
        libraryAppTileBindingInflate.contextMenuButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$0satj1CeIGPJpH2syV3Qgl4Od_c
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$createAppTileHolder$4$LibraryContentAdapter(libraryAppTileBindingInflate, view);
            }
        });
        if (this.mPanelApp.isAppDragDropEnabled()) {
            LibraryDragUtils.setDragStartListener(this.mContext, this.mPanelApp, libraryAppTileBindingInflate, this.mViewModel.getFakeAppUtils());
        }
        return new AppTileHolder(libraryAppTileBindingInflate);
    }

    static /* synthetic */ boolean lambda$createAppTileHolder$1(final LibraryAppTileBinding libraryAppTileBinding, Animation animation, TooltipOnHoverListener tooltipOnHoverListener, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            libraryAppTileBinding.setIsHovered(true);
            libraryAppTileBinding.title.postDelayed(new Runnable() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$orQ1cv8Zhbsz4OTR0ETvsS3LrlM
                @Override // java.lang.Runnable
                public final void run() {
                    LibraryContentAdapter.lambda$createAppTileHolder$0(libraryAppTileBinding);
                }
            }, 750L);
            libraryAppTileBinding.imageView.startAnimation(animation);
        } else if (actionMasked == 10) {
            libraryAppTileBinding.setIsHovered(false);
            libraryAppTileBinding.title.setSelected(false);
            libraryAppTileBinding.subtitle.setSelected(false);
            libraryAppTileBinding.imageView.clearAnimation();
        }
        tooltipOnHoverListener.onHover(view, motionEvent);
        return true;
    }

    static /* synthetic */ void lambda$createAppTileHolder$0(LibraryAppTileBinding libraryAppTileBinding) {
        libraryAppTileBinding.title.setSelected(libraryAppTileBinding.getIsHovered());
        libraryAppTileBinding.subtitle.setSelected(libraryAppTileBinding.getIsHovered());
    }

    public /* synthetic */ void lambda$createAppTileHolder$2$LibraryContentAdapter(LibraryAppTileBinding libraryAppTileBinding, View view) throws Resources.NotFoundException, PackageManager.NameNotFoundException {
        onAppPress(libraryAppTileBinding.getApp());
    }

    static /* synthetic */ boolean lambda$createAppTileHolder$3(LibraryAppTileBinding libraryAppTileBinding, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            libraryAppTileBinding.setIsContextMenuButtonHovered(true);
        } else if (actionMasked == 10) {
            libraryAppTileBinding.setIsContextMenuButtonHovered(false);
        }
        return true;
    }

    public /* synthetic */ void lambda$createAppTileHolder$4$LibraryContentAdapter(LibraryAppTileBinding libraryAppTileBinding, View view) {
        onAppContextMenuPress(libraryAppTileBinding.getApp(), view);
    }

    private AppListTileHolder createAppListItemHolder(ViewGroup viewGroup) {
        final LibraryAppListTileBinding libraryAppListTileBindingInflate = LibraryAppListTileBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false);
        libraryAppListTileBindingInflate.libraryAppListItem.getMoreButton().setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$wGuvUE0d4v2ReumBnfCc9BIWJx8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$createAppListItemHolder$5$LibraryContentAdapter(libraryAppListTileBindingInflate, view);
            }
        });
        libraryAppListTileBindingInflate.libraryAppListItem.setEventHandler(this.mPanelApp);
        libraryAppListTileBindingInflate.libraryAppListItem.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$EPP6-1PXUYV5dl0Z7bjMKA6Gw6Q
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) throws Resources.NotFoundException, PackageManager.NameNotFoundException {
                this.f$0.lambda$createAppListItemHolder$6$LibraryContentAdapter(libraryAppListTileBindingInflate, view);
            }
        });
        libraryAppListTileBindingInflate.libraryAppListItem.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$YJErkD9Xmp_beG3ndA3m-_0FRhk
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return LibraryContentAdapter.lambda$createAppListItemHolder$7(libraryAppListTileBindingInflate, view, motionEvent);
            }
        });
        return new AppListTileHolder(libraryAppListTileBindingInflate);
    }

    public /* synthetic */ void lambda$createAppListItemHolder$5$LibraryContentAdapter(LibraryAppListTileBinding libraryAppListTileBinding, View view) {
        onAppContextMenuPress(libraryAppListTileBinding.getApp(), view);
    }

    public /* synthetic */ void lambda$createAppListItemHolder$6$LibraryContentAdapter(LibraryAppListTileBinding libraryAppListTileBinding, View view) throws Resources.NotFoundException, PackageManager.NameNotFoundException {
        onAppPress(libraryAppListTileBinding.getApp());
    }

    static /* synthetic */ boolean lambda$createAppListItemHolder$7(LibraryAppListTileBinding libraryAppListTileBinding, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            libraryAppListTileBinding.libraryAppListItem.setHovered(true);
            libraryAppListTileBinding.setIsHovered(true);
        } else if (actionMasked == 10) {
            libraryAppListTileBinding.libraryAppListItem.setHovered(false);
            libraryAppListTileBinding.setIsHovered(false);
        }
        return true;
    }

    private void onAppContextMenuPress(@Nullable final App app, View view) {
        if (app != null) {
            ArrayList<LibraryAppTileContextMenuItem> arrayList = new ArrayList(LibraryAppUtils.getAppTileContextMenuItems(app, this.mViewModel, this.mContext));
            this.mDropdown.setItems(arrayList);
            this.mDropdown.setTitleMap(LibraryAppTileContextMenuItem.getMap());
            boolean z = false;
            this.mDropdown.clearDisabledItems();
            for (LibraryAppTileContextMenuItem libraryAppTileContextMenuItem : arrayList) {
                if (libraryAppTileContextMenuItem.getIsDisabled()) {
                    this.mDropdown.setDisabledItem(libraryAppTileContextMenuItem);
                    z = true;
                }
            }
            if (z) {
                initializeContextMenuOnHoverListener();
            }
            final int iFindPositionGivenAnApp = findPositionGivenAnApp(app);
            this.mLibraryLogger.logContextMenuClick(app, iFindPositionGivenAnApp);
            this.mDropdown.setOnItemClick(new Function() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$4lML9uqXXbFb8vbyNb5dneUDayQ
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return this.f$0.lambda$onAppContextMenuPress$8$LibraryContentAdapter(app, iFindPositionGivenAnApp, (LibraryAppTileContextMenuItem) obj);
                }
            });
            this.mDropdown.setVisibilityCallback(this.mDropdownVisibilityCallback);
            this.mDropdown.setEventHandler(this.mPanelApp);
            this.mDropdown.toggle(view);
        }
    }

    public /* synthetic */ Object lambda$onAppContextMenuPress$8$LibraryContentAdapter(App app, int i, LibraryAppTileContextMenuItem libraryAppTileContextMenuItem) throws Resources.NotFoundException {
        LibraryAppUtils.onContextMenuItemClicked(this.mContext, this.mPanelApp, this.mLibraryLogger, this.mLibraryFunnelLogHelper, this.mViewModel.getAppLockHelper(), app, libraryAppTileContextMenuItem, i);
        return null;
    }

    private void initializeContextMenuOnHoverListener() {
        this.mDropdown.setOnHoverDisabledListener(new TooltipOnHoverListener(this.mContext, this.mTooltipController, TooltipDelay.NONE) { // from class: com.oculus.panelapp.library.adapters.LibraryContentAdapter.4
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() throws Resources.NotFoundException {
                return new TooltipDefinition(LibraryContentAdapter.this.mLayerName, LibraryContentAdapter.this.mContext.getResources().getString(com.oculus.panelapp.library.R.string.anytime_tablet_library_app_pin_disabled_tooltip), TooltipPosition.Bottom, LibraryContentAdapter.LIBRARY_APP_TILE_TOOLTIP_ID);
            }
        });
    }

    private void onAppPress(@Nullable final App app) throws Resources.NotFoundException, PackageManager.NameNotFoundException {
        if (app != null) {
            final int iFindPositionGivenAnApp = findPositionGivenAnApp(app);
            boolean zIsPrimaryUser = this.mPanelApp.isPrimaryUser();
            if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.LIBRARY_APP_LAB_CONTENT_WARNING) && !zIsPrimaryUser && app.isConcept && app.grantReason == GrantReason.SHARED_ON_DEVICE && !this.mLibraryStateHelper.loadHasSeenAppLabWarningState(app.packageName, false)) {
                DialogDefinitionCustom appLabWarningDialog = LibraryAppUtils.getAppLabWarningDialog(this.mContext);
                appLabWarningDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$Av7T9RDLsZzpKXhtYOQNaJeayVc
                    @Override // com.oculus.systemdialog.DialogResultHandler
                    public final boolean handleDialogResult(DialogResult dialogResult) {
                        return this.f$0.lambda$onAppPress$9$LibraryContentAdapter(app, iFindPositionGivenAnApp, dialogResult);
                    }
                });
                this.mPanelApp.getDialogManager().showDialog(appLabWarningDialog);
                this.mLibraryStateHelper.saveHasSeenAppLabWarningState(app.packageName, true);
                return;
            }
            fireClickingAction(app, iFindPositionGivenAnApp);
        }
    }

    public /* synthetic */ boolean lambda$onAppPress$9$LibraryContentAdapter(App app, int i, DialogResult dialogResult) throws Resources.NotFoundException, PackageManager.NameNotFoundException {
        if ("continue".equals(dialogResult.getDialogAction())) {
            fireClickingAction(app, i);
        }
        return true;
    }

    private void fireClickingAction(final App app, int i) throws Resources.NotFoundException, PackageManager.NameNotFoundException {
        if (FakeAppUtil.Companion.isFakeAppInLibrary(app.packageName)) {
            SystemUXRoute systemUXRouteForFakeApp = FakeAppUtil.Companion.getSystemUXRouteForFakeApp(app.packageName);
            String servicePathForFakeApp = FakeAppUtil.Companion.getServicePathForFakeApp(app.packageName);
            if (systemUXRouteForFakeApp != null || servicePathForFakeApp != "") {
                if (systemUXRouteForFakeApp != null) {
                    this.mPanelApp.actionNavigate(systemUXRouteForFakeApp, "");
                } else {
                    this.mPanelApp.actionNavigate(servicePathForFakeApp);
                }
                LibraryFunnelLogHelper libraryFunnelLogHelper = this.mLibraryFunnelLogHelper;
                if (libraryFunnelLogHelper != null) {
                    libraryFunnelLogHelper.logClick(i, ClickEvent.LAUNCH_APP);
                }
                LibraryAppUtils.maybeLogSystemAppClick(this.mPanelApp, this.mLibraryLogger, app.id, app.packageName, i);
                this.mViewModel.updateFakeApp(app.packageName);
                return;
            }
            Log.e(TAG, "Route for " + app.packageName + " was null, could not launch");
            return;
        }
        LibraryAppUtils.doStatusBasedAppAction(app, i, this.mPanelApp, this.mIsInternetConnected, this.mLibraryLogger, this.mLibraryFunnelLogHelper);
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$1dNmXbYyHFTYsEgB8D-WQ1qzHGA
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$fireClickingAction$10$LibraryContentAdapter(app);
            }
        });
        if (LibraryUtils.SYSTEM_APP_PACKAGE_NAMES.contains(app.packageName)) {
            this.mViewModel.updateFakeApp(app.packageName);
        }
    }

    public /* synthetic */ void lambda$fireClickingAction$10$LibraryContentAdapter(App app) {
        LibraryApiUtil.markIsSeen_BLOCKING(this.mContext, app.packageName);
    }

    private LAMHeaderHolder createLAMHeaderHolder(ViewGroup viewGroup) {
        final LibraryLamHeaderBinding libraryLamHeaderBindingInflate = LibraryLamHeaderBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false);
        libraryLamHeaderBindingInflate.lamAppUpsellHeader.setEventHandler(this.mPanelApp);
        libraryLamHeaderBindingInflate.lamAppUpsellHeader.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$nCBB3wT4J69lVAUuypRZowUE-e4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$createLAMHeaderHolder$11$LibraryContentAdapter(view);
            }
        });
        libraryLamHeaderBindingInflate.openTabIcon.setImageTintList(ColorStateList.valueOf(this.mIconDefaultColor));
        libraryLamHeaderBindingInflate.openTabButton.setEventHandler(this.mPanelApp);
        libraryLamHeaderBindingInflate.openTabButton.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$2x4Gs_2nogpcKb8NXKSBNg8yccA
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$createLAMHeaderHolder$12$LibraryContentAdapter(libraryLamHeaderBindingInflate, view, motionEvent);
            }
        });
        libraryLamHeaderBindingInflate.openTabButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$MMKoz0_cINSLGTQz0PdsOiBcdik
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$createLAMHeaderHolder$13$LibraryContentAdapter(view);
            }
        });
        return new LAMHeaderHolder(libraryLamHeaderBindingInflate);
    }

    public /* synthetic */ void lambda$createLAMHeaderHolder$11$LibraryContentAdapter(View view) {
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(new AnalyticsEvent("oculus_lam_event_relogin_initiated"), false);
        this.mPanelApp.actionNavigate(SystemUXRoute.LOGIN, LocalAccountMode.RELOGIN_URI);
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_LIBRARY_LAM_DISCLAIMER);
        LibraryFunnelLogHelper libraryFunnelLogHelper = this.mLibraryFunnelLogHelper;
        if (libraryFunnelLogHelper != null) {
            libraryFunnelLogHelper.logLamUpsellClick();
        }
    }

    public /* synthetic */ boolean lambda$createLAMHeaderHolder$12$LibraryContentAdapter(LibraryLamHeaderBinding libraryLamHeaderBinding, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            libraryLamHeaderBinding.openTabIcon.setImageTintList(ColorStateList.valueOf(this.mIconHighlightColor));
            return false;
        }
        if (actionMasked != 10) {
            return false;
        }
        libraryLamHeaderBinding.openTabIcon.setImageTintList(ColorStateList.valueOf(this.mIconDefaultColor));
        return false;
    }

    public /* synthetic */ void lambda$createLAMHeaderHolder$13$LibraryContentAdapter(View view) {
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(new AnalyticsEvent("oculus_lam_event_relogin_initiated"), false);
        this.mPanelApp.actionNavigate(SystemUXRoute.LOGIN, LocalAccountMode.RELOGIN_URI);
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_LIBRARY_LAM_DISCLAIMER);
        LibraryFunnelLogHelper libraryFunnelLogHelper = this.mLibraryFunnelLogHelper;
        if (libraryFunnelLogHelper != null) {
            libraryFunnelLogHelper.logLamUpsellClick();
        }
    }

    private UnknownSourcesHeaderHolder createUnknownSourcesHeaderHolder(ViewGroup viewGroup) {
        final LibraryUnknownSourcesHeaderBinding libraryUnknownSourcesHeaderBindingInflate = LibraryUnknownSourcesHeaderBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false);
        libraryUnknownSourcesHeaderBindingInflate.setQdsStyleManager(this.mLibraryQdsStyleManager);
        libraryUnknownSourcesHeaderBindingInflate.warningDescription.setEventHandler(this.mPanelApp);
        OCLink oCLink = libraryUnknownSourcesHeaderBindingInflate.warningDescription;
        final LibraryPanelApp libraryPanelApp = this.mPanelApp;
        libraryPanelApp.getClass();
        oCLink.setLinkHandler(new OCLink.OCLinkHandler() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$_X_ozLKM7k9QbqyQYgMtMPPHTgU
            @Override // com.oculus.ocui.OCLink.OCLinkHandler
            public final void open(String str, String str2) {
                libraryPanelApp.actionNavigate(str, str2);
            }
        });
        libraryUnknownSourcesHeaderBindingInflate.warningDescription.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$04a5HMu6ySKXOrUV1UPbKpxtTqk
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$createUnknownSourcesHeaderHolder$14$LibraryContentAdapter(view);
            }
        });
        libraryUnknownSourcesHeaderBindingInflate.openTabIcon.setImageTintList(ColorStateList.valueOf(this.mIconDefaultColor));
        libraryUnknownSourcesHeaderBindingInflate.openTabButton.setEventHandler(this.mPanelApp);
        libraryUnknownSourcesHeaderBindingInflate.openTabButton.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$-sRRlWIiN5jrzyavk6t1L887S7g
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$createUnknownSourcesHeaderHolder$15$LibraryContentAdapter(libraryUnknownSourcesHeaderBindingInflate, view, motionEvent);
            }
        });
        libraryUnknownSourcesHeaderBindingInflate.openTabButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$9W1Eb2oTOcNV2GRggoYmmk29gk8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$createUnknownSourcesHeaderHolder$16$LibraryContentAdapter(view);
            }
        });
        return new UnknownSourcesHeaderHolder(libraryUnknownSourcesHeaderBindingInflate);
    }

    public /* synthetic */ void lambda$createUnknownSourcesHeaderHolder$14$LibraryContentAdapter(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_LIBRARY_UNKNOWN_SOURCES_CONTENT_GUIDELINES);
    }

    public /* synthetic */ boolean lambda$createUnknownSourcesHeaderHolder$15$LibraryContentAdapter(LibraryUnknownSourcesHeaderBinding libraryUnknownSourcesHeaderBinding, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            libraryUnknownSourcesHeaderBinding.openTabIcon.setImageTintList(ColorStateList.valueOf(this.mIconHighlightColor));
            return false;
        }
        if (actionMasked != 10) {
            return false;
        }
        libraryUnknownSourcesHeaderBinding.openTabIcon.setImageTintList(ColorStateList.valueOf(this.mIconDefaultColor));
        return false;
    }

    public /* synthetic */ void lambda$createUnknownSourcesHeaderHolder$16$LibraryContentAdapter(View view) {
        this.mPanelApp.actionNavigate(SystemUXRoute.DEFAULT_BROWSER, "ovrweb://webtask?uri=" + Uri.encode(LIBRARY_PRIVACY_NOTE_URL));
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_LIBRARY_UNKNOWN_SOURCES_CONTENT_GUIDELINES);
    }

    private UnknownSourceRowHolder createUnknownSourceRowHolder(ViewGroup viewGroup) {
        LibraryUnknownSourceRowBinding libraryUnknownSourceRowBindingInflate = LibraryUnknownSourceRowBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false);
        libraryUnknownSourceRowBindingInflate.unknownSourceItem.setEventHandler(this.mPanelApp);
        libraryUnknownSourceRowBindingInflate.unknownSourceItem.getMoreButton().setEventHandler(this.mPanelApp);
        return new UnknownSourceRowHolder(libraryUnknownSourceRowBindingInflate);
    }

    private TileLoadingViewHolder createTileLoadingViewHolder(ViewGroup viewGroup) throws Resources.NotFoundException {
        LibraryAppTileLoadingBinding libraryAppTileLoadingBindingInflate = LibraryAppTileLoadingBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false);
        libraryAppTileLoadingBindingInflate.cardView.setCardBackgroundColor(-7829368);
        libraryAppTileLoadingBindingInflate.cardView.startAnimation(AnimationUtils.loadAnimation(this.mContext, com.oculus.panelapp.library.R.anim.anytime_tablet_library_alpha_pulse));
        return new TileLoadingViewHolder(libraryAppTileLoadingBindingInflate);
    }

    private LoadingViewHolder createLoadingViewHolder(ViewGroup viewGroup) {
        return new LoadingViewHolder(LibraryLoadingBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false));
    }

    private GetMoreAppsTileHolder createGetMoreAppsTileHolder(ViewGroup viewGroup) {
        return createGetMoreAppsTileHolder(viewGroup, "", ClickEventButtonId.AUI_LIBRARY_STORE, ClickEventButtonId.AUI_LIBRARY_STORE_GET_MORE_APPS);
    }

    private GetMoreAppsTileHolder createGetMoreMultiplayerAppsTileHolder(ViewGroup viewGroup) {
        return createGetMoreAppsTileHolder(viewGroup, DeviceConfigHelper.getString(this.mContext, SystemUXDeviceConfig.SYSTEM_COPRESENCE_LIBRARY_STORE_LINK_URI), ClickEventButtonId.AUI_LIBRARY_STORE_MULTIPLAYER_SECTION, ClickEventButtonId.AUI_LIBRARY_STORE_GET_MORE_MULTIPLAYER_APPS);
    }

    private GetMoreAppsTileHolder createGetMoreAppsTileHolder(ViewGroup viewGroup, final String str, final ClickEventButtonId clickEventButtonId, final ClickEventButtonId clickEventButtonId2) {
        final LibraryGetMoreAppsTileBinding libraryGetMoreAppsTileBindingInflate = LibraryGetMoreAppsTileBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false);
        libraryGetMoreAppsTileBindingInflate.setSpacing(this.mViewModel.getSpacing());
        libraryGetMoreAppsTileBindingInflate.cardView.setCardBackgroundColor(0);
        libraryGetMoreAppsTileBindingInflate.button.setEventHandler(this.mPanelApp);
        libraryGetMoreAppsTileBindingInflate.button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$NZqjs6AjXVqhkb8nNOrcAvk2Cmw
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$createGetMoreAppsTileHolder$17$LibraryContentAdapter(str, clickEventButtonId, clickEventButtonId2, view);
            }
        });
        libraryGetMoreAppsTileBindingInflate.button.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$Di8BJGhxs21pULhF1iAlVPxPsrs
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return LibraryContentAdapter.lambda$createGetMoreAppsTileHolder$19(libraryGetMoreAppsTileBindingInflate, view, motionEvent);
            }
        });
        return new GetMoreAppsTileHolder(libraryGetMoreAppsTileBindingInflate);
    }

    public /* synthetic */ void lambda$createGetMoreAppsTileHolder$17$LibraryContentAdapter(String str, ClickEventButtonId clickEventButtonId, ClickEventButtonId clickEventButtonId2, View view) {
        this.mPanelApp.actionNavigate(SystemUXRoute.STORE, str);
        this.mPanelApp.logButtonClick(clickEventButtonId);
        this.mPanelApp.logButtonClick(clickEventButtonId2);
        LibraryFunnelLogHelper libraryFunnelLogHelper = this.mLibraryFunnelLogHelper;
        if (libraryFunnelLogHelper != null) {
            libraryFunnelLogHelper.logGetMoreAppsClick();
        }
    }

    static /* synthetic */ boolean lambda$createGetMoreAppsTileHolder$19(final LibraryGetMoreAppsTileBinding libraryGetMoreAppsTileBinding, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            libraryGetMoreAppsTileBinding.button.setHovered(true);
            libraryGetMoreAppsTileBinding.getMoreAppsText.postDelayed(new Runnable() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$fWHPXfgXZd08iF3hcUkfR5Ly4WE
                @Override // java.lang.Runnable
                public final void run() {
                    LibraryGetMoreAppsTileBinding libraryGetMoreAppsTileBinding2 = libraryGetMoreAppsTileBinding;
                    libraryGetMoreAppsTileBinding2.getMoreAppsText.setSelected(libraryGetMoreAppsTileBinding2.button.isHovered());
                }
            }, 750L);
        } else if (actionMasked == 10) {
            libraryGetMoreAppsTileBinding.button.setHovered(false);
            libraryGetMoreAppsTileBinding.getMoreAppsText.setSelected(false);
        }
        return true;
    }

    private EmptyViewHolder createEmptyViewHolder(ViewGroup viewGroup) {
        return new EmptyViewHolder(LibraryGroupHeaderBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false));
    }

    private SearchNullStateHolder createSearchNullStateHolder(ViewGroup viewGroup) {
        return new SearchNullStateHolder(LibrarySearchNullStateBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false));
    }

    private GroupHeaderHolder createGroupHeaderHolder(ViewGroup viewGroup) {
        return new GroupHeaderHolder(LibraryGroupHeaderBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false));
    }

    private SeeMoreAppsTileHolder createSeeMoreAppsTileHolder(ViewGroup viewGroup) {
        LibrarySeeMoreAppsTileBinding librarySeeMoreAppsTileBindingInflate = LibrarySeeMoreAppsTileBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false);
        librarySeeMoreAppsTileBindingInflate.setSpacing(this.mViewModel.getSpacing());
        librarySeeMoreAppsTileBindingInflate.cardView.setCardBackgroundColor(0);
        librarySeeMoreAppsTileBindingInflate.button.setEventHandler(this.mPanelApp);
        librarySeeMoreAppsTileBindingInflate.button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$zKNjqVfLz2jQC4HFReAN7YRn2GU
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$createSeeMoreAppsTileHolder$20$LibraryContentAdapter(view);
            }
        });
        return new SeeMoreAppsTileHolder(librarySeeMoreAppsTileBindingInflate);
    }

    public /* synthetic */ void lambda$createSeeMoreAppsTileHolder$20$LibraryContentAdapter(View view) {
        this.mViewModel.setSeeingMoreAppsToLaunchTogether(true);
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_LIBRARY_LAUNCH_TOGETHER_SEE_MORE_APPS);
        LibraryFunnelLogHelper libraryFunnelLogHelper = this.mLibraryFunnelLogHelper;
        if (libraryFunnelLogHelper != null) {
            libraryFunnelLogHelper.logSeeMoreAppsClick();
        }
    }

    private void maybeAddMivrAppSplitToolTipToApp(@Nullable App app, View view) {
        if (app == null || this.mMivrAppSplitTooltipCallback == null || !app.packageName.equals(FakeAppUtil.FB_MESSENGER_PACKAGE_NAME)) {
            return;
        }
        this.mMivrAppSplitTooltipCallback.showMivrAppSplitTooltip(view);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(RecyclerView.ViewHolder viewHolder, int i) throws Resources.NotFoundException {
        LibraryItem libraryItem = this.mItems.get(i);
        LibraryItem.ItemType itemType = libraryItem.getItemType();
        if (itemType == LibraryItem.ItemType.TILE_APP) {
            App app = libraryItem.getApp();
            AppTileHolder appTileHolder = (AppTileHolder) viewHolder;
            bindAppTileHolder(appTileHolder, appTileHolder.getBinding().getApp(), app, i);
            loadImage(app, appTileHolder.getBinding());
            logStartupLatency(appTileHolder.getBinding().getRoot());
            maybeAddMivrAppSplitToolTipToApp(app, appTileHolder.getBinding().footerBackground);
            return;
        }
        if (itemType == LibraryItem.ItemType.LIST_APP) {
            AppListTileHolder appListTileHolder = (AppListTileHolder) viewHolder;
            bindAppListTileHolder(appListTileHolder, appListTileHolder.getBinding().getApp(), libraryItem.getApp(), i);
            return;
        }
        int i2 = AnonymousClass7.$SwitchMap$com$oculus$panelapp$library$models$LibraryItem$ItemType[itemType.ordinal()];
        if (i2 == 1) {
            ((NullStateHolder) viewHolder).getBinding().nullStateDescription.setText(getNullStateDescriptionForFilter(libraryItem.getFilter()));
            return;
        }
        if (i2 == 2) {
            bindUnknownSourceRowHolder(viewHolder, i);
            return;
        }
        if (i2 == 3) {
            ((GroupHeaderHolder) viewHolder).getBinding().headerText.setText(libraryItem.getHeaderText());
            return;
        }
        if (i2 == 4) {
            if (libraryItem.getBanner() != null) {
                ((AppBannerHolder) viewHolder).bind(libraryItem.getBanner());
                this.mLibraryLogger.logAppBannerImpression(libraryItem.getBanner().getId());
                return;
            }
            return;
        }
        if (i2 == 5 && libraryItem.getFooter() != null) {
            ((AppFooterHolder) viewHolder).bind(libraryItem.getFooter());
            this.mLibraryLogger.logAppFooterImpression(libraryItem.getFooter().getTipId());
        }
    }

    private void logStartupLatency(final View view) {
        if (this.firstTileRendered) {
            return;
        }
        this.firstTileRendered = true;
        view.getViewTreeObserver().addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: com.oculus.panelapp.library.adapters.LibraryContentAdapter.5
            @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
            public void onGlobalLayout() {
                view.getViewTreeObserver().removeGlobalOnLayoutListener(this);
                LibraryContentAdapter.this.mPanelApp.markTabletAppShown(LibraryContentAdapter.this.coldStart);
                LibraryContentAdapter.this.coldStart = false;
            }
        });
    }

    private boolean isAnAppTile(int i) {
        return this.mItems.get(i).getItemType() == LibraryItem.ItemType.TILE_APP;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(RecyclerView.ViewHolder viewHolder, int i, List<Object> list) throws Resources.NotFoundException {
        if (!isAnAppTile(i) || list.isEmpty()) {
            onBindViewHolder(viewHolder, i);
            return;
        }
        AppTileHolder appTileHolder = (AppTileHolder) viewHolder;
        bindAppTileHolder(appTileHolder, appTileHolder.getBinding().getApp(), ((LibraryItem) list.get(0)).getApp(), i);
    }

    private void bindAppTileHolder(AppTileHolder appTileHolder, @Nullable App app, @Nullable App app2, int i) throws Resources.NotFoundException {
        appTileHolder.getBinding().setApp(app2);
        appTileHolder.getBinding().setIsInternetConnected(this.mIsInternetConnected);
        appTileHolder.getBinding().setIsTrackingEnabled(this.mIsTrackingEnabled);
        appTileHolder.getBinding().setIsInParty(this.mIsInParty);
        appTileHolder.getBinding().setHasContextMenu(LibraryAppUtils.hasContextMenu(app2, this.mViewModel));
        appTileHolder.getBinding().setIsPrototype(LibraryFilterUtil.isAppPrototype(app2, this.mViewModel.getPrototypeOrganizationIds()));
        if (this.mIsOCShellAutomationEnabled) {
            appTileHolder.getBinding().cardView.setTag(app2 != null ? app2.packageName : "");
        }
        appTileHolder.getBinding().setQdsStyleManager(this.mLibraryQdsStyleManager);
        updateProgressBarGlare(app, app2, appTileHolder);
        this.mLibraryLogger.logAppVisibility(app2, i);
    }

    private void bindAppListTileHolder(AppListTileHolder appListTileHolder, @Nullable App app, @Nullable App app2, int i) throws Resources.NotFoundException {
        LibraryAppListTileBinding binding = appListTileHolder.getBinding();
        binding.setApp(app2);
        binding.setPanelApp(this.mPanelApp);
        binding.setViewModel(this.mViewModel);
        binding.setIsInternetConnected(this.mIsInternetConnected);
        if (app2 != null) {
            binding.libraryAppListItem.setTitle(app2.displayName);
            binding.libraryAppListItem.setSubTitle(LibraryAppUtils.getAppTileSubtitle(this.mPanelApp, this.mViewModel, this.mIsInternetConnected, this.mIsTrackingEnabled, this.mIsInParty, app2));
            loadAppListImage(app2, binding);
        }
        binding.libraryAppListItem.setListItemShowMoreButton(LibraryAppUtils.hasContextMenu(binding.getApp(), this.mViewModel));
    }

    protected void loadAppListImage(App app, LibraryAppListTileBinding libraryAppListTileBinding) throws Resources.NotFoundException {
        LibraryFakeAppData libraryFakeAppData = this.mViewModel.getFakeAppUtils().getFakeAppsByPackageName().get(app.packageName);
        int overrideSystemAppIconResource = LibraryAppUtils.getOverrideSystemAppIconResource(app.packageName);
        if (libraryFakeAppData != null) {
            libraryAppListTileBinding.libraryListItemImage.setImageDrawable(ResourcesCompat.getDrawable(this.mContext.getResources(), libraryFakeAppData.getAppIconDrawable(), this.mContext.getTheme()));
        } else if (overrideSystemAppIconResource > 0) {
            libraryAppListTileBinding.libraryListItemImage.setImageResource(overrideSystemAppIconResource);
        } else if (Q4BUtil.Companion.isQ4BItapApp(app)) {
            libraryAppListTileBinding.libraryListItemImage.setImageDrawable(this.mContext.getResources().getDrawable(com.oculus.tablet.R.drawable.anytime_tablet_library_app_tile_image_gradient_background));
        } else {
            int dimensionPixelSize = this.mContext.getResources().getDimensionPixelSize(com.oculus.panelapp.library.R.dimen.anytime_tablet_library_app_list_tile_image_size);
            Image image = app.images.get(Image.ImageName.SOURCE_SQUARE);
            if (image != null) {
                FrescoUtil.Companion.show(this.mContext, libraryAppListTileBinding.libraryListItemImage, image.uri, dimensionPixelSize, dimensionPixelSize, (ImageListener) null, (ImageOptions) null);
            }
        }
        libraryAppListTileBinding.libraryListItemImage.setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.panelapp.library.adapters.LibraryContentAdapter.6
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), Float.valueOf(OCConstants.getAppTileBorderRadiusInPixels(LibraryContentAdapter.this.mContext)).floatValue());
            }
        });
        libraryAppListTileBinding.libraryListItemImage.setClipToOutline(true);
    }

    private void updateProgressBarGlare(@Nullable App app, @Nullable App app2, AppTileHolder appTileHolder) throws Resources.NotFoundException {
        if (!shouldShowProgressBarGlare(app) && shouldShowProgressBarGlare(app2)) {
            appTileHolder.getBinding().progressBarGlareContainer.setVisibility(0);
            Animation animationLoadAnimation = AnimationUtils.loadAnimation(this.mContext, com.oculus.panelapp.library.R.anim.anytime_tablet_library_app_tile_progress_bar_glare_move);
            animationLoadAnimation.reset();
            appTileHolder.getBinding().progressBarGlare.startAnimation(animationLoadAnimation);
        }
        if (shouldShowProgressBarGlare(app) && !shouldShowProgressBarGlare(app2)) {
            appTileHolder.getBinding().progressBarGlare.clearAnimation();
            appTileHolder.getBinding().progressBarGlareContainer.setVisibility(8);
        }
        if (shouldShowProgressBarGlare(app2)) {
            ViewGroup.LayoutParams layoutParams = appTileHolder.getBinding().progressBarGlareContainer.getLayoutParams();
            layoutParams.width = (this.mContext.getResources().getDimensionPixelSize(com.oculus.panelapp.library.R.dimen.anytime_tablet_library_app_tile_width) * AppUtil.getAppProgress(app2)) / 100;
            appTileHolder.getBinding().progressBarGlareContainer.setLayoutParams(layoutParams);
        }
    }

    private static boolean shouldShowProgressBarGlare(@Nullable App app) {
        return app != null && AppTileUtil.shouldShowProgressBar(app) && AppUtil.getAppProgress(app) > 0;
    }

    private void bindUnknownSourceRowHolder(RecyclerView.ViewHolder viewHolder, int i) {
        final UnknownSource unknownSource = this.mItems.get(i).getUnknownSource();
        if (unknownSource == null) {
            Log.e(TAG, "Unknown source at position " + i + " is null and can't be binded.");
            return;
        }
        OCListItem oCListItem = ((UnknownSourceRowHolder) viewHolder).getBinding().unknownSourceItem;
        oCListItem.setTitle(unknownSource.getApplicationName());
        oCListItem.setSubTitle(unknownSource.getComponentName());
        oCListItem.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$GhGfT6BW9deUoCi1Kn0zcYg2Y_s
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$bindUnknownSourceRowHolder$21$LibraryContentAdapter(unknownSource, view);
            }
        });
        maybeBindUninstallMenu(oCListItem, unknownSource, i);
    }

    public /* synthetic */ void lambda$bindUnknownSourceRowHolder$21$LibraryContentAdapter(UnknownSource unknownSource, View view) {
        Log.d(TAG, "User clicked unknown app row to launch " + unknownSource.getApplicationName());
        this.mPanelApp.actionNavigate(unknownSource.getComponentName(), "");
    }

    private void maybeBindUninstallMenu(OCListItem oCListItem, final UnknownSource unknownSource, final int i) {
        if (DeviceUtils.shouldBlockUninstall(this.mContext, unknownSource.getPackageName(), EntitlementOrigin.UNKNOWN)) {
            oCListItem.setListItemShowMoreButton(false);
        } else {
            oCListItem.setListItemShowMoreButton(true);
            oCListItem.getMoreButton().setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$BB9aq7G_RUObccbGPBfQq9XJco8
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$maybeBindUninstallMenu$23$LibraryContentAdapter(unknownSource, i, view);
                }
            });
        }
    }

    public /* synthetic */ void lambda$maybeBindUninstallMenu$23$LibraryContentAdapter(final UnknownSource unknownSource, final int i, View view) {
        this.mPanelApp.onButtonClick();
        ArrayList arrayList = new ArrayList();
        arrayList.add(LibraryAppTileContextMenuItem.UNINSTALL);
        this.mDropdown.setItems(arrayList);
        this.mDropdown.setTitleMap(LibraryAppTileContextMenuItem.getMap());
        this.mDropdown.setOnItemClick(new Function() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$Oxwik--ckLsMjG30AGN6eGDvMcA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return this.f$0.lambda$maybeBindUninstallMenu$22$LibraryContentAdapter(unknownSource, i, (LibraryAppTileContextMenuItem) obj);
            }
        });
        this.mDropdown.setVisibilityCallback(this.mDropdownVisibilityCallback);
        this.mDropdown.setEventHandler(this.mPanelApp);
        this.mDropdown.toggle(view);
    }

    public /* synthetic */ Object lambda$maybeBindUninstallMenu$22$LibraryContentAdapter(UnknownSource unknownSource, int i, LibraryAppTileContextMenuItem libraryAppTileContextMenuItem) throws Resources.NotFoundException {
        if (LibraryAppTileContextMenuItem.UNINSTALL != libraryAppTileContextMenuItem) {
            return null;
        }
        LibraryAppUtils.showUninstallDialog(this.mContext, this.mPanelApp, unknownSource.getApplicationName(), unknownSource.getPackageName(), false, this.mLibraryFunnelLogHelper, i);
        return null;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemViewType(int i) {
        if (i < 0 || i >= this.mItems.size()) {
            Log.d(TAG, "No view available for position " + i);
            return -1;
        }
        switch (this.mItems.get(i).getItemType()) {
        }
        return -1;
    }

    public void setDropdownVisibilityCallback(OCLayerVisibilityCallback oCLayerVisibilityCallback) {
        this.mDropdownVisibilityCallback = oCLayerVisibilityCallback;
    }

    public OCDropdown<?> getDropdown() {
        return this.mDropdown;
    }

    public void notifyItemChanged(LibraryItem libraryItem) {
        notifyItemChanged(this.mItems.indexOf(libraryItem));
    }

    public void resetFirstTileRendered() {
        this.firstTileRendered = false;
    }

    protected void loadImage(@Nullable App app, final LibraryAppTileBinding libraryAppTileBinding) throws Resources.NotFoundException {
        if (app == null) {
            return;
        }
        int dimensionPixelSize = this.mContext.getResources().getDimensionPixelSize(com.oculus.panelapp.library.R.dimen.anytime_tablet_library_app_tile_width);
        int dimensionPixelSize2 = this.mContext.getResources().getDimensionPixelSize(com.oculus.panelapp.library.R.dimen.anytime_tablet_library_app_tile_height);
        LibraryFakeAppData libraryFakeAppData = this.mViewModel.getFakeAppUtils().getFakeAppsByPackageName().get(app.packageName);
        int overrideSystemAppImageResource = LibraryAppUtils.getOverrideSystemAppImageResource(app.packageName);
        if (libraryFakeAppData != null) {
            libraryAppTileBinding.imageView.setImageResource(libraryFakeAppData.getDrawableLibrary());
            libraryAppTileBinding.setImageAvailable(true);
            return;
        }
        if (overrideSystemAppImageResource > 0) {
            libraryAppTileBinding.imageView.setImageResource(overrideSystemAppImageResource);
            libraryAppTileBinding.setImageAvailable(true);
        } else if (Q4BUtil.Companion.isQ4BItapApp(app)) {
            libraryAppTileBinding.imageView.setImageDrawable(this.mContext.getResources().getDrawable(com.oculus.tablet.R.drawable.anytime_tablet_library_app_tile_image_gradient_background));
            libraryAppTileBinding.imageText.setText(app.displayName);
            libraryAppTileBinding.setImageAvailable(true);
        } else {
            libraryAppTileBinding.setImageAvailable(false);
            String preferredAppTileImageUri = AppTileUtil.getPreferredAppTileImageUri(app);
            if (preferredAppTileImageUri != null) {
                FrescoUtil.Companion.show(this.mContext, libraryAppTileBinding.imageView, preferredAppTileImageUri, dimensionPixelSize2, dimensionPixelSize, ControllerListenerWrapper.create(new FrescoControllerListener(new FrescoControllerListener.FrescoImageReadyCallback() { // from class: com.oculus.panelapp.library.adapters.-$$Lambda$LibraryContentAdapter$dDYykc7ddyUbfOtxcpXz3r_1R2U
                    @Override // com.oculus.common.frescoutil.FrescoControllerListener.FrescoImageReadyCallback
                    public final void onImageReady() {
                        libraryAppTileBinding.setImageAvailable(true);
                    }
                })), (ImageOptions) null);
            }
        }
    }

    private String getNullStateDescriptionForFilter(@Nullable LibraryFilter libraryFilter) throws Resources.NotFoundException {
        Resources resources = this.mContext.getResources();
        String string = resources.getString(com.oculus.panelapp.library.R.string.anytime_tablet_library_null_state_default_description);
        if (libraryFilter == null) {
            return string;
        }
        switch (libraryFilter) {
        }
        return string;
    }

    public void setLibraryFunnelLogHelper(@Nullable LibraryFunnelLogHelper libraryFunnelLogHelper) {
        this.mLibraryFunnelLogHelper = libraryFunnelLogHelper;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean getIsTrackingEnabled() {
        return !this.mViewModel.isTrackingIn3DOFMode();
    }
}
