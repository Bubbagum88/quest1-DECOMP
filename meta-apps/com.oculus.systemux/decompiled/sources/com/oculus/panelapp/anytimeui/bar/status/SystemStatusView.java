package com.oculus.panelapp.anytimeui.bar.status;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.os.RemoteException;
import android.util.AttributeSet;
import android.util.Log;
import android.util.TypedValue;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.core.content.res.ResourcesCompat;
import androidx.databinding.ViewDataBinding;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.SimpleClickLogger;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.permissions.PrivacyIndicatorDrawable;
import com.oculus.common.settings.permissions.PrivacyPermissionsViewModel;
import com.oculus.common.systemtooltip.TooltipDelay;
import com.oculus.common.systemtooltip.TooltipOnHoverListener;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.apps.AppPanelData;
import com.oculus.panelapp.anytimeui.bar.callbar.ActiveCallBarViewModel;
import com.oculus.panelapp.anytimeui.bar.ia.SystemStatusBindingDelegator;
import com.oculus.panelapp.anytimeui.bar.social.SocialDataObserver;
import com.oculus.panelapp.anytimeui.bar.social.SocialViewModel;
import com.oculus.panelapp.anytimeui.nux.OnboardingTutorial;
import com.oculus.panelapp.anytimeui.utils.ProfileImageUtils;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.userserver.api.OculusUserManager;
import com.oculus.userserver.api.user.OculusUser;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import com.oculus.vrshell.util.FakeAppUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemStatusView extends ConstraintLayout implements AnytimeUIAndroidPanelApp.BarVisibilityConsumer {
    private static final String ANYTIME_BAR_SYSTEM_STATUS_NOTIFICATIONS_BUTTON_TOOLTIP_ID = "anytime_bar_system_status_notifications_button";
    private static final String ANYTIME_BAR_SYSTEM_STATUS_PROFILE_BUTTON_TOOLTIP_ID = "anytime_bar_system_status_profile_button";
    private static final String ANYTIME_BAR_SYSTEM_STATUS_QUICK_SETTING_BUTTON_TOOLTIP_ID = "anytime_bar_system_status_quick_settings_button";
    private static final String TAG = LoggingUtil.tag(SystemStatusView.class);
    private SystemStatusBindingDelegator mBindingDelegator;

    @Nullable
    private SimpleClickLogger mClickLogger;
    private final Context mContext;

    @Nullable
    private OculusUser mOculusUser;

    @Nullable
    private OnboardingTutorial mOnboardingTutorial;

    @Nullable
    private OnboardingTutorial.OnboardingTutorialChangeListener mOnboardingTutorialChangeListener;
    private AnytimeUIAndroidPanelApp mPanelApp;

    @Nullable
    private PrivacyPermissionsViewModel mPrivacyPermissionsViewModel;
    private String mProfilePhotoUrl;
    private boolean mShowLimitedLocalUserSelfVRProfileContent;
    private SocialDataObserver mSocialDataObserver;
    private SocialViewModel mSocialViewModel;
    private SystemStatusViewModel mSystemStatusViewModel;

    public SystemStatusView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
    }

    @Initializer
    public void initialize(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp, ViewDataBinding viewDataBinding, ActiveCallBarViewModel activeCallBarViewModel, @Nullable SimpleClickLogger simpleClickLogger) {
        Log.d(TAG, "Initializing System Status");
        this.mPanelApp = anytimeUIAndroidPanelApp;
        this.mShowLimitedLocalUserSelfVRProfileContent = this.mPanelApp.getSystemUXConfig().showLimitedLocalUserSelfVRProfileContent;
        this.mBindingDelegator = new SystemStatusBindingDelegator(viewDataBinding);
        this.mSocialViewModel = this.mPanelApp.acquireSocialViewModel();
        this.mSystemStatusViewModel = this.mPanelApp.acquireSystemStatusViewModel();
        this.mBindingDelegator.setSystemStatusViewModel(this.mSystemStatusViewModel);
        this.mBindingDelegator.setActiveCallBarViewModel(activeCallBarViewModel);
        initializeNotificationsButton();
        initializeProfilePhoto();
        initializeProfileButton();
        initializeQuickSettingsButton();
        if (this.mShowLimitedLocalUserSelfVRProfileContent) {
            initializeOculusUser();
        }
        initializeOnboardingTutorial();
        initializePrivacyIndicator();
        this.mClickLogger = simpleClickLogger;
        Log.d(TAG, "Initialized System Status");
    }

    private void initializeNotificationsButton() {
        OCButton notificationsButtonHitTarget = this.mBindingDelegator.getNotificationsButtonHitTarget();
        notificationsButtonHitTarget.setEventHandler(this.mPanelApp);
        notificationsButtonHitTarget.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.status.-$$Lambda$SystemStatusView$7j-ZTaFDGKcjW6WFDf05wZO2b60
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeNotificationsButton$0$SystemStatusView(view);
            }
        });
        final TooltipPosition tooltipPosition = this.mPanelApp.isAuiIAUpdateEnabled() ? TooltipPosition.Top : TooltipPosition.Right;
        this.mBindingDelegator.getNotificationsButton().setOnHoverListener(new TooltipOnHoverListener(this.mContext, this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.status.SystemStatusView.1
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition("#main", SystemStatusView.this.getResources().getString(R.string.anytime_bar_system_status_notifications_button_tooltip), tooltipPosition, SystemStatusView.ANYTIME_BAR_SYSTEM_STATUS_NOTIFICATIONS_BUTTON_TOOLTIP_ID);
            }
        });
        matchButtonViewWithHitTarget(this.mBindingDelegator.getNotificationsButtonHitTarget(), this.mBindingDelegator.getNotificationsButton());
    }

    public /* synthetic */ void lambda$initializeNotificationsButton$0$SystemStatusView(View view) {
        OnboardingTutorial onboardingTutorial = this.mOnboardingTutorial;
        if (onboardingTutorial != null && onboardingTutorial.isActive()) {
            this.mOnboardingTutorial.showSkipAUITutorial();
            return;
        }
        Log.v(TAG, "removing notifs badge from bar");
        removeNotifsBadge();
        AppPanelData notificationsApp = this.mSystemStatusViewModel.getNotificationsApp();
        if (notificationsApp != null) {
            updateSystemStatusBasedOnAppStatus(notificationsApp, FakeAppUtil.NOTIFICATIONS_APP);
        } else {
            logClick(FakeAppUtil.NOTIFICATIONS_APP, ClickEvent.LAUNCH_APP);
            this.mPanelApp.actionNavigate(SystemUXRoute.NOTIFICATIONS, "");
        }
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_SYSTEM_STATUS_NOTIFICATIONS);
    }

    private void initializeProfilePhoto() throws Resources.NotFoundException {
        this.mSocialDataObserver = new SocialDataObserver() { // from class: com.oculus.panelapp.anytimeui.bar.status.-$$Lambda$SystemStatusView$hvdttGlyfUmlGZJVTLPJRt2c5Fk
            @Override // com.oculus.panelapp.anytimeui.bar.social.SocialDataObserver
            public final void updateSocialViewer() throws Resources.NotFoundException {
                this.f$0.updateProfilePhoto();
            }
        };
        this.mSocialViewModel.registerObserver(this.mSocialDataObserver);
        Resources.Theme theme = this.mContext.getTheme();
        Drawable drawable = ResourcesCompat.getDrawable(getResources(), com.oculus.common.ocui.R.drawable.oc_icon_profile_circle_filled_24, theme);
        if (drawable != null) {
            TypedValue typedValue = new TypedValue();
            theme.resolveAttribute(com.oculus.common.ocui.R.attr.ocPrimaryIcon, typedValue, true);
            drawable.setTint(typedValue.data);
            this.mBindingDelegator.getProfilePhoto().setBackground(drawable);
        }
        this.mSocialViewModel.refreshLowPriData();
        updateProfilePhoto();
    }

    private void initializeOculusUser() {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.status.-$$Lambda$SystemStatusView$vboCOrLnhDWuH5HC28xPszZqneE
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$initializeOculusUser$2$SystemStatusView();
            }
        });
    }

    public /* synthetic */ void lambda$initializeOculusUser$2$SystemStatusView() {
        try {
            OculusUserManager oculusUserManager = new OculusUserManager(this.mContext.getApplicationContext());
            try {
                final OculusUser self = oculusUserManager.getSelf();
                this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.status.-$$Lambda$SystemStatusView$sriuO8zT_lg-G_92gLTjIcUweAc
                    @Override // java.lang.Runnable
                    public final void run() throws Resources.NotFoundException {
                        this.f$0.lambda$initializeOculusUser$1$SystemStatusView(self);
                    }
                });
                oculusUserManager.close();
            } catch (Throwable th) {
                try {
                    oculusUserManager.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (RemoteException e) {
            Log.e(TAG, "OculusUserManager error while getting current user", e);
        }
    }

    public /* synthetic */ void lambda$initializeOculusUser$1$SystemStatusView(OculusUser oculusUser) throws Resources.NotFoundException {
        this.mOculusUser = oculusUser;
        updateProfilePhoto();
    }

    @SuppressLint({"ClickableViewAccessibility"})
    private void initializeQuickSettingsButton() {
        this.mBindingDelegator.getQuickSettingsButtonHitTarget().setEventHandler(this.mPanelApp);
        this.mBindingDelegator.getQuickSettingsButtonHitTarget().setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.status.-$$Lambda$SystemStatusView$EpHapDhDxajqxB0Sr88yy1W_lww
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeQuickSettingsButton$3$SystemStatusView(view);
            }
        });
        this.mBindingDelegator.getQuickSettingsButton().setOnHoverListener(new TooltipOnHoverListener(this.mContext, this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.status.SystemStatusView.2
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition("#main", SystemStatusView.this.getResources().getString(R.string.anytime_bar_system_status_quick_settings_button_tooltip), TooltipPosition.Top, SystemStatusView.ANYTIME_BAR_SYSTEM_STATUS_QUICK_SETTING_BUTTON_TOOLTIP_ID);
            }
        });
        matchButtonViewWithHitTarget(this.mBindingDelegator.getQuickSettingsButtonHitTarget(), this.mBindingDelegator.getQuickSettingsButton());
    }

    public /* synthetic */ void lambda$initializeQuickSettingsButton$3$SystemStatusView(View view) {
        AppPanelData quickSettingsApp = this.mSystemStatusViewModel.getQuickSettingsApp();
        if (quickSettingsApp != null) {
            updateSystemStatusBasedOnAppStatus(quickSettingsApp, FakeAppUtil.QUICK_SETTINGS_APP);
        } else {
            logClick(FakeAppUtil.QUICK_SETTINGS_APP, ClickEvent.LAUNCH_APP);
            this.mPanelApp.actionNavigate(SystemUXRoute.QUICK_SETTINGS, "");
        }
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_SYSTEM_STATUS_QUICK_SETTINGS);
    }

    private void initializeProfileButton() {
        this.mBindingDelegator.getProfileButtonHitTarget().setEventHandler(this.mPanelApp);
        this.mBindingDelegator.getProfileButtonHitTarget().setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.status.-$$Lambda$SystemStatusView$YAWJ3N3157mlJna8HR73uWtHOeE
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeProfileButton$4$SystemStatusView(view);
            }
        });
        final TooltipPosition tooltipPosition = this.mPanelApp.isAuiIAUpdateEnabled() ? TooltipPosition.Top : TooltipPosition.Right;
        this.mBindingDelegator.getProfileButton().setOnHoverListener(new TooltipOnHoverListener(this.mContext, this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.status.SystemStatusView.3
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition("#main", SystemStatusView.this.getResources().getString(R.string.anytime_bar_system_status_profile_button_tooltip), tooltipPosition, SystemStatusView.ANYTIME_BAR_SYSTEM_STATUS_PROFILE_BUTTON_TOOLTIP_ID);
            }
        });
        matchButtonViewWithHitTarget(this.mBindingDelegator.getProfileButtonHitTarget(), this.mBindingDelegator.getProfileButton());
    }

    public /* synthetic */ void lambda$initializeProfileButton$4$SystemStatusView(View view) {
        OnboardingTutorial onboardingTutorial = this.mOnboardingTutorial;
        if (onboardingTutorial != null && onboardingTutorial.isActive()) {
            this.mOnboardingTutorial.showSkipAUITutorial();
            return;
        }
        Uri.Builder builderAppendQueryParameter = new Uri.Builder().encodedPath(TabletDeepLinkingUriUtil.AUI_SELF_VR_PROFILE_URI).appendQueryParameter("entrypoint", "aui_bar");
        logClick(FakeAppUtil.PROFILE_APP, ClickEvent.LAUNCH_APP);
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_PROFILE, builderAppendQueryParameter.build().toString());
        AppPanelData profileApp = this.mSystemStatusViewModel.getProfileApp();
        if (profileApp != null) {
            updateSystemStatusBasedOnAppStatus(profileApp, FakeAppUtil.PROFILE_APP);
        }
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_SYSTEM_STATUS_PROFILE);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateProfilePhoto() throws Resources.NotFoundException {
        String profilePhotoUrl;
        OculusUser oculusUser;
        if (this.mShowLimitedLocalUserSelfVRProfileContent && (oculusUser = this.mOculusUser) != null) {
            profilePhotoUrl = oculusUser.getPictureUri();
        } else {
            profilePhotoUrl = this.mSocialViewModel.getProfilePhotoUrl();
        }
        ProfileImageUtils.setProfilePhoto(this.mContext, this.mBindingDelegator.getProfilePhoto(), this.mProfilePhotoUrl, profilePhotoUrl);
        this.mProfilePhotoUrl = profilePhotoUrl;
    }

    @SuppressLint({"ClickableViewAccessibility"})
    private static void matchButtonViewWithHitTarget(OCButton oCButton, final View view) {
        view.setClickable(true);
        oCButton.setOnTouchListener(new View.OnTouchListener() { // from class: com.oculus.panelapp.anytimeui.bar.status.-$$Lambda$SystemStatusView$dwpl7GBLnAn5cA3q_WhtABGXUxI
            @Override // android.view.View.OnTouchListener
            public final boolean onTouch(View view2, MotionEvent motionEvent) {
                return SystemStatusView.lambda$matchButtonViewWithHitTarget$5(view, view2, motionEvent);
            }
        });
        oCButton.setOnGenericMotionListener(new View.OnGenericMotionListener() { // from class: com.oculus.panelapp.anytimeui.bar.status.-$$Lambda$SystemStatusView$VJMkRNdlxyARUSVW0TRNT0tetJw
            @Override // android.view.View.OnGenericMotionListener
            public final boolean onGenericMotion(View view2, MotionEvent motionEvent) {
                return SystemStatusView.lambda$matchButtonViewWithHitTarget$6(view, view2, motionEvent);
            }
        });
    }

    static /* synthetic */ boolean lambda$matchButtonViewWithHitTarget$5(View view, View view2, MotionEvent motionEvent) {
        view.dispatchTouchEvent(motionEvent);
        return false;
    }

    static /* synthetic */ boolean lambda$matchButtonViewWithHitTarget$6(View view, View view2, MotionEvent motionEvent) {
        view.dispatchGenericMotionEvent(motionEvent);
        return false;
    }

    private void initializeOnboardingTutorial() {
        OnboardingTutorial onboardingTutorial = this.mPanelApp.getOnboardingTutorial();
        if (onboardingTutorial == null || !onboardingTutorial.tutorialRequiresSystemInitialization()) {
            return;
        }
        this.mOnboardingTutorial = onboardingTutorial;
        lambda$initializeOnboardingTutorial$7$SystemStatusView(this.mOnboardingTutorial.getCurrentStep());
        this.mOnboardingTutorialChangeListener = new OnboardingTutorial.OnboardingTutorialChangeListener() { // from class: com.oculus.panelapp.anytimeui.bar.status.-$$Lambda$SystemStatusView$PcBvnUgnnLNOTiSf2zBoSwTfXB4
            @Override // com.oculus.panelapp.anytimeui.nux.OnboardingTutorial.OnboardingTutorialChangeListener
            public final void onStepChanged(OnboardingTutorial.Step step) {
                this.f$0.lambda$initializeOnboardingTutorial$7$SystemStatusView(step);
            }
        };
        this.mOnboardingTutorial.addOnChangeListener(this.mOnboardingTutorialChangeListener);
        this.mOnboardingTutorialChangeListener.onStepChanged(this.mOnboardingTutorial.getCurrentStep());
    }

    private void initializePrivacyIndicator() {
        if (PrivacyPermissionsViewModel.getEnabled(this.mPanelApp)) {
            this.mPrivacyPermissionsViewModel = this.mPanelApp.acquirePrivacyPermissionsViewModel();
            this.mBindingDelegator.setPrivacyPermissionsViewModel(this.mPrivacyPermissionsViewModel);
            Drawable background = this.mBindingDelegator.getPrivacyIndicator().getBackground();
            if (background == null) {
                Log.e(TAG, "Privacy indicator background is null.");
                return;
            }
            PrivacyIndicatorDrawable privacyIndicatorDrawable = (PrivacyIndicatorDrawable) background.getCurrent();
            privacyIndicatorDrawable.setViewModel(this.mPrivacyPermissionsViewModel);
            privacyIndicatorDrawable.onVisibilityChanged(this.mPanelApp.getBarVisibility());
            this.mPanelApp.addBarVisibilityConsumer(this);
        }
    }

    @Override // com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp.BarVisibilityConsumer
    public void onBarVisibilityChanged(boolean z) {
        if (PrivacyPermissionsViewModel.getEnabled(this.mPanelApp)) {
            Drawable background = this.mBindingDelegator.getPrivacyIndicator().getBackground();
            if (background == null) {
                Log.e(TAG, "Privacy indicator background is null.");
            } else {
                ((PrivacyIndicatorDrawable) background.getCurrent()).onVisibilityChanged(z);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: updateQuickSettingsHighlight, reason: merged with bridge method [inline-methods] */
    public void lambda$initializeOnboardingTutorial$7$SystemStatusView(OnboardingTutorial.Step step) {
        boolean zEquals = OnboardingTutorial.Step.QUICK_SETTINGS.equals(step);
        View viewFindViewById = findViewById(R.id.status_highlight);
        if (viewFindViewById != null) {
            viewFindViewById.setVisibility(zEquals ? 0 : 8);
        }
    }

    @Override // android.view.ViewGroup
    public boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        OnboardingTutorial onboardingTutorial = this.mOnboardingTutorial;
        if (onboardingTutorial != null && onboardingTutorial.isActive() && !this.mOnboardingTutorial.getCurrentStep().equals(OnboardingTutorial.Step.QUICK_SETTINGS)) {
            this.mOnboardingTutorial.showSkipAUITutorial();
            return true;
        }
        return super.onInterceptTouchEvent(motionEvent);
    }

    public void destroy() {
        OnboardingTutorial.OnboardingTutorialChangeListener onboardingTutorialChangeListener;
        this.mSocialViewModel.removeObserver(this.mSocialDataObserver);
        this.mPanelApp.releaseSocialViewModel();
        this.mPanelApp.releaseSystemStatusViewModel();
        this.mPanelApp.releaseActiveCallBarViewModel();
        OnboardingTutorial onboardingTutorial = this.mOnboardingTutorial;
        if (onboardingTutorial != null && (onboardingTutorialChangeListener = this.mOnboardingTutorialChangeListener) != null) {
            onboardingTutorial.removeOnChangeListener(onboardingTutorialChangeListener);
        }
        if (this.mPrivacyPermissionsViewModel != null) {
            this.mPanelApp.releasePrivacyPermissionsViewModel();
            this.mPanelApp.removeBarVisibilityConsumer(this);
        }
    }

    private void updateSystemStatusBasedOnAppStatus(@NonNull AppPanelData appPanelData, String str) {
        if (appPanelData.getHasBackgroundedPanels()) {
            logClick(str, ClickEvent.LAUNCH_APP);
            this.mPanelApp.actionMaximize(appPanelData.getPanelIds());
        } else if (appPanelData.getHasForegroundedPanels()) {
            logClick(str, ClickEvent.CLOSE_APP);
            this.mPanelApp.actionMinimize(appPanelData.getPanelIds());
        }
    }

    private void logClick(String str, ClickEvent clickEvent) {
        SimpleClickLogger simpleClickLogger = this.mClickLogger;
        if (simpleClickLogger != null) {
            simpleClickLogger.logClick(Surface.AUI, str, null, this.mSystemStatusViewModel.getFocusedAppId(), clickEvent);
        }
    }

    public SystemStatusBindingDelegator getSystemStatusBindingDelegator() {
        return this.mBindingDelegator;
    }

    public void applyNotifsBadge() {
        this.mSystemStatusViewModel.setUnreadNotifications(true);
    }

    public void removeNotifsBadge() {
        this.mSystemStatusViewModel.setUnreadNotifications(false);
    }
}
