package com.oculus.panelapp.notifications;

import android.app.Application;
import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import android.os.UserManager;
import android.text.TextUtils;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Assertions;
import com.oculus.certificatepinning.FbCertificatePinnerFactory;
import com.oculus.common.controlbar.ControlBarConfiguration;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocauth.OVRAuthHelper;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.device.APIInterceptor;
import com.oculus.notifications.IBaseVRNotification;
import com.oculus.notifications.NotificationsFeedLoggingHelper;
import com.oculus.ocui.OCConstants;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.notifications.databinding.NotificationFeedViewBinding;
import com.oculus.systemux.SystemUXApplication;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DimensionsUtils;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public final class NotificationsPanelApp extends PanelAppBase implements OVRAuthHelper.OvrAuthTokenCallback {
    private static final String TAG = LoggingUtil.tag(NotificationsPanelApp.class);
    private OVRAuthHelper mAuthHelper;
    private final boolean mIsPrimaryUser;
    private BaseView mNotificationsView;

    @Nullable
    private OkHttpClient mOkHttpClient;
    private final PreferencesManager mPreferencesManager;
    protected String mUserAccessToken;

    private int getTabletHeight() {
        return 500;
    }

    private int getTabletWidth() {
        return DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH;
    }

    private native long nativeCreateInstance(long j, long j2);

    public NotificationsPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mUserAccessToken = "";
        Log.d(TAG, "Creating NotificationsPanelApp");
        this.mAuthHelper = ((SystemUXApplication) application).getAuthHelper();
        this.mAuthHelper.registerAccessTokenListener(this);
        UserManager userManager = (UserManager) context.getSystemService("user");
        Assertions.assertNotNull(userManager, "Cannot initialize without UserManager");
        this.mIsPrimaryUser = userManager.isSystemUser();
        this.mPreferencesManager = new PreferencesManager();
        if (new ShellFeatureSets(getEnvironmentArg(ShellFeatureSets.ENVIRONMENT_KEY_FEATURE_SETS)).hasFeature(ShellFeatureSets.FEATURE_SET_LOADING_STATE_V1)) {
            enableMainLayerLoadingState();
        }
        configureControlBar();
        configureLayerSurfaceGeometryBorderRadiuses();
        showMainLayer();
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    protected long createNativeInstanceImpl() {
        return nativeCreateInstance(0L, 0L);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() {
        super.onForeground();
        this.mNotificationsView.onShow("/notifications");
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onBackground() {
        this.mNotificationsView.onHide();
        super.onBackground();
    }

    @Override // com.oculus.common.panelapp.PanelAppBase, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        this.mNotificationsView.destroy();
        super.destroy();
    }

    private void configureControlBar() {
        getCommandChannel().sendCommand(new ControlBarConfiguration(getContext().getResources().getString(R.string.notifications_display_name)).getIPCString());
    }

    private void configureLayerSurfaceGeometryBorderRadiuses() {
        AndroidPanelLayer.BorderRadiusType borderRadiusType;
        int panelBorderRadiusPx = OCConstants.getPanelBorderRadiusPx(getContext());
        if (isControlBarEnabled()) {
            borderRadiusType = AndroidPanelLayer.BorderRadiusType.Top;
        } else {
            borderRadiusType = AndroidPanelLayer.BorderRadiusType.All;
        }
        configureLayerSurfaceGeometryBorderRadius("#main", borderRadiusType, panelBorderRadiusPx);
    }

    private void showMainLayer() {
        ensurePanelLayer("#main", new AndroidPanelLayer.Spec("#main", getTabletWidth(), getTabletHeight(), AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.notifications.NotificationsPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return NotificationsPanelApp.this.createMainLayerView(context);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createMainLayerView(Context context) {
        if (this.mNotificationsView != null) {
            throw new UnsupportedOperationException("Trying to recreate main layer!");
        }
        NotificationFeedViewBinding notificationFeedViewBindingInflate = NotificationFeedViewBinding.inflate(LayoutInflater.from(context));
        NotificationFeedView notificationFeedView = (NotificationFeedView) notificationFeedViewBindingInflate.getRoot();
        notificationFeedView.initialize(this, notificationFeedViewBindingInflate, "#main");
        this.mNotificationsView = notificationFeedView;
        attachDefaultKeyboardHandler(this.mNotificationsView);
        this.mNotificationsView.onShow("");
        return this.mNotificationsView;
    }

    public boolean isAccessTokenValid() {
        return !TextUtils.isEmpty(this.mUserAccessToken);
    }

    public String getAccessToken() {
        return this.mUserAccessToken;
    }

    @Override // com.oculus.common.ocauth.OVRAuthHelper.OvrAuthTokenCallback
    public void onAccessTokenReceived(String str) {
        this.mUserAccessToken = str;
    }

    public void logNotificationEvent(NotificationsFeedLoggingHelper.NotificationLogEvents notificationLogEvents, IBaseVRNotification<?> iBaseVRNotification, int i) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(notificationLogEvents.getLogEventName());
        NotificationsFeedLoggingHelper.addNotificationLoggingExtraFields(iBaseVRNotification, analyticsEvent, i);
        getUnifiedTelemetryLogger().reportEvent(analyticsEvent, false);
    }

    protected final UnifiedTelemetryLogger getUnifiedTelemetryLogger() {
        return this.mUnifiedTelemetryLogger;
    }

    @Override // com.oculus.common.panelapp.PanelAppBase
    public boolean isPrimaryUser() {
        return this.mIsPrimaryUser;
    }

    public OkHttpClient getOkHttpClient() {
        if (this.mOkHttpClient == null) {
            this.mOkHttpClient = new OkHttpClient.Builder().connectTimeout(6L, TimeUnit.SECONDS).addInterceptor(new APIInterceptor(getContext().getApplicationContext(), true)).certificatePinner(FbCertificatePinnerFactory.create(Build.TIME)).build();
        }
        return this.mOkHttpClient;
    }

    public PreferencesManager getPreferencesManager() {
        return this.mPreferencesManager;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onDeepLink(String str, String str2) {
        Log.d(TAG, "Received deeplink; uri: " + str2);
        if (this.mNotificationsView == null) {
            Log.e(TAG, "Unable to handle deeplink; notifications view has not been initialized.");
            return;
        }
        if (!str2.equals("/notifications")) {
            Log.e(TAG, "Extraneous notifications route received: " + str2);
            return;
        }
        this.mNotificationsView.onShow(str2);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onSystemDialogResult(String str) {
        this.mDialogManager.handleSystemDialogResult(str);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        String dialogIPC = this.mDialogManager.getDialogIPC();
        if (dialogIPC != null) {
            getCommandChannel().sendCommand(dialogIPC);
        }
    }
}
