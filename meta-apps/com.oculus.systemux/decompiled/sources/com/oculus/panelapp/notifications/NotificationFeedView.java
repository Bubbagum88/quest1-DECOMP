package com.oculus.panelapp.notifications;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.view.ViewTreeObserver;
import androidx.annotation.Nullable;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.Observer;
import androidx.recyclerview.widget.DefaultItemAnimator;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistantcontextusered.AssistantContextualTipNavigationUtil;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.systemtooltip.TooltipDelay;
import com.oculus.common.systemtooltip.TooltipOnHoverListener;
import com.oculus.notifications.IBaseVRNotification;
import com.oculus.notifications.NotificationSeenState;
import com.oculus.notifications.NotificationsType;
import com.oculus.ocui.OCLayerVisibilityCallback;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSelect;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.notifications.databinding.NotificationFeedViewBinding;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.view.LifecycleAwareBaseView;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import java.util.ArrayList;
import java.util.List;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Collectors;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationFeedView extends LifecycleAwareBaseView implements INotificationsView {
    private static final String NOTIFICATION_FEED_HEADSET_TOOLTIP_ID = "notification_feed_headset_tooltip";
    private static final String NOTIFICATION_FEED_PHONE_TOOLTIP_ID = "notification_feed_phone_tooltip";
    private static final String TAG = LoggingUtil.tag(NotificationFeedView.class);
    private boolean coldStart;
    private NotificationsFeedListAdapter mAdapter;
    private NotificationFeedViewBinding mBinding;
    private final Context mContext;
    private boolean mGroupNotifs;
    private NotificationDatasetLiveData mNotificationData;
    private Observer<List<NativeNotification>> mNotificationDataObserver;
    private NotificationsPanelApp mPanelApp;
    private List<NativeNotification> mPhoneNotifications;
    private NotificationsViewModel mViewModel;
    private List<NativeNotification> mVrNotifications;
    private boolean renderListenerSet;
    private boolean startupLogged;

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onDestroyView() {
    }

    public NotificationFeedView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mVrNotifications = new ArrayList();
        this.mPhoneNotifications = new ArrayList();
        this.coldStart = true;
        this.renderListenerSet = true;
        this.startupLogged = false;
        this.mContext = context;
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    @Initializer
    public void onCreateView(AndroidPanelApp androidPanelApp, ViewDataBinding viewDataBinding, String str) {
        Log.d(TAG, "Initializing NotificationFeedView");
        this.mPanelApp = (NotificationsPanelApp) androidPanelApp;
        this.mBinding = (NotificationFeedViewBinding) viewDataBinding;
        this.mBinding.setLifecycleOwner(this);
        this.mViewModel = (NotificationsViewModel) acquireViewModel(NotificationsViewModel.class, new NotificationsViewModelFactory(this.mPanelApp));
        this.mBinding.setViewModel(this.mViewModel);
        this.mGroupNotifs = DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.NOTIFICATIONS_VR_FEED_GROUP);
        LinearLayoutManagerWithDeactivateableScrolling linearLayoutManagerWithDeactivateableScrolling = new LinearLayoutManagerWithDeactivateableScrolling(this.mContext);
        initializeManageSettingsButton();
        initializeNavButtons(str);
        initializeNotificationRecyclerView(linearLayoutManagerWithDeactivateableScrolling);
        initializeAppSelect(linearLayoutManagerWithDeactivateableScrolling);
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onShowView(String str) {
        try {
            scrollToTop();
            handleTopVisibleItemsSeenState();
            refreshFeedDisplay();
        } catch (Exception e) {
            Log.e(TAG, "Encountered exception in updating notification seen state", e);
        }
        if (!this.coldStart) {
            this.startupLogged = false;
            logStartupLatency();
        }
        AssistantContextualTipNavigationUtil.notificationPanelOpened(getContext());
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onHideView() {
        AssistantContextualTipNavigationUtil.notificationPanelClosed(getContext());
    }

    @Override // com.oculus.panelapp.notifications.INotificationsView
    public NotificationsViewModel getViewModel() {
        return this.mViewModel;
    }

    private void initializeManageSettingsButton() {
        this.mBinding.manageNotificationSettingsButton.setEventHandler(this.mPanelApp);
        this.mBinding.manageNotificationSettingsButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationFeedView$TyVgYwQyj-3_01uPDzFj98xd7Aw
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeManageSettingsButton$0$NotificationFeedView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeManageSettingsButton$0$NotificationFeedView(View view) {
        onManageSettingsButtonClick();
    }

    public void onManageSettingsButtonClick() {
        this.mPanelApp.actionNavigate(SystemUXRoute.SETTINGS, "/notifications");
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_NOTIFICATIONS_DROPDOWN_MANAGE);
    }

    public void initializeNavButtons(final String str) {
        if (!isPrimaryUser()) {
            this.mBinding.vrFilterButton.setVisibility(8);
            this.mBinding.phoneFilterButton.setVisibility(8);
            this.mBinding.nav.setBackground(null);
        } else {
            this.mBinding.vrFilterButton.setEventHandler(this.mPanelApp);
            this.mBinding.vrFilterButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationFeedView$t0U4FQJOuOhjlF6BfChk-PJbrTY
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) throws Resources.NotFoundException {
                    this.f$0.lambda$initializeNavButtons$1$NotificationFeedView(view);
                }
            });
            this.mBinding.vrFilterButton.setOnHoverListener(new TooltipOnHoverListener(this.mBinding.vrFilterButton.getContext(), this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.notifications.NotificationFeedView.1
                @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
                @Nullable
                public TooltipDefinition getTooltipDefinition() {
                    return new TooltipDefinition(str, NotificationFeedView.this.mContext.getResources().getString(R.string.notification_feed_headset_tooltip), TooltipPosition.Bottom, NotificationFeedView.NOTIFICATION_FEED_HEADSET_TOOLTIP_ID);
                }
            });
            this.mBinding.phoneFilterButton.setEventHandler(this.mPanelApp);
            this.mBinding.phoneFilterButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationFeedView$O4WHYFxMGSYTBYterW89JOG0AJk
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) throws Resources.NotFoundException {
                    this.f$0.lambda$initializeNavButtons$2$NotificationFeedView(view);
                }
            });
            this.mBinding.phoneFilterButton.setOnHoverListener(new TooltipOnHoverListener(this.mBinding.phoneFilterButton.getContext(), this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.notifications.NotificationFeedView.2
                @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
                @Nullable
                public TooltipDefinition getTooltipDefinition() {
                    return new TooltipDefinition(str, NotificationFeedView.this.mContext.getResources().getString(R.string.notification_feed_phone_tooltip), TooltipPosition.Bottom, NotificationFeedView.NOTIFICATION_FEED_PHONE_TOOLTIP_ID);
                }
            });
        }
    }

    public /* synthetic */ void lambda$initializeNavButtons$1$NotificationFeedView(View view) throws Resources.NotFoundException {
        toggleNotificationFilter();
    }

    public /* synthetic */ void lambda$initializeNavButtons$2$NotificationFeedView(View view) throws Resources.NotFoundException {
        toggleNotificationFilter();
    }

    public void toggleNotificationFilter() throws Resources.NotFoundException {
        this.mViewModel.setVrFilterEnabled(!r0.getVrFilterEnabledSafe());
        refreshFeedDisplay();
    }

    private void initializeNotificationRecyclerView(LinearLayoutManager linearLayoutManager) {
        OCRecyclerView oCRecyclerView = this.mBinding.notificationFeed;
        if (this.mGroupNotifs) {
            oCRecyclerView.setItemAnimator(new DefaultItemAnimator());
        }
        oCRecyclerView.setLayoutManager(linearLayoutManager);
        this.mAdapter = new NotificationsFeedListAdapter(this.mContext, this);
        oCRecyclerView.setAdapter(this.mAdapter);
        oCRecyclerView.setHasFixedSize(true);
        oCRecyclerView.setItemViewCacheSize(10);
        oCRecyclerView.getRecycledViewPool().setMaxRecycledViews(0, 0);
        oCRecyclerView.addOnScrollListener(new NotificationsListScrollListener(this.mViewModel));
        subscribeToNotifications();
    }

    private void subscribeToNotifications() {
        this.mNotificationData = this.mViewModel.getNotifications();
        this.mNotificationDataObserver = new Observer() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationFeedView$uNfatX5T1UCK2zssPEccqmpglfE
            @Override // androidx.lifecycle.Observer
            public final void onChanged(Object obj) throws Resources.NotFoundException {
                this.f$0.lambda$subscribeToNotifications$6$NotificationFeedView((List) obj);
            }
        };
        this.mNotificationData.observe(this, this.mNotificationDataObserver);
    }

    public /* synthetic */ void lambda$subscribeToNotifications$6$NotificationFeedView(List list) throws Resources.NotFoundException {
        List<NativeNotification> arrayList;
        this.mNotificationData.lockRead();
        try {
            List list2 = (List) list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationFeedView$gwHmBUzaXtIgNS72QXPdgYVU61k
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return NotificationFeedView.lambda$subscribeToNotifications$3((NativeNotification) obj);
                }
            }).collect(Collectors.toList());
            if (isPrimaryUser()) {
                arrayList = (List) list2.stream().filter(new Predicate() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationFeedView$T3VbDWkpyx-ug0IZH726ioPSk6w
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return NotificationsType.PHONE.equals(((NativeNotification) obj).getCategory());
                    }
                }).collect(Collectors.toList());
            } else {
                arrayList = new ArrayList<>();
            }
            this.mPhoneNotifications = arrayList;
            this.mVrNotifications = (List) list2.stream().filter(new Predicate() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationFeedView$lRYG-SWC55faHRhPJ5HQMbQVu_Y
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return NotificationFeedView.lambda$subscribeToNotifications$5((NativeNotification) obj);
                }
            }).collect(Collectors.toList());
            this.mNotificationData.unlockRead();
            refreshFeedDisplay();
        } catch (Throwable th) {
            this.mNotificationData.unlockRead();
            throw th;
        }
    }

    static /* synthetic */ boolean lambda$subscribeToNotifications$3(NativeNotification nativeNotification) {
        return !nativeNotification.isMessengerNotification();
    }

    static /* synthetic */ boolean lambda$subscribeToNotifications$5(NativeNotification nativeNotification) {
        return !NotificationsType.PHONE.equals(nativeNotification.getCategory());
    }

    public void showNullState() {
        this.mBinding.notificationFeed.setVisibility(8);
        this.mBinding.nullState.setVisibility(0);
        if (this.mViewModel.getVrFilterEnabledSafe()) {
            NotificationUtil.initializeNullStateStandard(this.mBinding.nullState, this.mPanelApp);
        } else if (new SettingsManager().getBoolean("phone_notification_enabled", false)) {
            NotificationUtil.initializeNullStatePhoneNotifications(this.mBinding.nullState, this.mPanelApp);
        } else {
            NotificationUtil.initializeNullStatePhoneNotificationsSetup(this.mBinding.nullState, this.mPanelApp);
            setNullStateRenderListener(this.mBinding.nullState);
        }
    }

    private void hideNullState() {
        this.mBinding.notificationFeed.setVisibility(0);
        this.mBinding.nullState.setVisibility(8);
    }

    private void setNullStateRenderListener(final View view) {
        if (this.renderListenerSet) {
            return;
        }
        this.renderListenerSet = true;
        view.getViewTreeObserver().addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: com.oculus.panelapp.notifications.NotificationFeedView.3
            @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
            public void onGlobalLayout() {
                view.getViewTreeObserver().removeGlobalOnLayoutListener(this);
                NotificationFeedView.this.logStartupLatency();
            }
        });
    }

    @Override // com.oculus.panelapp.notifications.INotificationsView
    public void onFirstNotifRendered() {
        logStartupLatency();
    }

    public void logStartupLatency() {
        if (this.startupLogged) {
            return;
        }
        this.startupLogged = true;
        this.mPanelApp.markTabletAppShown(this.coldStart);
        this.coldStart = false;
    }

    private void refreshFeedDisplay() throws Resources.NotFoundException {
        List<NativeNotification> filteredVrNotifications;
        refreshAppSelect(this.mVrNotifications);
        NotificationsFeedListAdapter notificationsFeedListAdapter = this.mAdapter;
        if (this.mViewModel.getVrFilterEnabledSafe()) {
            filteredVrNotifications = getFilteredVrNotifications(this.mViewModel.getAppFilterSelectionSafe());
        } else {
            filteredVrNotifications = this.mPhoneNotifications;
        }
        notificationsFeedListAdapter.submitList(filteredVrNotifications);
        markAllNotificationsSeen();
        NotificationsViewModel notificationsViewModel = this.mViewModel;
        notificationsViewModel.setVrNotificationBadgeCount(Integer.valueOf(notificationsViewModel.getVrFilterEnabledSafe() ? 0 : getBadgeCount(this.mVrNotifications)));
        if (!isPrimaryUser()) {
            NotificationsViewModel notificationsViewModel2 = this.mViewModel;
            notificationsViewModel2.setPhoneNotificationBadgeCount(Integer.valueOf(notificationsViewModel2.getVrFilterEnabledSafe() ? getBadgeCount(this.mPhoneNotifications) : 0));
        }
        if (this.mAdapter.getItemCount() == 0) {
            showNullState();
        } else {
            hideNullState();
        }
    }

    public static int getBadgeCount(List<NativeNotification> list) {
        return (int) list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationFeedView$LC_TBqhcvBx7fI0WRi4bzJHSjZM
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ((NativeNotification) obj).getSeenState().equals(NotificationSeenState.UNSEEN_AND_UNREAD);
            }
        }).count();
    }

    @Override // com.oculus.panelapp.notifications.INotificationsView
    public void scrollToTop() {
        OCRecyclerView oCRecyclerView = this.mBinding.notificationFeed;
        LinearLayoutManager linearLayoutManager = (LinearLayoutManager) oCRecyclerView.getLayoutManager();
        RecyclerView.Adapter adapter = oCRecyclerView.getAdapter();
        if (linearLayoutManager == null || adapter == null || adapter.getItemCount() <= 0) {
            return;
        }
        Log.v(TAG, "Scrolling to top");
        linearLayoutManager.scrollToPosition(0);
    }

    public void handleTopVisibleItemsSeenState() {
        INotificationsFeedAdapter iNotificationsFeedAdapter = (INotificationsFeedAdapter) this.mBinding.notificationFeed.getAdapter();
        if (iNotificationsFeedAdapter == null) {
            return;
        }
        int itemCount = iNotificationsFeedAdapter.getItemCount();
        int iMin = Math.min(itemCount - 1, 4);
        if (itemCount > 0) {
            for (int i = 0; i <= iMin; i++) {
                IBaseVRNotification itemInPosition = iNotificationsFeedAdapter.getItemInPosition(i);
                if (!NotificationsListScrollListener.getSeenNotifications().contains(Long.valueOf(itemInPosition.getId()))) {
                    NotificationSeenState notificationSeenState = NotificationSeenState.SEEN_AND_READ;
                    NotificationsListScrollListener.addItemAsSeen(itemInPosition.getId());
                    itemInPosition.setSeenState(notificationSeenState);
                    this.mViewModel.syncSeenState(itemInPosition, notificationSeenState, true, i);
                }
            }
        }
    }

    private void markAllNotificationsSeen() {
        NotificationSeenState notificationSeenState = NotificationSeenState.SEEN_BUT_UNREAD;
        NotificationSeenState notificationSeenState2 = NotificationSeenState.UNSEEN_AND_UNREAD;
        INotificationsFeedAdapter iNotificationsFeedAdapter = (INotificationsFeedAdapter) this.mBinding.notificationFeed.getAdapter();
        if (iNotificationsFeedAdapter == null) {
            Log.d(TAG, "Unable to mark notifications as read, NotificationFeedAdapter is null");
            return;
        }
        int itemCount = iNotificationsFeedAdapter.getItemCount();
        for (int i = 0; i < itemCount; i++) {
            NativeNotification nativeNotification = (NativeNotification) iNotificationsFeedAdapter.getItemInPosition(i);
            if (nativeNotification.getSeenState().equals(notificationSeenState2)) {
                nativeNotification.setSeenState(notificationSeenState);
                this.mViewModel.syncSeenState(nativeNotification, notificationSeenState, true, i);
            }
        }
        Log.d(TAG, "All notifications marked as seen but unread");
    }

    private void initializeAppSelect(final LinearLayoutManagerWithDeactivateableScrolling linearLayoutManagerWithDeactivateableScrolling) {
        this.mBinding.appFilterSelect.setVisibilityCallback(new OCLayerVisibilityCallback() { // from class: com.oculus.panelapp.notifications.NotificationFeedView.4
            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onShow() {
                linearLayoutManagerWithDeactivateableScrolling.setScrollingEnabled(false);
            }

            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onHide() {
                linearLayoutManagerWithDeactivateableScrolling.setScrollingEnabled(true);
            }
        });
        this.mBinding.appFilterSelect.setEventHandler(this.mPanelApp);
    }

    private void refreshAppSelect(List<NativeNotification> list) throws Resources.NotFoundException {
        NotificationAppSelectFilter notificationAppSelectFilter = new NotificationAppSelectFilter(list, this.mContext);
        final OCSelect oCSelect = this.mBinding.appFilterSelect;
        oCSelect.setItems(notificationAppSelectFilter.getAppFilterItems());
        oCSelect.setTitleMap(notificationAppSelectFilter.getTitleMap());
        oCSelect.setIconMap(notificationAppSelectFilter.getIconMap());
        oCSelect.setFullColorIconMap(notificationAppSelectFilter.getFullColorMap());
        boolean z = false;
        oCSelect.setIsCompact(false);
        String appFilterSelectionSafe = this.mViewModel.getAppFilterSelectionSafe();
        if (!notificationAppSelectFilter.getAppFilterItems().contains(appFilterSelectionSafe)) {
            appFilterSelectionSafe = "ALL";
        }
        oCSelect.setSelectedItem(appFilterSelectionSafe);
        this.mViewModel.setAppFilterSelection(appFilterSelectionSafe);
        NotificationsViewModel notificationsViewModel = this.mViewModel;
        if (notificationsViewModel.getVrFilterEnabledSafe() && !this.mVrNotifications.isEmpty()) {
            z = true;
        }
        notificationsViewModel.setShowAppSelect(z);
        oCSelect.setOnItemClick(new Function() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationFeedView$jjDnm38n-IPZoBx2kbIHHyomOnk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return this.f$0.lambda$refreshAppSelect$8$NotificationFeedView(oCSelect, (String) obj);
            }
        });
    }

    public /* synthetic */ Object lambda$refreshAppSelect$8$NotificationFeedView(OCSelect oCSelect, String str) throws Resources.NotFoundException {
        this.mAdapter.submitList(getFilteredVrNotifications(str));
        oCSelect.setSelectedItem(str);
        this.mViewModel.setAppFilterSelection(str);
        return null;
    }

    private List<NativeNotification> getFilteredVrNotifications(final String str) {
        if ("ALL".equals(str)) {
            return this.mVrNotifications;
        }
        return (List) this.mVrNotifications.stream().filter(new Predicate() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationFeedView$jPIUhou215B489cYieyqvx9vA-E
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return str.equals(NotificationAppSelectFilter.getAppFilterOptionForNotification((NativeNotification) obj));
            }
        }).collect(Collectors.toList());
    }

    private boolean isPrimaryUser() {
        NotificationsPanelApp notificationsPanelApp = this.mPanelApp;
        if (notificationsPanelApp != null) {
            return notificationsPanelApp.isPrimaryUser();
        }
        return false;
    }

    static class LinearLayoutManagerWithDeactivateableScrolling extends LinearLayoutManager {
        private boolean mScrollingEnabled;

        public LinearLayoutManagerWithDeactivateableScrolling(Context context) {
            super(context);
            this.mScrollingEnabled = true;
        }

        public void setScrollingEnabled(boolean z) {
            this.mScrollingEnabled = z;
        }

        @Override // androidx.recyclerview.widget.LinearLayoutManager, androidx.recyclerview.widget.RecyclerView.LayoutManager
        public boolean canScrollVertically() {
            return this.mScrollingEnabled && super.canScrollVertically();
        }
    }
}
