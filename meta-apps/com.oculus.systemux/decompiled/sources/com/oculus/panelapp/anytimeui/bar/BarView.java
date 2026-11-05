package com.oculus.panelapp.anytimeui.bar;

import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.Icon;
import android.os.Handler;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewStub;
import android.view.animation.Animation;
import android.view.animation.AnimationUtils;
import android.widget.LinearLayout;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintSet;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.Observer;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.hyperspace.api2.CallObserver;
import com.facebook.hyperspace.api2.models.CallInfo;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.appversionutil.AppVersionChecker;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.funnellogger.SimpleClickLogger;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.status.StatusViewModel;
import com.oculus.common.status.WifiState;
import com.oculus.common.survey.SurveyHandler;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.BarViewModel;
import com.oculus.panelapp.anytimeui.bar.apps.AppPanelData;
import com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsView;
import com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsViewModel;
import com.oculus.panelapp.anytimeui.bar.callbar.ActiveCallBarViewModel;
import com.oculus.panelapp.anytimeui.bar.callbar.CallBarType;
import com.oculus.panelapp.anytimeui.bar.callbar.messenger.MessengerCallBar;
import com.oculus.panelapp.anytimeui.bar.callbar.messenger.MessengerCallBarViewModel;
import com.oculus.panelapp.anytimeui.bar.callbar.parties.PartiesCallBar;
import com.oculus.panelapp.anytimeui.bar.status.SystemStatusView;
import com.oculus.panelapp.anytimeui.bar.utils.AutoSyncUtils;
import com.oculus.panelapp.anytimeui.bar.warning.WarningView;
import com.oculus.panelapp.anytimeui.bar.warning.WarningViewModel;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarDebugViewBinding;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarMessengerCallBarBinding;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarPartiesCallBarBinding;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewBinding;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarWarningViewBinding;
import com.oculus.panelapp.anytimeui.tablet.notifications.NotificationsBadgeData;
import com.oculus.panelapp.anytimeui.tablet.notifications.NotificationsBadgeLiveData;
import com.oculus.qplclient.QplClient;
import com.oculus.util.constants.OculusConstants;
import com.oculus.vrnotifications.util.NotificationIDIncrementers;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.InputFrame;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Locale;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class BarView extends OCMultiLayerContainer implements AnytimeUIAndroidPanelApp.BarVisibilityConsumer, AndroidPanelApp.PanelFrameCallback {
    private static final String DEEP_LINK_EXTRAS = "/?com.oculus.vrshell";
    private static final String KEY_AUI_INTENT_DATA = "intent_data";
    private static final String KEY_AUI_URI_EXTRAS = "uri";
    private static final String TAG = LoggingUtil.tag(BarView.class);
    private static final String TESSA_INTEGRATION_POINT_ID = "438507094773612";
    private ActiveCallBarViewModel mActiveActiveCallBarViewModel;

    @Nullable
    private AppVersionChecker mAppVersionChecker;
    private AutoSyncUtils mAutoSyncUtils;
    private DynamicAppsView mBarViewApps;
    private BarViewModel mBarViewModel;
    private AnytimeBarViewBinding mBinding;

    @Nullable
    private HashMap<String, AppPanelData> mCurrentFocusedApps;
    private boolean mDebugBarPinned;

    @Nullable
    private BarViewModel.DebugBarPinnedChangeListener mDebugBarPinnedChangeListener;

    @Nullable
    private DebugBarView mDebugBarView;
    private DynamicAppsViewModel mDynamicAppsViewModel;
    private GraphQLExecutor mGraphQLExecutor;

    @Nullable
    private Handler mHandler;
    private boolean mIsMessengerCallBarActive;
    private boolean mIsPartiesCallBarActive;

    @Nullable
    private WifiState mLastKnownWifiState;

    @Nullable
    private MessengerCallBar mMessengerCallBar;
    private CallObserver mMessengerCallObserver;

    @Nullable
    private NotificationsBadgeLiveData mNotifsBadgeData;
    private AnytimeUIAndroidPanelApp mPanelApp;

    @Nullable
    private PartiesCallBar mPartiesCallBar;

    @Nullable
    private Runnable mPartyBarListener;

    @Nullable
    private SimpleClickLogger mSimpleClickLogger;

    @Nullable
    private SystemStatusView mStatusView;
    private StatusViewModel mStatusViewModel;
    private SurveyHandler mSurveyDialogHandler;

    @Nullable
    private WarningView mWarningView;

    @Nullable
    private WarningViewModel mWarningViewModel;
    private StatusViewModel.WifiStateListener mWifiStateListener;

    public BarView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mHandler = null;
        this.mLastKnownWifiState = null;
    }

    @Initializer
    public void initialize(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        this.mPanelApp = anytimeUIAndroidPanelApp;
        this.mPanelApp.addPanelFrameCallback(this);
        this.mBarViewModel = anytimeUIAndroidPanelApp.acquireBarViewModel();
        this.mStatusViewModel = anytimeUIAndroidPanelApp.acquireStatusViewModel();
        this.mActiveActiveCallBarViewModel = anytimeUIAndroidPanelApp.acquireActiveCallBarViewModel();
        this.mBinding.setActiveCallBarViewModel(this.mActiveActiveCallBarViewModel);
        this.mAutoSyncUtils = new AutoSyncUtils(getContext(), this.mPanelApp);
        this.mAutoSyncUtils.initializeAutoSyncListener();
        this.mHandler = new Handler(this.mPanelApp.getContext().getMainLooper());
        initializeFunnelLogger();
        initializeStatusView();
        initializeDynamicAppsView();
        initializePartiesCallBar();
        initializeMessengerCallBar();
        this.mWifiStateListener = new StatusViewModel.WifiStateListener() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$mjhwUzYL2RBA_b0ws3hio_SYuP8
            @Override // com.oculus.common.status.StatusViewModel.WifiStateListener
            public final void onWifiStateChanged() {
                this.f$0.onWifiStateChanged();
            }
        };
        this.mStatusViewModel.addWifiStateListener(this.mWifiStateListener);
        onWifiStateChanged();
        initializeDebugBar();
        initializeNotifications();
        this.mGraphQLExecutor = anytimeUIAndroidPanelApp.createGraphQLExecutor("1953748974690454");
        this.mPanelApp.addBarVisibilityConsumer(this);
        this.mSurveyDialogHandler = new SurveyHandler(this.mPanelApp.getContext(), this.mGraphQLExecutor, anytimeUIAndroidPanelApp.getDialogManager(), TESSA_INTEGRATION_POINT_ID);
        Log.d(TAG, "Initialized BarView");
    }

    @Override // com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp.BarVisibilityConsumer
    public void onBarVisibilityChanged(boolean z) {
        if (z) {
            initializeBarToastNotification();
        }
    }

    private void initializeStatusView() {
        ViewStub viewStub = this.mBinding.systemStatusViewStub.getViewStub();
        if (viewStub != null) {
            viewStub.setLayoutResource(getSystemStatusViewLayout());
            viewStub.setOnInflateListener(new ViewStub.OnInflateListener() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$BarView$xE4qMMvJzynGFF5IR4jAwmrPNss
                @Override // android.view.ViewStub.OnInflateListener
                public final void onInflate(ViewStub viewStub2, View view) {
                    this.f$0.lambda$initializeStatusView$0$BarView(viewStub2, view);
                }
            });
            viewStub.inflate();
        }
    }

    public /* synthetic */ void lambda$initializeStatusView$0$BarView(ViewStub viewStub, View view) {
        if (view != null) {
            ViewDataBinding viewDataBindingBind = DataBindingUtil.bind(view);
            if (viewDataBindingBind != null) {
                this.mStatusView = (SystemStatusView) view;
                this.mStatusView.getLayoutParams().width = getSystemStatusViewLayoutWidth();
                this.mStatusView.initialize(this.mPanelApp, viewDataBindingBind, this.mActiveActiveCallBarViewModel, this.mSimpleClickLogger);
                return;
            }
            Log.e(TAG, "Failed to initialize status view");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void addWarningView(String str, String str2) {
        if (this.mIsPartiesCallBarActive && DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.UNTESTED_APP_BUILD_INTERNAL_ONLY) && this.mWarningView == null && this.mPartiesCallBar != null && this.mAppVersionChecker != null) {
            this.mWarningViewModel = new WarningViewModel(getContext(), this.mPanelApp);
            this.mWarningViewModel.setBannerMessage(str);
            this.mWarningViewModel.setExplanationMessage(str2);
            AnytimeBarWarningViewBinding anytimeBarWarningViewBindingInflate = AnytimeBarWarningViewBinding.inflate(LayoutInflater.from(getContext()), this, true);
            this.mWarningView = (WarningView) anytimeBarWarningViewBindingInflate.getRoot();
            this.mWarningView.initialize(this.mPanelApp, anytimeBarWarningViewBindingInflate, this.mWarningViewModel, this.mAppVersionChecker);
            this.mWarningView.setTranslationZ(-2.0f);
            applyConstraintsToBarWithParent(this.mPartiesCallBar, this.mWarningView);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void removeWarningView() {
        WarningView warningView = this.mWarningView;
        if (warningView == null) {
            return;
        }
        warningView.destroy();
        removeView(this.mWarningView);
        this.mWarningView = null;
        stopAppVersionChecker();
    }

    private void setupAppVersionChecker() {
        if (DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.UNTESTED_APP_BUILD_INTERNAL_ONLY)) {
            if (this.mAppVersionChecker == null) {
                this.mAppVersionChecker = new AppVersionChecker(getContext(), this.mGraphQLExecutor, Arrays.asList("com.oculus.socialplatform", "com.oculus.vrshell.home", "com.oculus.shellenv", "com.oculus.vrshell", "com.oculus.systemux", OculusConstants.PRESENCE_PACKAGE), new AnonymousClass1());
            }
            this.mAppVersionChecker.start();
        }
    }

    /* renamed from: com.oculus.panelapp.anytimeui.bar.BarView$1, reason: invalid class name */
    class AnonymousClass1 implements AppVersionChecker.AppVersionChangeCallback {
        AnonymousClass1() {
        }

        @Override // com.oculus.common.appversionutil.AppVersionChecker.AppVersionChangeCallback
        public void onVersionCheckResult(boolean z, final String str, final String str2) {
            if (!z) {
                if (BarView.this.mWarningView == null || BarView.this.mHandler == null) {
                    return;
                }
                Log.d(BarView.TAG, "You are no longer on an untested build, thank you for keeping up to date!");
                BarView.this.mHandler.post(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$BarView$1$_4xt7PmOk3xyO7QXeGfdz5T9wSc
                    @Override // java.lang.Runnable
                    public final void run() {
                        this.f$0.lambda$onVersionCheckResult$1$BarView$1();
                    }
                });
                return;
            }
            Log.d(BarView.TAG, "You are on an untested build, if you wish to submit bugs, please flash your device");
            if (BarView.this.mWarningView != null || BarView.this.mHandler == null) {
                return;
            }
            BarView.this.mHandler.post(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$BarView$1$yZch5EmyVBX9eAHEStlAb9Voh8A
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onVersionCheckResult$0$BarView$1(str, str2);
                }
            });
        }

        public /* synthetic */ void lambda$onVersionCheckResult$0$BarView$1(String str, String str2) {
            BarView.this.addWarningView(str, str2);
        }

        public /* synthetic */ void lambda$onVersionCheckResult$1$BarView$1() {
            BarView.this.removeWarningView();
        }
    }

    private void stopAppVersionChecker() {
        AppVersionChecker appVersionChecker = this.mAppVersionChecker;
        if (appVersionChecker != null) {
            appVersionChecker.stop();
            this.mAppVersionChecker = null;
        }
    }

    private void initializeDynamicAppsView() {
        this.mDynamicAppsViewModel = this.mPanelApp.acquireDynamicAppsViewModel();
        this.mBinding.setDynamicAppsViewModel(this.mDynamicAppsViewModel);
        this.mBarViewApps = this.mBinding.dynamicAppsView;
        this.mBarViewApps.initialize(this.mPanelApp, this.mBarViewModel, this.mDynamicAppsViewModel);
    }

    private void initializeBarToastNotification() {
        if (isHomeEnv()) {
            getContext();
            this.mAutoSyncUtils.maybeEnableAutoSync();
            if (this.mPanelApp.isCameraPanelEnabled()) {
                initializeBarToastNotification(getContext(), this.mPanelApp);
            }
        }
    }

    @RequiresApi(api = 23)
    private void initializeBarToastNotification(Context context, AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        Log.d(TAG, "initialize Bar Toast Notification");
        int nextNotificationId = NotificationIDIncrementers.getNextNotificationId();
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setPackage("com.oculus.vrshell");
        intent.putExtra("intent_data", SystemUXRoute.SHARING.path());
        intent.putExtra("uri", DEEP_LINK_EXTRAS);
        PendingIntent broadcast = PendingIntent.getBroadcast(context, nextNotificationId, intent, 67108864);
        if (!this.mBarViewModel.isMediaSavedBefore(context) || this.mPanelApp.isBarViewRebrandNotificationOpened() || broadcast == null) {
            return;
        }
        new VrNotifBuilder(anytimeUIAndroidPanelApp.getContext()).withTitle(context.getString(R.string.camera_icon_upsell_title)).withMessage(context.getString(R.string.camera_icon_upsell_message)).withAppIcon(Icon.createWithResource(context, com.oculus.tablet.R.drawable.anytime_bar_icon_camera)).withBodyClickAction(broadcast).withToast().withFeed().show();
        this.mPanelApp.setBarViewRebrandNotificationOpened(true);
    }

    private boolean isHomeEnv() {
        return !this.mPanelApp.isInOverlayMode();
    }

    public void updateDestinationUIPaused(@Nullable String str) {
        this.mDynamicAppsViewModel.updateDestinationUIPaused(this.mBarViewModel.isPaused() ? str : null, this.mBarViewModel.isPaused());
        if (str == null || str.isEmpty()) {
            return;
        }
        this.mBarViewModel.updatePausedApp(str);
    }

    public void onShow() {
        PartiesCallBar partiesCallBar = this.mPartiesCallBar;
        if (partiesCallBar != null) {
            partiesCallBar.updateUI();
        }
    }

    public void onHide() {
        PartiesCallBar partiesCallBar = this.mPartiesCallBar;
        if (partiesCallBar != null) {
            partiesCallBar.updateUI();
        }
    }

    /* renamed from: com.oculus.panelapp.anytimeui.bar.BarView$4, reason: invalid class name */
    static /* synthetic */ class AnonymousClass4 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$anytimeui$bar$callbar$CallBarType = new int[CallBarType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$anytimeui$bar$callbar$CallBarType[CallBarType.PARTIES.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$anytimeui$bar$callbar$CallBarType[CallBarType.MESSENGER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private void addActiveCallBar(CallBarType callBarType) throws Resources.NotFoundException {
        int i = AnonymousClass4.$SwitchMap$com$oculus$panelapp$anytimeui$bar$callbar$CallBarType[callBarType.ordinal()];
        if (i == 1) {
            addPartiesCallBar();
            Handler handler = this.mHandler;
            if (handler != null) {
                handler.postDelayed(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$BarView$zlXPw1DRx6_r4LlshicaQ16vsp8
                    @Override // java.lang.Runnable
                    public final void run() throws Resources.NotFoundException {
                        this.f$0.lambda$addActiveCallBar$1$BarView();
                    }
                }, 300L);
                return;
            }
            return;
        }
        if (i == 2) {
            addMessengerCallBar();
            Handler handler2 = this.mHandler;
            if (handler2 != null) {
                handler2.postDelayed(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$BarView$V-mrBanICmaGGpXDDfQmauWzzVs
                    @Override // java.lang.Runnable
                    public final void run() throws Resources.NotFoundException {
                        this.f$0.lambda$addActiveCallBar$2$BarView();
                    }
                }, 300L);
                return;
            }
            return;
        }
        Log.e(TAG, "Unhandled CallBarType");
    }

    private void addPartiesCallBar() throws Resources.NotFoundException {
        QplClient.getInstance().markerPoint(631120531, "bar_view_add_party_cb_start");
        if (this.mPartiesCallBar != null) {
            QplClient.getInstance().markerPoint(631120531, "bar_view_add_party_call_bar_already_present");
            QplClient.getInstance().markerEnd(631120531, (short) 4);
            return;
        }
        AnytimeBarPartiesCallBarBinding anytimeBarPartiesCallBarBindingInflate = AnytimeBarPartiesCallBarBinding.inflate(LayoutInflater.from(getContext()), this, true);
        this.mPartiesCallBar = (PartiesCallBar) anytimeBarPartiesCallBarBindingInflate.getRoot();
        this.mPartiesCallBar.initialize(this.mPanelApp, anytimeBarPartiesCallBarBindingInflate, this.mActiveActiveCallBarViewModel.getPartiesCallBarViewModel());
        applyConstraintsToCallBar(this.mPartiesCallBar);
        this.mPartiesCallBar.setTranslationZ(-1.0f);
        if (this.mPanelApp.isQdsEnabled()) {
            overridePartiesCallBarLayoutForQDS(anytimeBarPartiesCallBarBindingInflate);
        }
        QplClient.getInstance().markerPoint(631120531, "bar_view_add_party_cb_end");
        QplClient.getInstance().markerEnd(631120531, (short) 2);
        setupAppVersionChecker();
    }

    @VisibleForTesting
    public int getSystemStatusViewLayout() {
        if (this.mPanelApp.isAuiIAUpdateEnabled()) {
            return R.layout.anytime_bar_system_status_ia;
        }
        return R.layout.anytime_bar_system_status;
    }

    @VisibleForTesting
    public int getSystemStatusViewLayoutWidth() {
        if (this.mPanelApp.isAuiIAUpdateEnabled()) {
            return this.mPanelApp.getContext().getResources().getDimensionPixelSize(R.dimen.anytime_bar_system_status_width_ia);
        }
        return this.mPanelApp.getContext().getResources().getDimensionPixelSize(R.dimen.anytime_bar_system_status_width);
    }

    private void overridePartiesCallBarLayoutForQDS(AnytimeBarPartiesCallBarBinding anytimeBarPartiesCallBarBinding) throws Resources.NotFoundException {
        int dimensionPixelSize = getResources().getDimensionPixelSize(R.dimen.anytime_bar_call_bar_active_call_button_padding_qds);
        int dimensionPixelSize2 = getResources().getDimensionPixelSize(R.dimen.anytime_bar_call_bar_microphone_controls_button_height_qds);
        int dimensionPixelSize3 = getResources().getDimensionPixelSize(R.dimen.anytime_bar_call_bar_microphone_controls_button_margin_qds);
        anytimeBarPartiesCallBarBinding.activeCallButton.setPaddingRelative(dimensionPixelSize, 0, dimensionPixelSize, 0);
        LinearLayout.LayoutParams layoutParams = (LinearLayout.LayoutParams) anytimeBarPartiesCallBarBinding.microphonePartyChatButton.getLayoutParams();
        layoutParams.height = dimensionPixelSize2;
        layoutParams.setMargins(dimensionPixelSize3, dimensionPixelSize3, dimensionPixelSize3, dimensionPixelSize3);
        anytimeBarPartiesCallBarBinding.microphonePartyChatButton.setLayoutParams(layoutParams);
        Drawable drawable = getContext().getDrawable(R.drawable.anytime_bar_active_call_bar_microphone_mute_button_icon);
        anytimeBarPartiesCallBarBinding.microphoneMuteButton.setCompoundDrawablesRelative(null, null, null, null);
        anytimeBarPartiesCallBarBinding.microphoneMuteButton.setDrawableCenter(drawable);
        LinearLayout.LayoutParams layoutParams2 = (LinearLayout.LayoutParams) anytimeBarPartiesCallBarBinding.microphoneMuteButton.getLayoutParams();
        layoutParams2.height = dimensionPixelSize2;
        layoutParams2.setMargins(0, dimensionPixelSize3, dimensionPixelSize3, dimensionPixelSize3);
        anytimeBarPartiesCallBarBinding.microphoneMuteButton.setLayoutParams(layoutParams2);
        LinearLayout.LayoutParams layoutParams3 = (LinearLayout.LayoutParams) anytimeBarPartiesCallBarBinding.microphoneAppChatButton.getLayoutParams();
        layoutParams3.height = dimensionPixelSize2;
        layoutParams3.setMargins(0, dimensionPixelSize3, dimensionPixelSize3, dimensionPixelSize3);
        anytimeBarPartiesCallBarBinding.microphoneAppChatButton.setLayoutParams(layoutParams3);
        Drawable drawable2 = getContext().getDrawable(R.drawable.anytime_bar_active_call_bar_end_call_button_icon);
        anytimeBarPartiesCallBarBinding.endCallButton.setCompoundDrawablesRelative(null, null, null, null);
        anytimeBarPartiesCallBarBinding.endCallButton.setDrawableCenter(drawable2);
    }

    private void applyConstraintsToCallBar(View view) {
        if (this.mStatusView != null) {
            QplClient.getInstance().markerPoint(631120531, "bar_view_call_bar_apply_constraints");
            applyConstraintsToBarWithParent(this.mStatusView, view);
        }
    }

    private void applyConstraintsToBarWithParent(View view, View view2) {
        ConstraintSet constraintSet = new ConstraintSet();
        constraintSet.clone(this);
        constraintSet.connect(view2.getId(), 7, this.mBinding.dynamicAppsView.getId(), 7);
        constraintSet.connect(view2.getId(), 6, view.getId(), 6);
        constraintSet.connect(view2.getId(), 3, view.getId(), 4);
        constraintSet.setElevation(view2.getId(), -1.0f);
        if (this.mPanelApp.isActiveCallBarDetached() || this.mPanelApp.isAuiIAUpdateEnabled()) {
            constraintSet.constrainWidth(view2.getId(), -2);
            constraintSet.setMargin(view2.getId(), 3, 16);
        } else {
            constraintSet.setMargin(view2.getId(), 3, -25);
        }
        constraintSet.applyTo(this);
    }

    private void addMessengerCallBar() {
        if (this.mMessengerCallBar != null) {
            return;
        }
        AnytimeBarMessengerCallBarBinding anytimeBarMessengerCallBarBindingInflate = AnytimeBarMessengerCallBarBinding.inflate(LayoutInflater.from(getContext()), this, true);
        this.mMessengerCallBar = (MessengerCallBar) anytimeBarMessengerCallBarBindingInflate.getRoot();
        this.mMessengerCallBar.initialize(this.mPanelApp, anytimeBarMessengerCallBarBindingInflate, this.mActiveActiveCallBarViewModel.getMessengerCallBarViewModel());
        this.mMessengerCallBar.setTranslationZ(-1.0f);
        applyConstraintsToCallBar(this.mMessengerCallBar);
        setupAppVersionChecker();
    }

    /* renamed from: animateMessengerCallBarSlideIn, reason: merged with bridge method [inline-methods] */
    public void lambda$addActiveCallBar$2$BarView() throws Resources.NotFoundException {
        MessengerCallBar messengerCallBar = this.mMessengerCallBar;
        if (messengerCallBar == null || messengerCallBar.getAnimation() != null || this.mIsMessengerCallBarActive) {
            return;
        }
        this.mMessengerCallBar.setTranslationZ(-1.0f);
        this.mIsMessengerCallBarActive = true;
        this.mMessengerCallBar.startAnimation(AnimationUtils.loadAnimation(getContext(), R.anim.anytime_bar_callbar_slide_in));
    }

    /* renamed from: animatePartiesCallBarSlideIn, reason: merged with bridge method [inline-methods] */
    public void lambda$addActiveCallBar$1$BarView() throws Resources.NotFoundException {
        PartiesCallBar partiesCallBar = this.mPartiesCallBar;
        if (partiesCallBar == null || partiesCallBar.getAnimation() != null || this.mIsPartiesCallBarActive) {
            QplClient.getInstance().markerPoint(631120531, "bar_view_parties_bar_anim_early_exit");
            return;
        }
        this.mIsPartiesCallBarActive = true;
        Animation animationLoadAnimation = AnimationUtils.loadAnimation(getContext(), R.anim.anytime_bar_callbar_slide_in);
        QplClient.getInstance().markerPoint(631120531, "bar_view_parties_bar_anim_start");
        this.mPartiesCallBar.startAnimation(animationLoadAnimation);
    }

    private void animatePartiesCallBarSlideOutAndRemove() throws Resources.NotFoundException {
        PartiesCallBar partiesCallBar = this.mPartiesCallBar;
        if (partiesCallBar == null || partiesCallBar.getAnimation() != null) {
            return;
        }
        Animation animationLoadAnimation = AnimationUtils.loadAnimation(getContext(), R.anim.anytime_bar_callbar_slide_out);
        animationLoadAnimation.setAnimationListener(new AnonymousClass2());
        QplClient.getInstance().markerPoint(631120531, "bar_view_animate_removal_party_call_bar");
        this.mPartiesCallBar.startAnimation(animationLoadAnimation);
    }

    /* renamed from: com.oculus.panelapp.anytimeui.bar.BarView$2, reason: invalid class name */
    class AnonymousClass2 implements Animation.AnimationListener {
        @Override // android.view.animation.Animation.AnimationListener
        public void onAnimationRepeat(Animation animation) {
        }

        @Override // android.view.animation.Animation.AnimationListener
        public void onAnimationStart(Animation animation) {
        }

        AnonymousClass2() {
        }

        public /* synthetic */ void lambda$onAnimationEnd$0$BarView$2() {
            BarView.this.removeActiveCallBar(CallBarType.PARTIES);
        }

        @Override // android.view.animation.Animation.AnimationListener
        public void onAnimationEnd(Animation animation) {
            BarView.this.post(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$BarView$2$zUKbVhyaC294F2xzo5e8LBS7gtc
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onAnimationEnd$0$BarView$2();
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void removeActiveCallBar(CallBarType callBarType) {
        int i = AnonymousClass4.$SwitchMap$com$oculus$panelapp$anytimeui$bar$callbar$CallBarType[callBarType.ordinal()];
        if (i == 1) {
            removePartiesCallBar();
        } else if (i == 2) {
            removeMessengerCallBar();
        } else {
            Log.e(TAG, "Unhandled CallBarType");
        }
    }

    private void removePartiesCallBar() {
        PartiesCallBar partiesCallBar = this.mPartiesCallBar;
        if (partiesCallBar == null) {
            return;
        }
        this.mIsPartiesCallBarActive = false;
        partiesCallBar.destroy();
        removeView(this.mPartiesCallBar);
        this.mPartiesCallBar = null;
        removeWarningView();
    }

    private void removeMessengerCallBar() {
        MessengerCallBar messengerCallBar = this.mMessengerCallBar;
        if (messengerCallBar == null) {
            return;
        }
        this.mIsMessengerCallBarActive = false;
        messengerCallBar.destroy();
        removeView(this.mMessengerCallBar);
        this.mMessengerCallBar = null;
        removeWarningView();
    }

    private void initializePartiesCallBar() {
        this.mIsPartiesCallBarActive = false;
        this.mPartyBarListener = new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$BarView$kyiOUfoy5H1MxcSErPFtXPDJQNo
            @Override // java.lang.Runnable
            public final void run() throws Resources.NotFoundException {
                this.f$0.lambda$initializePartiesCallBar$3$BarView();
            }
        };
        this.mActiveActiveCallBarViewModel.getPartiesCallBarViewModel().registerPartyListener(this.mPartyBarListener);
        Log.d(TAG, "Initialized parties call bar");
    }

    public /* synthetic */ void lambda$initializePartiesCallBar$3$BarView() throws Resources.NotFoundException {
        if (this.mActiveActiveCallBarViewModel.getPartiesCallBarViewModel().isActiveCallBarVisible()) {
            QplClient.getInstance().markerPoint(631120531, "bar_view_init_party_call_bar");
            addActiveCallBar(CallBarType.PARTIES);
        } else {
            QplClient.getInstance().markerPoint(631120531, "bar_view_remove_party_call_bar");
            animatePartiesCallBarSlideOutAndRemove();
            QplClient.getInstance().markerEnd(631120531, (short) 2);
        }
    }

    private void initializeMessengerCallBar() {
        this.mIsMessengerCallBarActive = false;
        this.mMessengerCallObserver = new CallObserver() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$BarView$kXzVANn2z3z4kKLi5nSLjh4_Vy4
            @Override // com.facebook.hyperspace.api2.CallObserver
            public final void onCallUpdated(CallInfo callInfo) throws Resources.NotFoundException {
                this.f$0.lambda$initializeMessengerCallBar$4$BarView(callInfo);
            }
        };
        this.mActiveActiveCallBarViewModel.getMessengerCallBarViewModel().registerObserver(this.mMessengerCallObserver);
        Log.d(TAG, "Initialized messenger call bar");
    }

    public /* synthetic */ void lambda$initializeMessengerCallBar$4$BarView(CallInfo callInfo) throws Resources.NotFoundException {
        if (MessengerCallBarViewModel.hasActiveCall(callInfo) && this.mMessengerCallBar == null) {
            addActiveCallBar(CallBarType.MESSENGER);
        } else {
            if (MessengerCallBarViewModel.hasActiveCall(callInfo) || this.mMessengerCallBar == null) {
                return;
            }
            removeActiveCallBar(CallBarType.MESSENGER);
        }
    }

    private void initializeDebugBar() {
        if (!this.mPanelApp.isDebugBarEnabled() || this.mStatusView == null) {
            return;
        }
        View.OnHoverListener onHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$BarView$lWeXwNccLtb7fsbdSdaVbHg2reg
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$initializeDebugBar$5$BarView(view, motionEvent);
            }
        };
        if (this.mPanelApp.isAuiIAUpdateEnabled()) {
            this.mStatusView.getSystemStatusBindingDelegator().getProfileButtonHitTarget().setOnHoverListener(onHoverListener);
        } else {
            this.mStatusView.setOnHoverListener(onHoverListener);
        }
        this.mDebugBarPinnedChangeListener = new BarViewModel.DebugBarPinnedChangeListener() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$BarView$l4v5WdYP0C7saDtI5RWyfuG3We0
            @Override // com.oculus.panelapp.anytimeui.bar.BarViewModel.DebugBarPinnedChangeListener
            public final void onDebugBarPinnedChanged(boolean z) throws Resources.NotFoundException {
                this.f$0.lambda$initializeDebugBar$6$BarView(z);
            }
        };
        this.mBarViewModel.addDebugBarPinnedChangeListener(this.mDebugBarPinnedChangeListener);
        if (this.mBarViewModel.getDebugBarPinned()) {
            this.mDebugBarPinnedChangeListener.onDebugBarPinnedChanged(true);
        }
        Log.d(TAG, "Initialized debug bar");
    }

    public /* synthetic */ boolean lambda$initializeDebugBar$5$BarView(View view, MotionEvent motionEvent) throws Resources.NotFoundException {
        if (motionEvent.getActionMasked() != 9) {
            return false;
        }
        addDebugBar();
        return false;
    }

    public /* synthetic */ void lambda$initializeDebugBar$6$BarView(boolean z) throws Resources.NotFoundException {
        if (z) {
            addDebugBar();
            this.mDebugBarPinned = true;
        } else {
            animateDebugBarSlideOut();
            this.mDebugBarPinned = false;
        }
    }

    private void addDebugBar() throws Resources.NotFoundException {
        if (this.mDebugBarView != null || this.mStatusView == null) {
            return;
        }
        AnytimeBarDebugViewBinding anytimeBarDebugViewBindingInflate = AnytimeBarDebugViewBinding.inflate(LayoutInflater.from(getContext()), this, true);
        if (this.mPanelApp.isAuiIAUpdateEnabled()) {
            anytimeBarDebugViewBindingInflate.debugBar.getLayoutParams().height = getContext().getResources().getDimensionPixelSize(R.dimen.anytime_bar_height_ia);
            int dimensionPixelSize = getResources().getDimensionPixelSize(R.dimen.anytime_bar_debug_bar_padding);
            anytimeBarDebugViewBindingInflate.debugBar.setPaddingRelative(dimensionPixelSize, dimensionPixelSize, getResources().getDimensionPixelSize(R.dimen.anytime_bar_debug_bar_end_padding), dimensionPixelSize);
        }
        this.mDebugBarView = (DebugBarView) anytimeBarDebugViewBindingInflate.getRoot();
        this.mDebugBarView.initialize(this.mPanelApp, anytimeBarDebugViewBindingInflate);
        ConstraintSet constraintSet = new ConstraintSet();
        constraintSet.clone(this);
        constraintSet.connect(this.mDebugBarView.getId(), 7, this.mStatusView.getId(), 6);
        constraintSet.connect(this.mDebugBarView.getId(), 3, 0, 3);
        constraintSet.applyTo(this);
        animateDebugBarSlideIn();
    }

    private void animateDebugBarSlideIn() throws Resources.NotFoundException {
        DebugBarView debugBarView = this.mDebugBarView;
        if (debugBarView == null) {
            return;
        }
        debugBarView.setTranslationZ(-2.0f);
        this.mDebugBarView.startAnimation(AnimationUtils.loadAnimation(getContext(), R.anim.anytime_bar_debug_slide_in));
    }

    private void animateDebugBarSlideOut() throws Resources.NotFoundException {
        DebugBarView debugBarView = this.mDebugBarView;
        if (debugBarView == null || debugBarView.getAnimation() != null) {
            return;
        }
        Animation animationLoadAnimation = AnimationUtils.loadAnimation(getContext(), R.anim.anytime_bar_debug_slide_out);
        animationLoadAnimation.setAnimationListener(new AnonymousClass3());
        this.mDebugBarView.startAnimation(animationLoadAnimation);
    }

    /* renamed from: com.oculus.panelapp.anytimeui.bar.BarView$3, reason: invalid class name */
    class AnonymousClass3 implements Animation.AnimationListener {
        @Override // android.view.animation.Animation.AnimationListener
        public void onAnimationRepeat(Animation animation) {
        }

        @Override // android.view.animation.Animation.AnimationListener
        public void onAnimationStart(Animation animation) {
        }

        AnonymousClass3() {
        }

        public /* synthetic */ void lambda$onAnimationEnd$0$BarView$3() {
            BarView.this.removeDebugBar();
        }

        @Override // android.view.animation.Animation.AnimationListener
        public void onAnimationEnd(Animation animation) {
            BarView.this.post(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$BarView$3$tLHCiIVgVIhaIm_o2SSFog8O-So
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onAnimationEnd$0$BarView$3();
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void removeDebugBar() {
        DebugBarView debugBarView = this.mDebugBarView;
        if (debugBarView == null) {
            return;
        }
        debugBarView.destroy();
        removeView(this.mDebugBarView);
        this.mDebugBarView = null;
    }

    @Initializer
    public void setBinding(AnytimeBarViewBinding anytimeBarViewBinding) {
        this.mBinding = anytimeBarViewBinding;
    }

    public void initializeNotifications() {
        if (this.mBarViewApps == null) {
            return;
        }
        subscribeToNotificationBadgeCount();
    }

    public void removeNotifsBadgeFromBar() {
        SystemStatusView systemStatusView = this.mStatusView;
        if (systemStatusView != null) {
            systemStatusView.removeNotifsBadge();
        }
    }

    private void applyNotifsBadgeFromBar() {
        SystemStatusView systemStatusView = this.mStatusView;
        if (systemStatusView != null) {
            systemStatusView.applyNotifsBadge();
        }
    }

    private void applyMessengerBadge(int i) {
        DynamicAppsView dynamicAppsView = this.mBarViewApps;
        if (dynamicAppsView != null) {
            dynamicAppsView.applyMessengerBadge(i);
        }
    }

    public void removeMessengerBadge() {
        DynamicAppsView dynamicAppsView = this.mBarViewApps;
        if (dynamicAppsView != null) {
            dynamicAppsView.removeMessengerBadge();
        }
    }

    @VisibleForTesting
    public void onWifiStateChanged() {
        RecyclerView.Adapter adapter;
        WifiState wifiState = this.mStatusViewModel.getWifiState();
        this.mBarViewModel.setOnlinePresenceDotVisible(wifiState.equals(WifiState.CONNECTED));
        if (shouldReattemptImageFetch(wifiState) && (adapter = this.mBarViewApps.getAdapter()) != null) {
            adapter.notifyDataSetChanged();
        }
        this.mLastKnownWifiState = wifiState;
    }

    public void destroy() {
        Log.d(TAG, "Destroying BarView");
        SystemStatusView systemStatusView = this.mStatusView;
        if (systemStatusView != null) {
            systemStatusView.destroy();
        }
        this.mBarViewApps.destroy();
        BarViewModel.DebugBarPinnedChangeListener debugBarPinnedChangeListener = this.mDebugBarPinnedChangeListener;
        if (debugBarPinnedChangeListener != null) {
            this.mBarViewModel.removeDebugBarPinnedChangeListener(debugBarPinnedChangeListener);
        }
        ActiveCallBarViewModel activeCallBarViewModel = this.mActiveActiveCallBarViewModel;
        if (activeCallBarViewModel != null) {
            activeCallBarViewModel.getMessengerCallBarViewModel().removeObserver(this.mMessengerCallObserver);
        }
        ActiveCallBarViewModel activeCallBarViewModel2 = this.mActiveActiveCallBarViewModel;
        if (activeCallBarViewModel2 != null) {
            activeCallBarViewModel2.getPartiesCallBarViewModel().clearPartyListener();
        }
        removeDebugBar();
        removeActiveCallBar(CallBarType.PARTIES);
        removeActiveCallBar(CallBarType.MESSENGER);
        removeWarningView();
        AppVersionChecker appVersionChecker = this.mAppVersionChecker;
        if (appVersionChecker != null) {
            appVersionChecker.destroy();
        }
        this.mPanelApp.releaseDynamicAppsViewModel();
        this.mPanelApp.releaseActiveCallBarViewModel();
        this.mPanelApp.releaseBarViewModel();
        this.mPanelApp.releaseSocialViewModel();
        this.mPanelApp.removePanelFrameCallback(this);
        StatusViewModel.WifiStateListener wifiStateListener = this.mWifiStateListener;
        if (wifiStateListener != null) {
            this.mStatusViewModel.removeWifiStateListener(wifiStateListener);
        }
        this.mPanelApp.releaseStatusViewModel();
        this.mAutoSyncUtils.destroy();
        this.mSurveyDialogHandler.destroy();
        this.mPanelApp.removeBarVisibilityConsumer(this);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp.PanelFrameCallback
    public void onBeginFrame(InputFrame inputFrame) throws Resources.NotFoundException {
        DebugBarView debugBarView;
        if (this.mDebugBarPinned || (debugBarView = this.mDebugBarView) == null || !debugBarView.isRequestingDismiss()) {
            return;
        }
        animateDebugBarSlideOut();
    }

    public void updatePanelApps(HashMap<String, AppPanelData> map) {
        this.mCurrentFocusedApps = map;
        this.mDynamicAppsViewModel.updateAppStates(map);
    }

    public boolean isAppFocused(String str) {
        AppPanelData appPanelData;
        HashMap<String, AppPanelData> map = this.mCurrentFocusedApps;
        if (map == null || (appPanelData = map.get(str)) == null) {
            return false;
        }
        return appPanelData.getHasFocusedPanels() || appPanelData.getHasForegroundedPanels();
    }

    private void subscribeToNotificationBadgeCount() {
        Log.v(TAG, "Subscribing to notifications badge live data");
        if (this.mNotifsBadgeData == null) {
            this.mNotifsBadgeData = this.mBarViewModel.getNotificationBadgeCount();
        }
        this.mNotifsBadgeData.observe(this.mPanelApp, new Observer() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$BarView$9XG5rVOKZRbVQNLeL8jtaxz7n5M
            @Override // androidx.lifecycle.Observer
            public final void onChanged(Object obj) {
                this.f$0.lambda$subscribeToNotificationBadgeCount$7$BarView((NotificationsBadgeData) obj);
            }
        });
    }

    public /* synthetic */ void lambda$subscribeToNotificationBadgeCount$7$BarView(NotificationsBadgeData notificationsBadgeData) {
        int notifsCount = notificationsBadgeData.getNotifsCount();
        int oCChatsCount = notificationsBadgeData.getOCChatsCount() + notificationsBadgeData.getFBMessengerCount();
        Log.v(TAG, String.format(Locale.ROOT, "Notifs badge count: %s, Messenger badge count %s", Integer.valueOf(notifsCount), Integer.valueOf(oCChatsCount)));
        if (!shouldHideMessengerBadgeWhenUsingApp()) {
            if (notifsCount == 0) {
                removeNotifsBadgeFromBar();
            } else if (this.mStatusView != null) {
                applyNotifsBadgeFromBar();
            }
            if (oCChatsCount == 0) {
                removeMessengerBadge();
                return;
            } else {
                if (this.mStatusView != null) {
                    applyMessengerBadge(oCChatsCount);
                    return;
                }
                return;
            }
        }
        if (notifsCount == 0 && oCChatsCount == 0) {
            removeNotifsBadgeFromBar();
            return;
        }
        if (notifsCount > 0 && this.mStatusView != null) {
            applyNotifsBadgeFromBar();
        }
        if (oCChatsCount <= 0 || this.mStatusView == null) {
            return;
        }
        applyMessengerBadge(oCChatsCount);
    }

    private void initializeFunnelLogger() {
        this.mSimpleClickLogger = new SimpleClickLogger(this.mPanelApp, getContext());
    }

    private boolean shouldHideMessengerBadgeWhenUsingApp() {
        return !DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.MESSAGING_NOTIF_BADGE_DATA_SOURCE);
    }

    @VisibleForTesting
    public boolean shouldReattemptImageFetch(WifiState wifiState) {
        WifiState wifiState2 = this.mLastKnownWifiState;
        return (wifiState2 == null || wifiState2.equals(WifiState.CONNECTED) || !wifiState.equals(WifiState.CONNECTED)) ? false : true;
    }

    @Override // android.view.ViewGroup
    public boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        return super.onInterceptTouchEvent(motionEvent);
    }
}
