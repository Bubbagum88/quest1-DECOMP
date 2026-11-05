package com.oculus.panelapp.anytimeui.bar.apps;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.Resources;
import android.os.Bundle;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.annotation.DrawableRes;
import androidx.annotation.VisibleForTesting;
import androidx.core.content.res.ResourcesCompat;
import androidx.recyclerview.widget.DiffUtil;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.dragdrop.DragUtils;
import com.oculus.common.funnellogger.LogInfoGetter;
import com.oculus.common.funnellogger.SystemUXFunnelLogServerLogger;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.ContentType;
import com.oculus.common.funnellogger.model.LogInfo;
import com.oculus.common.funnellogger.model.Surface;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.localaccountmode.LocalAccountMode;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.systemtooltip.TooltipController;
import com.oculus.common.systemtooltip.TooltipDelay;
import com.oculus.common.systemtooltip.TooltipOnHoverListener;
import com.oculus.library.model.App;
import com.oculus.library.model.Image;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.apps.BarItem;
import com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsView;
import com.oculus.panelapp.anytimeui.bar.apps.logging.DynamicAppsRecyclerViewLogger;
import com.oculus.panelapp.anytimeui.bar.apps.utils.AppMenuLaunchUtil;
import com.oculus.panelapp.anytimeui.bar.drag.AppItemDragStateCallback;
import com.oculus.panelapp.anytimeui.bar.drag.LibraryAppTileDragItem;
import com.oculus.panelapp.anytimeui.bar.ia.BarAppTileBindingDelegator;
import com.oculus.panelapp.anytimeui.bar.ia.BarLibraryTileBindingDelegator;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarDividerBinding;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarLibraryTileBinding;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarLibraryTileIaBinding;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewAppTileBinding;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewAppTileIaBinding;
import com.oculus.panelapp.anytimeui.nux.OnboardingTutorial;
import com.oculus.panelapp.anytimeui.utils.DynamicAppsUtil;
import com.oculus.tablet.adapters.AdapterUpdatesCoalescer;
import com.oculus.tablet.adapters.IAdapterUpdate;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import com.oculus.vrshell.util.FakeAppUtil;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DynamicAppsContentAdapter.kt */
@Metadata
/* loaded from: classes.dex */
public final class DynamicAppsContentAdapter extends RecyclerView.Adapter<RecyclerView.ViewHolder> implements LogInfoGetter<LogInfo> {

    @NotNull
    private static final String ANYTIME_BAR_LIBRARY_BUTTON_TOOLTIP_ID = "anytime_bar_library_button";

    @NotNull
    private static final String DYNAMIC_APP_TOOLTIP_ID = "anytime_bar_dynamic_app_button";

    @NotNull
    public static final String PAYLOAD_BADGE_STATE = "PAYLOAD_BADGE_STATE";

    @NotNull
    public static final String PAYLOAD_MULTI_INSTANCE_STATE = "PAYLOAD_MULTI_INSTANCE_STATE";

    @NotNull
    public static final String PAYLOAD_NUMERIC_BADGE_STATE = "PAYLOAD_NUMERIC_BADGE_STATE";

    @NotNull
    public static final String PAYLOAD_SELECT_STATE = "PAYLOAD_SELECT_STATE";

    @NotNull
    public static final String PAYLOAD_STATIC_HIGHLIGHT_STATE = "PAYLOAD_STATIC_HIGHLIGHT_STATE";

    @NotNull
    public static final String PAYLOAD_TUTORIAL_HIGHLIGHT_STATE = "PAYLOAD_TUTORIAL_HIGHLIGHT_STATE";

    @NotNull
    private static final String UNKNOWN_SOURCE = "Unknown";
    private static final int VIEW_TYPE_APP = 1;
    private static final int VIEW_TYPE_DIVIDER = 0;
    private static final int VIEW_TYPE_LIBRARY = 2;

    @NotNull
    private final AdapterUpdatesCoalescer adapterUpdatesCoalescer;

    @NotNull
    private final Context context;
    private final DynamicAppsUtil dynamicAppsUtil;

    @NotNull
    private final List<BarItem> items;

    @NotNull
    private final DynamicAppsRecyclerViewLogger logger;

    @NotNull
    private final List<BarItem> newItems;

    @NotNull
    private final List<BarItem> oldItems;

    @NotNull
    private final AnytimeUIAndroidPanelApp panelApp;

    @NotNull
    private final DynamicAppsViewModel viewModel;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(DynamicAppsContentAdapter.class);

    public DynamicAppsContentAdapter(@NotNull Context context, @NotNull AnytimeUIAndroidPanelApp panelApp, @NotNull DynamicAppsViewModel viewModel, @NotNull DynamicAppsRecyclerViewLogger logger) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Intrinsics.checkNotNullParameter(logger, "logger");
        this.context = context;
        this.panelApp = panelApp;
        this.viewModel = viewModel;
        this.logger = logger;
        this.items = new ArrayList();
        this.oldItems = new ArrayList();
        this.newItems = new ArrayList();
        this.adapterUpdatesCoalescer = new AdapterUpdatesCoalescer(this, this.panelApp);
        this.dynamicAppsUtil = this.panelApp.getDynamicAppsUtil();
        setHasStableIds(true);
        setInitialAppItems(this.viewModel.getAppItems());
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemCount() {
        return this.items.size();
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemViewType(int i) {
        BarItem.Type barItemType = this.items.get(i).getBarItemType();
        if (barItemType == BarItem.Type.DIVIDER) {
            return 0;
        }
        return barItemType == BarItem.Type.LIBRARY ? 2 : 1;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public long getItemId(int i) {
        int iHashCode;
        BarItem barItem = this.items.get(i);
        int itemViewType = getItemViewType(i);
        if (itemViewType == 1 && (barItem instanceof BarAppItem)) {
            iHashCode = (((BarAppItem) barItem).getApp().packageName + i).hashCode();
        } else if (itemViewType == 2) {
            iHashCode = AnytimeBarLibraryTileBinding.class.hashCode();
        } else {
            iHashCode = AnytimeBarDividerBinding.class.hashCode();
        }
        return iHashCode;
    }

    private final void setInitialAppItems(List<? extends BarItem> list) {
        for (BarItem barItem : list) {
            if (barItem instanceof BarAppItem) {
                this.items.add(BarAppItem.Companion.getDeepCopy((BarAppItem) barItem));
            } else {
                this.items.add(BarItem.Companion.getDeepCopy(barItem));
            }
        }
        this.oldItems.addAll(this.items);
    }

    public final void updateAppItems(@NotNull final List<? extends BarItem> appItems) {
        Intrinsics.checkNotNullParameter(appItems, "appItems");
        this.adapterUpdatesCoalescer.setUpdate(new IAdapterUpdate() { // from class: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsContentAdapter.updateAppItems.1

            @Nullable
            private DiffUtil.DiffResult diff;

            @Nullable
            public final DiffUtil.DiffResult getDiff() {
                return this.diff;
            }

            public final void setDiff(@Nullable DiffUtil.DiffResult diffResult) {
                this.diff = diffResult;
            }

            @Override // com.oculus.tablet.adapters.IAdapterUpdate
            public void onStart() {
                DynamicAppsContentAdapter.this.newItems.clear();
                for (BarItem barItem : appItems) {
                    if (barItem instanceof BarAppItem) {
                        DynamicAppsContentAdapter.this.newItems.add(BarAppItem.Companion.getDeepCopy((BarAppItem) barItem));
                    } else {
                        DynamicAppsContentAdapter.this.newItems.add(BarItem.Companion.getDeepCopy(barItem));
                    }
                }
            }

            @Override // com.oculus.tablet.adapters.IAdapterUpdate
            @NotNull
            public DiffUtil.Callback getDiffUtilCallback() {
                DynamicAppsContentAdapterDiffUtilCallback dynamicAppsContentAdapterDiffUtilCallback = new DynamicAppsContentAdapterDiffUtilCallback(DynamicAppsContentAdapter.this.newItems, DynamicAppsContentAdapter.this.oldItems);
                this.diff = DiffUtil.calculateDiff(dynamicAppsContentAdapterDiffUtilCallback);
                return dynamicAppsContentAdapterDiffUtilCallback;
            }

            @Override // com.oculus.tablet.adapters.IAdapterUpdate
            public void beforeDispatchUpdates() {
                DiffUtil.DiffResult diffResult = this.diff;
                if (diffResult != null) {
                    DynamicAppsContentAdapter dynamicAppsContentAdapter = DynamicAppsContentAdapter.this;
                    dynamicAppsContentAdapter.logAppUnpins(dynamicAppsContentAdapter.oldItems, diffResult);
                }
                DynamicAppsContentAdapter.this.items.clear();
                DynamicAppsContentAdapter.this.items.addAll(DynamicAppsContentAdapter.this.newItems);
            }

            @Override // com.oculus.tablet.adapters.IAdapterUpdate
            public void afterDispatchUpdates(boolean z) {
                DiffUtil.DiffResult diffResult = this.diff;
                if (diffResult != null) {
                    DynamicAppsContentAdapter dynamicAppsContentAdapter = DynamicAppsContentAdapter.this;
                    dynamicAppsContentAdapter.logAppPins(dynamicAppsContentAdapter.items, diffResult);
                }
                DynamicAppsContentAdapter.this.oldItems.clear();
                DynamicAppsContentAdapter.this.oldItems.addAll(DynamicAppsContentAdapter.this.items);
                DynamicAppsContentAdapter.this.logger.clearLoggingState();
            }
        });
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    @NotNull
    public RecyclerView.ViewHolder onCreateViewHolder(@NotNull ViewGroup parent, int i) {
        AnytimeBarLibraryTileBinding anytimeBarLibraryTileBinding;
        AnytimeBarViewAppTileBinding anytimeBarViewAppTileBinding;
        Intrinsics.checkNotNullParameter(parent, "parent");
        if (i == 0) {
            AnytimeBarDividerBinding anytimeBarDividerBindingInflate = AnytimeBarDividerBinding.inflate(LayoutInflater.from(this.context), parent, false);
            Intrinsics.checkNotNullExpressionValue(anytimeBarDividerBindingInflate, "inflate(LayoutInflater.f…(context), parent, false)");
            anytimeBarDividerBindingInflate.setBarLayoutUtil(this.panelApp.getBarLayoutUtil());
            return new BarDividerViewHolder(this, anytimeBarDividerBindingInflate);
        }
        if (i == 2) {
            if (this.panelApp.isAuiIAUpdateEnabled()) {
                AnytimeBarLibraryTileIaBinding anytimeBarLibraryTileIaBindingInflate = AnytimeBarLibraryTileIaBinding.inflate(LayoutInflater.from(this.context), parent, false);
                Intrinsics.checkNotNullExpressionValue(anytimeBarLibraryTileIaBindingInflate, "{\n              AnytimeB…ent, false)\n            }");
                anytimeBarLibraryTileBinding = anytimeBarLibraryTileIaBindingInflate;
            } else {
                AnytimeBarLibraryTileBinding anytimeBarLibraryTileBindingInflate = AnytimeBarLibraryTileBinding.inflate(LayoutInflater.from(this.context), parent, false);
                Intrinsics.checkNotNullExpressionValue(anytimeBarLibraryTileBindingInflate, "{\n              AnytimeB…ent, false)\n            }");
                anytimeBarLibraryTileBinding = anytimeBarLibraryTileBindingInflate;
            }
            return new BarLibraryViewHolder(this, new BarLibraryTileBindingDelegator(anytimeBarLibraryTileBinding));
        }
        if (this.panelApp.isAuiIAUpdateEnabled()) {
            AnytimeBarViewAppTileIaBinding anytimeBarViewAppTileIaBindingInflate = AnytimeBarViewAppTileIaBinding.inflate(LayoutInflater.from(this.context), parent, false);
            Intrinsics.checkNotNullExpressionValue(anytimeBarViewAppTileIaBindingInflate, "{\n              AnytimeB…ent, false)\n            }");
            anytimeBarViewAppTileBinding = anytimeBarViewAppTileIaBindingInflate;
        } else {
            AnytimeBarViewAppTileBinding anytimeBarViewAppTileBindingInflate = AnytimeBarViewAppTileBinding.inflate(LayoutInflater.from(this.context), parent, false);
            Intrinsics.checkNotNullExpressionValue(anytimeBarViewAppTileBindingInflate, "{\n              AnytimeB…ent, false)\n            }");
            anytimeBarViewAppTileBinding = anytimeBarViewAppTileBindingInflate;
        }
        return new BarAppTileViewHolder(this, new BarAppTileBindingDelegator(anytimeBarViewAppTileBinding));
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(@NotNull RecyclerView.ViewHolder holder, int i, @NotNull List<? extends Object> payloads) throws Resources.NotFoundException {
        Intrinsics.checkNotNullParameter(holder, "holder");
        Intrinsics.checkNotNullParameter(payloads, "payloads");
        BarItem barItem = this.items.get(i);
        if (!(holder instanceof BarAppTileViewHolder)) {
            if (holder instanceof BarLibraryViewHolder) {
                if (payloads.isEmpty()) {
                    onBindViewHolder(holder, i);
                    return;
                }
                if (barItem instanceof BarAppItem) {
                    Object obj = payloads.get(0);
                    Intrinsics.checkNotNull(obj, "null cannot be cast to non-null type android.os.Bundle");
                    for (String str : ((Bundle) obj).keySet()) {
                        if (Intrinsics.areEqual(str, PAYLOAD_SELECT_STATE)) {
                            ((BarLibraryViewHolder) holder).setSelectState(((BarAppItem) barItem).getSelected());
                        } else if (Intrinsics.areEqual(str, PAYLOAD_TUTORIAL_HIGHLIGHT_STATE)) {
                            ((BarLibraryViewHolder) holder).setTutorialHighlight(((BarAppItem) barItem).getTutorialHighlighted());
                        }
                    }
                    return;
                }
                return;
            }
            return;
        }
        if (payloads.isEmpty()) {
            onBindViewHolder(holder, i);
            return;
        }
        if (barItem instanceof BarAppItem) {
            Object obj2 = payloads.get(0);
            Intrinsics.checkNotNull(obj2, "null cannot be cast to non-null type android.os.Bundle");
            for (String str2 : ((Bundle) obj2).keySet()) {
                if (str2 != null) {
                    switch (str2.hashCode()) {
                        case -1115062314:
                            if (str2.equals(PAYLOAD_TUTORIAL_HIGHLIGHT_STATE)) {
                                ((BarAppTileViewHolder) holder).setTutorialHighlight(((BarAppItem) barItem).getTutorialHighlighted());
                                break;
                            } else {
                                break;
                            }
                        case -493368738:
                            if (str2.equals(PAYLOAD_MULTI_INSTANCE_STATE)) {
                                ((BarAppTileViewHolder) holder).setIsMultiInstance((BarAppItem) barItem);
                                break;
                            } else {
                                break;
                            }
                        case -24839324:
                            if (str2.equals(PAYLOAD_BADGE_STATE)) {
                                ((BarAppTileViewHolder) holder).setBadged(((BarAppItem) barItem).getBadged());
                                break;
                            } else {
                                break;
                            }
                        case 554265247:
                            if (str2.equals(PAYLOAD_SELECT_STATE)) {
                                ((BarAppTileViewHolder) holder).setSelectState(((BarAppItem) barItem).getSelected());
                                break;
                            } else {
                                break;
                            }
                        case 698662694:
                            if (str2.equals(PAYLOAD_STATIC_HIGHLIGHT_STATE)) {
                                ((BarAppTileViewHolder) holder).setStaticHighlight(((BarAppItem) barItem).getStaticHighlighted());
                                break;
                            } else {
                                break;
                            }
                        case 2069292562:
                            if (str2.equals(PAYLOAD_NUMERIC_BADGE_STATE)) {
                                ((BarAppTileViewHolder) holder).setNumericBadgeText(((BarAppItem) barItem).getNumericBadgeText());
                                break;
                            } else {
                                break;
                            }
                    }
                }
            }
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(@NotNull RecyclerView.ViewHolder holder, int i) throws Resources.NotFoundException {
        Intrinsics.checkNotNullParameter(holder, "holder");
        BarItem barItem = this.items.get(i);
        if (barItem instanceof BarAppItem) {
            if (holder instanceof BarAppTileViewHolder) {
                if (!this.panelApp.isQdsEnabled() && !this.panelApp.isAuiIAUpdateEnabled()) {
                    BarAppTileViewHolder barAppTileViewHolder = (BarAppTileViewHolder) holder;
                    ImageView badge = barAppTileViewHolder.getBindingDelegator().getBadge();
                    ViewGroup.LayoutParams layoutParams = barAppTileViewHolder.getBindingDelegator().getBadge().getLayoutParams();
                    Intrinsics.checkNotNull(layoutParams, "null cannot be cast to non-null type android.view.ViewGroup.MarginLayoutParams");
                    ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) layoutParams;
                    marginLayoutParams.topMargin = this.context.getResources().getDimensionPixelSize(R.dimen.anytime_bar_app_tile_badge_top_margin_ods);
                    marginLayoutParams.setMarginStart(this.context.getResources().getDimensionPixelSize(R.dimen.anytime_bar_app_tile_badge_start_margin_ods));
                    marginLayoutParams.height = this.context.getResources().getDimensionPixelSize(R.dimen.anytime_bar_app_tile_badge_size_ods);
                    marginLayoutParams.width = this.context.getResources().getDimensionPixelSize(R.dimen.anytime_bar_app_tile_badge_size_ods);
                    badge.setLayoutParams(marginLayoutParams);
                }
                BarAppTileViewHolder barAppTileViewHolder2 = (BarAppTileViewHolder) holder;
                barAppTileViewHolder2.getBindingDelegator().getTile().setImageDrawable(null);
                barAppTileViewHolder2.setAppItem((BarAppItem) barItem);
                return;
            }
            if (holder instanceof BarLibraryViewHolder) {
                ((BarLibraryViewHolder) holder).setLibraryItem((BarAppItem) barItem);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean launchDeferredToAppMenu(BarAppTileViewHolder barAppTileViewHolder, BarAppTileBindingDelegator barAppTileBindingDelegator) {
        BarItem barItem = this.items.get(barAppTileViewHolder.getBindingAdapterPosition());
        BarAppItem barAppItem = barItem instanceof BarAppItem ? (BarAppItem) barItem : null;
        if (barAppItem == null) {
            return false;
        }
        return AppMenuLaunchUtil.Companion.launchDeferredToAppMenu(this.panelApp, barAppItem.getApp().packageName, barAppItem.getAppPanelData().getPanelIds().size(), barAppTileBindingDelegator.getAppButton());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onClickAppTile(BarAppTileViewHolder barAppTileViewHolder) {
        BarItem barItem = this.items.get(barAppTileViewHolder.getBindingAdapterPosition());
        Intrinsics.checkNotNull(barItem, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.bar.apps.BarAppItem");
        BarAppItem barAppItem = (BarAppItem) barItem;
        if (this.panelApp.isActiveAppIndicatorEnabled() && barAppItem.getRoute().equals(SystemUXRoute.PAUSE.path())) {
            handleActive3dAppTileClick(barAppItem);
        } else {
            handleNormalAppTileClick(barAppItem, barAppTileViewHolder);
        }
    }

    private final void handleActive3dAppTileClick(BarAppItem barAppItem) {
        AppPanelData appPanelData = barAppItem.getAppPanelData();
        List<Integer> listComponent1 = appPanelData.component1();
        boolean zComponent3 = appPanelData.component3();
        String strComponent7 = appPanelData.component7();
        if (zComponent3) {
            Log.d(TAG, "Minimizing panels " + listComponent1 + " for " + barAppItem.getApp().packageName);
            this.panelApp.actionMinimize(listComponent1);
            return;
        }
        Log.d(TAG, "Navigating to " + this.viewModel.getAppRoute(barAppItem));
        this.panelApp.actionNavigate(SystemUXRoute.PAUSE.path(), strComponent7);
    }

    private final void handleNormalAppTileClick(final BarAppItem barAppItem, BarAppTileViewHolder barAppTileViewHolder) {
        AppPanelData appPanelData = barAppItem.getAppPanelData();
        List<Integer> listComponent1 = appPanelData.component1();
        boolean zComponent6 = appPanelData.component6();
        final String strComponent7 = appPanelData.component7();
        if (zComponent6) {
            Log.d(TAG, "Maximizing panels " + listComponent1 + " for " + barAppItem.getApp().packageName);
            this.panelApp.actionMaximize(listComponent1);
            return;
        }
        if (this.viewModel.shouldMinimizePanels(barAppItem)) {
            Log.d(TAG, "Minimizing panels " + listComponent1 + " for " + barAppItem.getApp().packageName);
            this.panelApp.actionMinimize(listComponent1);
            this.logger.logClickImpression(this.viewModel.getFocusedApp(), barAppTileViewHolder.getBindingAdapterPosition(), ClickEvent.CLOSE_APP);
            return;
        }
        if (barAppItem.getAppRequiresLogin()) {
            this.panelApp.actionNavigate(SystemUXRoute.LOGIN, LocalAccountMode.RELOGIN_URI);
            return;
        }
        if (this.viewModel.getAppRoute(barAppItem).length() > 0) {
            if (this.viewModel.shouldLaunchFresh(listComponent1, barAppItem)) {
                Log.d(TAG, "Navigating to " + this.viewModel.getAppRoute(barAppItem));
                String str = barAppItem.getApp().packageName;
                Intrinsics.checkNotNullExpressionValue(str, "appItem.app.packageName");
                maybeUpdateRecentActivityMs(str);
                this.panelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsContentAdapter.handleNormalAppTileClick.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        DynamicAppsViewModel dynamicAppsViewModel = DynamicAppsContentAdapter.this.viewModel;
                        String str2 = barAppItem.getApp().packageName;
                        Intrinsics.checkNotNullExpressionValue(str2, "appItem.app.packageName");
                        dynamicAppsViewModel.cancelBackup_BLOCKING(str2);
                        DynamicAppsContentAdapter.this.panelApp.actionNavigate(DynamicAppsContentAdapter.this.viewModel.getAppRoute(barAppItem), strComponent7);
                    }
                });
            } else {
                Log.d(TAG, "Maximizing panels " + listComponent1 + " for " + barAppItem.getApp().packageName);
                this.panelApp.actionMaximize(listComponent1);
            }
            this.logger.logClickImpression(this.viewModel.getFocusedApp(), barAppTileViewHolder.getBindingAdapterPosition(), ClickEvent.LAUNCH_APP);
            if (!this.panelApp.isInOverlayMode()) {
                this.viewModel.selectAppItemOptimistically(barAppItem.getApp().packageName);
            }
            if (Intrinsics.areEqual(FakeAppUtil.MESSENGER_PACKAGE_NAME, barAppItem.getApp().packageName) && DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.MESSAGING_NOTIF_BADGE_DATA_SOURCE)) {
                return;
            }
            DynamicAppsViewModel dynamicAppsViewModel = this.viewModel;
            String str2 = barAppItem.getApp().packageName;
            Intrinsics.checkNotNullExpressionValue(str2, "appItem.app.packageName");
            dynamicAppsViewModel.setBadge(str2, false);
            DynamicAppsViewModel dynamicAppsViewModel2 = this.viewModel;
            String str3 = barAppItem.getApp().packageName;
            Intrinsics.checkNotNullExpressionValue(str3, "appItem.app.packageName");
            dynamicAppsViewModel2.setNumericBadge(str3, 0);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    @SuppressLint({"ClickableViewAccessibility"})
    public final void matchHitTargetWithIconView(OCButton oCButton, final View view) {
        view.setClickable(true);
        oCButton.setOnTouchListener(new View.OnTouchListener() { // from class: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsContentAdapter.matchHitTargetWithIconView.1
            @Override // android.view.View.OnTouchListener
            public final boolean onTouch(@Nullable View view2, @Nullable MotionEvent motionEvent) {
                view.dispatchTouchEvent(motionEvent);
                return false;
            }
        });
        oCButton.setOnGenericMotionListener(new View.OnGenericMotionListener() { // from class: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsContentAdapter.matchHitTargetWithIconView.2
            @Override // android.view.View.OnGenericMotionListener
            public final boolean onGenericMotion(@Nullable View view2, @Nullable MotionEvent motionEvent) {
                view.dispatchGenericMotionEvent(motionEvent);
                return false;
            }
        });
    }

    private final void maybeUpdateRecentActivityMs(String str) {
        if (FakeAppUtil.Companion.isFakeAppInLibrary(str)) {
            FakeAppUtil.Companion companion = FakeAppUtil.Companion;
            long jCurrentTimeMillis = System.currentTimeMillis();
            Context context = this.panelApp.getContext();
            Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
            companion.updateFakeAppRecentActivity(str, jCurrentTimeMillis, context);
        }
    }

    @Override // com.oculus.common.funnellogger.LogInfoGetter
    public boolean getLogInfo(int i, @NotNull LogInfo logInfo) {
        Intrinsics.checkNotNullParameter(logInfo, "logInfo");
        if (i >= this.items.size()) {
            return false;
        }
        BarItem barItem = this.items.get(i);
        if (!(barItem instanceof BarAppItem) || barItem.getBarItemType() == BarItem.Type.DIVIDER || barItem.getBarItemType() == BarItem.Type.LIBRARY) {
            return false;
        }
        App app = ((BarAppItem) barItem).getApp();
        logInfo.setSurface(Surface.AUI);
        String str = app.id;
        if (str == null) {
            str = app.packageName;
        }
        logInfo.setLogId(str);
        logInfo.setContentType(ContentType.APP);
        HashMap<String, String> map = new HashMap<>();
        HashMap<String, String> map2 = map;
        map2.put(SystemUXFunnelLogServerLogger.AUI_POSITION_IN_SECTION, String.valueOf(this.viewModel.getRelativePositionInSection(i)));
        map2.put(SystemUXFunnelLogServerLogger.AUI_SECTION, this.viewModel.getRelativeSection(i));
        logInfo.setAdditionalParameters(map);
        return true;
    }

    @Override // com.oculus.common.funnellogger.LogInfoGetter
    @NotNull
    public LogInfo getNewLogInfo() {
        return new LogInfo();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void logAppPins(List<? extends BarItem> list, DiffUtil.DiffResult diffResult) {
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (diffResult.convertNewPositionToOld(i) == -1) {
                BarItem barItem = list.get(i);
                BarAppItem barAppItem = barItem instanceof BarAppItem ? (BarAppItem) barItem : null;
                if (barAppItem != null) {
                    this.logger.logPinImpression(barAppItem, i, ClickEvent.PIN_APP);
                }
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void logAppUnpins(List<? extends BarItem> list, DiffUtil.DiffResult diffResult) {
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (diffResult.convertOldPositionToNew(i) == -1) {
                BarItem barItem = list.get(i);
                BarAppItem barAppItem = barItem instanceof BarAppItem ? (BarAppItem) barItem : null;
                if (barAppItem != null) {
                    this.logger.logPinImpression(barAppItem, i, ClickEvent.UNPIN_APP);
                }
            }
        }
    }

    /* compiled from: DynamicAppsContentAdapter.kt */
    @Metadata
    private final class BarDividerViewHolder extends RecyclerView.ViewHolder {
        final /* synthetic */ DynamicAppsContentAdapter this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public BarDividerViewHolder(@NotNull DynamicAppsContentAdapter dynamicAppsContentAdapter, AnytimeBarDividerBinding binding) {
            super(binding.getRoot());
            Intrinsics.checkNotNullParameter(binding, "binding");
            this.this$0 = dynamicAppsContentAdapter;
        }
    }

    /* compiled from: DynamicAppsContentAdapter.kt */
    @Metadata
    @VisibleForTesting
    public final class BarLibraryViewHolder extends RecyclerView.ViewHolder {
        public BarAppItem appItem;

        @NotNull
        private final BarLibraryTileBindingDelegator bindingDelegator;
        final /* synthetic */ DynamicAppsContentAdapter this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public BarLibraryViewHolder(@NotNull DynamicAppsContentAdapter dynamicAppsContentAdapter, BarLibraryTileBindingDelegator bindingDelegator) {
            super(bindingDelegator.getRoot());
            Intrinsics.checkNotNullParameter(bindingDelegator, "bindingDelegator");
            this.this$0 = dynamicAppsContentAdapter;
            this.bindingDelegator = bindingDelegator;
        }

        @NotNull
        public final BarLibraryTileBindingDelegator getBindingDelegator() {
            return this.bindingDelegator;
        }

        @NotNull
        public final BarAppItem getAppItem() {
            BarAppItem barAppItem = this.appItem;
            if (barAppItem != null) {
                return barAppItem;
            }
            Intrinsics.throwUninitializedPropertyAccessException("appItem");
            return null;
        }

        public final void setAppItem(@NotNull BarAppItem barAppItem) {
            Intrinsics.checkNotNullParameter(barAppItem, "<set-?>");
            this.appItem = barAppItem;
        }

        public final void setLibraryItem(@NotNull BarAppItem barAppItem) {
            Intrinsics.checkNotNullParameter(barAppItem, "barAppItem");
            setAppItem(barAppItem);
            this.bindingDelegator.getNavigationButtonLibrary().setEventHandler(this.this$0.panelApp);
            this.bindingDelegator.setActiveCallBarViewModel(this.this$0.panelApp.acquireActiveCallBarViewModel());
            if (this.this$0.panelApp.isAuiIAUpdateEnabled()) {
                OCButton navigationButtonLibrary = this.bindingDelegator.getNavigationButtonLibrary();
                ImageView buttonIcon = this.bindingDelegator.getButtonIcon();
                buttonIcon.setForeground(this.this$0.context.getDrawable(R.drawable.anytime_bar_app_foreground));
                this.this$0.matchHitTargetWithIconView(navigationButtonLibrary, buttonIcon);
            }
            initLibraryListeners();
            maybeEnableDragDrop();
            setSelectState(getAppItem().getSelected());
            setTutorialHighlight(getAppItem().getTutorialHighlighted());
        }

        private final void initLibraryListeners() {
            final Context context = this.this$0.context;
            final TooltipController tooltipController = this.this$0.panelApp.getTooltipController();
            final TooltipDelay tooltipDelay = TooltipDelay.NONE;
            TooltipOnHoverListener tooltipOnHoverListener = new TooltipOnHoverListener(context, tooltipController, tooltipDelay) { // from class: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsContentAdapter$BarLibraryViewHolder$initLibraryListeners$tooltipOnHoverListener$1
                @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
                @NotNull
                public TooltipDefinition getTooltipDefinition() {
                    return new TooltipDefinition("#main", this.this$0.getAppItem().getApp().displayName, TooltipPosition.Top, "anytime_bar_library_button");
                }
            };
            if (this.this$0.panelApp.isAuiIAUpdateEnabled()) {
                this.bindingDelegator.getButtonIcon().setOnHoverListener(tooltipOnHoverListener);
            } else {
                this.bindingDelegator.getNavigationButtonLibrary().setOnHoverListener(tooltipOnHoverListener);
            }
            OCButton navigationButtonLibrary = this.bindingDelegator.getNavigationButtonLibrary();
            final DynamicAppsContentAdapter dynamicAppsContentAdapter = this.this$0;
            navigationButtonLibrary.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsContentAdapter$BarLibraryViewHolder$initLibraryListeners$1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    dynamicAppsContentAdapter.panelApp.logButtonClick(this.getAppItem().getSystemAppClickId());
                    if (!dynamicAppsContentAdapter.viewModel.isTutorialActive() || dynamicAppsContentAdapter.viewModel.getCurrentTutorialStep() == OnboardingTutorial.Step.LIBRARY) {
                        Object obj = dynamicAppsContentAdapter.items.get(this.getBindingAdapterPosition());
                        Intrinsics.checkNotNull(obj, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.bar.apps.BarAppItem");
                        BarAppItem barAppItem = (BarAppItem) obj;
                        AppPanelData appPanelData = barAppItem.getAppPanelData();
                        if (appPanelData.getHasForegroundedPanels() || appPanelData.getHasFocusedPanels()) {
                            if (appPanelData.getPanelIds().size() > 0) {
                                dynamicAppsContentAdapter.panelApp.actionMinimize(appPanelData.getPanelIds());
                            }
                            dynamicAppsContentAdapter.logger.logLibraryClick(dynamicAppsContentAdapter.viewModel.getFocusedApp(), dynamicAppsContentAdapter.viewModel.getNumAppsTilesOnBar() + 1, ClickEvent.CLOSE_APP);
                            return;
                        } else {
                            if (appPanelData.getPanelIds().size() > 0) {
                                dynamicAppsContentAdapter.panelApp.actionMaximize(appPanelData.getPanelIds());
                            } else {
                                dynamicAppsContentAdapter.panelApp.actionNavigate(barAppItem.getRoute(), appPanelData.getUri());
                            }
                            if (!dynamicAppsContentAdapter.panelApp.isInOverlayMode()) {
                                dynamicAppsContentAdapter.viewModel.selectAppItemOptimistically(barAppItem.getApp().packageName);
                            }
                            dynamicAppsContentAdapter.logger.logLibraryClick(dynamicAppsContentAdapter.viewModel.getFocusedApp(), dynamicAppsContentAdapter.viewModel.getNumAppsTilesOnBar() + 1, ClickEvent.LAUNCH_APP);
                            return;
                        }
                    }
                    DynamicAppsView.ActiveTutorialCallback tutorialCallback = dynamicAppsContentAdapter.viewModel.getTutorialCallback();
                    if (tutorialCallback != null) {
                        tutorialCallback.showSkipDialog();
                    }
                }
            });
        }

        private final void maybeEnableDragDrop() {
            if (this.this$0.panelApp.isAppDragDropEnabled()) {
                DragUtils.setDragStartListener(this.bindingDelegator.getNavigationButtonLibrary(), new LibraryAppTileDragItem(this.this$0.context, this.this$0.panelApp, this.this$0.panelApp.getPanelThemeId(), new AppItemDragStateCallback(this.bindingDelegator.getButtonIcon()), this.this$0.panelApp.getBarLayoutUtil()));
            }
        }

        public final void setSelectState(boolean z) {
            if (this.this$0.panelApp.isActiveAppIndicatorEnabled()) {
                this.bindingDelegator.getLibraryButtonBackground().setSelected(z);
            } else {
                this.bindingDelegator.getNavigationButtonLibrary().setSelected(z);
            }
        }

        public final void setTutorialHighlight(boolean z) {
            this.bindingDelegator.getLibraryHighlight().setVisibility(z ? 0 : 8);
        }
    }

    /* compiled from: DynamicAppsContentAdapter.kt */
    @Metadata
    @VisibleForTesting
    public final class BarAppTileViewHolder extends RecyclerView.ViewHolder {

        @NotNull
        private final OCButton appButton;

        @NotNull
        private final BarAppTileBindingDelegator bindingDelegator;
        final /* synthetic */ DynamicAppsContentAdapter this$0;

        @NotNull
        private final ImageView tile;

        @NotNull
        private final TextView tileText;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public BarAppTileViewHolder(@NotNull DynamicAppsContentAdapter dynamicAppsContentAdapter, BarAppTileBindingDelegator bindingDelegator) {
            super(bindingDelegator.getRoot());
            Intrinsics.checkNotNullParameter(bindingDelegator, "bindingDelegator");
            this.this$0 = dynamicAppsContentAdapter;
            this.bindingDelegator = bindingDelegator;
            this.appButton = this.bindingDelegator.getAppButton();
            this.tile = this.bindingDelegator.getTile();
            this.tileText = this.bindingDelegator.getTileText();
        }

        @NotNull
        public final BarAppTileBindingDelegator getBindingDelegator() {
            return this.bindingDelegator;
        }

        @DrawableRes
        private final int getFakeAppIconDrawableResourceId(BarAppItem barAppItem) {
            App app = barAppItem.getApp();
            if (!this.this$0.viewModel.isBrowserAppAndMultipanel(barAppItem)) {
                return this.this$0.dynamicAppsUtil.getFakeAppData(app.packageName).getIconDrawableResourceId();
            }
            return R.drawable.layer_browser_multiple;
        }

        /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
        java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
        	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
        	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
         */
        /* JADX WARN: Removed duplicated region for block: B:22:0x00e2  */
        /* JADX WARN: Removed duplicated region for block: B:23:0x00fd  */
        /* JADX WARN: Removed duplicated region for block: B:26:0x0123  */
        /* JADX WARN: Removed duplicated region for block: B:27:0x0134  */
        /* JADX WARN: Removed duplicated region for block: B:30:0x0183  */
        /* JADX WARN: Removed duplicated region for block: B:34:0x019e  */
        /* JADX WARN: Removed duplicated region for block: B:40:0x01b1  */
        /* JADX WARN: Removed duplicated region for block: B:44:0x0240  */
        /* JADX WARN: Removed duplicated region for block: B:54:0x0267  */
        /* JADX WARN: Removed duplicated region for block: B:82:? A[ADDED_TO_REGION, REMOVE, RETURN, SYNTHETIC] */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void setAppItem(@org.jetbrains.annotations.NotNull final com.oculus.panelapp.anytimeui.bar.apps.BarAppItem r18) throws android.content.res.Resources.NotFoundException {
            /*
                Method dump skipped, instructions count: 766
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsContentAdapter.BarAppTileViewHolder.setAppItem(com.oculus.panelapp.anytimeui.bar.apps.BarAppItem):void");
        }

        public final void setSelectState(boolean z) {
            this.bindingDelegator.getApp().setSelected(z);
        }

        public final void setStaticHighlight(boolean z) {
            this.bindingDelegator.getAppHighlightStatic().setVisibility(z ? 0 : 8);
        }

        public final void setTutorialHighlight(boolean z) {
            this.bindingDelegator.getAppHighlightTutorial().setVisibility(z ? 0 : 8);
        }

        public final void setBadged(boolean z) {
            this.bindingDelegator.getBadge().setVisibility(z ? 0 : 8);
        }

        public final void setNumericBadgeText(@NotNull String numericBadgeText) {
            Intrinsics.checkNotNullParameter(numericBadgeText, "numericBadgeText");
            this.bindingDelegator.getNumericBadgeContainer().setVisibility(!Intrinsics.areEqual(numericBadgeText, "0") ? 0 : 8);
            this.bindingDelegator.getNumericBadge().setText(numericBadgeText);
        }

        public final void setIsMultiInstance(@NotNull BarAppItem appItem) throws Resources.NotFoundException {
            Intrinsics.checkNotNullParameter(appItem, "appItem");
            App app = appItem.getApp();
            if (this.this$0.dynamicAppsUtil.isSystemAppForBar(app.packageName) && app.images.get(Image.ImageName.SOURCE_SQUARE) == null) {
                this.tile.setImageDrawable(ResourcesCompat.getDrawable(this.this$0.context.getResources(), getFakeAppIconDrawableResourceId(appItem), this.this$0.context.getTheme()));
            }
        }
    }

    /* compiled from: DynamicAppsContentAdapter.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
