package com.oculus.panelapp.profile;

import android.app.Application;
import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.certificatepinning.FbCertificatePinnerFactory;
import com.oculus.common.controlbar.ControlBarConfiguration;
import com.oculus.common.devicelifecycle.DeviceLifecycleObserver;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.logging.FollowLoggingHandler;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocauth.OVRAuthHelper;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.device.APIInterceptor;
import com.oculus.ocui.OCConstants;
import com.oculus.panelapp.profile.databinding.ProfileTabletMainViewBinding;
import com.oculus.systemux.SystemUXApplication;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.utils.FrescoProfilePictureHelper;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DimensionsUtils;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.InputMismatchException;
import java.util.Map;
import java.util.Scanner;
import java.util.concurrent.TimeUnit;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ProfilePanelApp extends PanelAppBase implements DeviceLifecycleObserver, OVRAuthHelper.OvrAuthTokenCallback {
    private static final String IPC_COMMAND_MODAL_CLOSED = "modalClosed";
    private static final String QPL_ANNOTATION_APP_TO_OPEN = "app_to_open";
    private static final String QPL_APP_VALUE_PROFILE = "profile";
    private static final String TAG = LoggingUtil.tag(ProfilePanelApp.class);
    protected final SystemUXApplication mApplication;

    @Nullable
    private FollowTabletPanelController mFollowTabletPanelController;

    @Nullable
    private MultiUserHelper mMultiUserHelper;

    @Nullable
    private OkHttpClient mOkHttpClient;

    @Nullable
    private ProfileTabletMainView mProfileMainView;

    @Nullable
    private ProfileViewModel mProfileViewModel;
    protected String mUserAccessToken;

    private int getTabletHeight() {
        return 500;
    }

    private int getTabletWidth() {
        return DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH;
    }

    private native long nativeCreateInstance(long j, long j2);

    public ProfilePanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mUserAccessToken = "";
        this.mApplication = (SystemUXApplication) application;
        Log.d(TAG, "Creating ProfilePanelApp");
        this.mProfileViewModel = acquireProfileViewModel();
        this.mApplication.getAuthHelper().registerAccessTokenListener(this);
        if (new ShellFeatureSets(getEnvironmentArg(ShellFeatureSets.ENVIRONMENT_KEY_FEATURE_SETS)).hasFeature(ShellFeatureSets.FEATURE_SET_LOADING_STATE_V1)) {
            enableMainLayerLoadingState();
        }
        configureControlBar();
        configureLayerSurfaceGeometryBorderRadiuses();
        showMainLayer();
    }

    public synchronized ProfileViewModel acquireProfileViewModel() {
        if (this.mProfileViewModel == null) {
            this.mProfileViewModel = new ProfileViewModel(getContext(), this, this.mEnvironmentArgs.getOrDefault("_oc_userid", ""));
            addPanelFrameCallback(this.mProfileViewModel);
        }
        addViewModelReference(this.mProfileViewModel);
        return this.mProfileViewModel;
    }

    public synchronized void releaseProfileViewModel() {
        if (this.mProfileViewModel == null) {
            Log.e(TAG, "Profile view model already destroyed");
            return;
        }
        if (removeViewModelReference(this.mProfileViewModel)) {
            removePanelFrameCallback(this.mProfileViewModel);
            this.mProfileViewModel.destroy();
            this.mProfileViewModel = null;
        }
    }

    public synchronized MultiUserHelper getMultiUserHelper() {
        if (this.mMultiUserHelper == null) {
            this.mMultiUserHelper = new MultiUserHelper(getContext(), this);
        }
        return this.mMultiUserHelper;
    }

    public synchronized FrescoProfilePictureHelper getFrescoProfilePictureHelper() {
        return new FrescoProfilePictureHelper(getContext());
    }

    public FollowTabletPanelController getFollowTabletPanelController() {
        if (this.mFollowTabletPanelController == null) {
            this.mFollowTabletPanelController = new FollowTabletPanelController(this, getOkHttpClient(), getDialogManager(), new FollowLoggingHandler() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfilePanelApp$BW_ieuL0jxiXNSP1Y-kcHvYEnF0
                @Override // com.oculus.common.follow.logging.FollowLoggingHandler
                public final void logButtonClick(ClickEventButtonId clickEventButtonId) {
                    this.f$0.lambda$getFollowTabletPanelController$0$ProfilePanelApp(clickEventButtonId);
                }
            });
            this.mApplication.getAuthHelper().registerAccessTokenListener(this.mFollowTabletPanelController);
        }
        return this.mFollowTabletPanelController;
    }

    public /* synthetic */ void lambda$getFollowTabletPanelController$0$ProfilePanelApp(ClickEventButtonId clickEventButtonId) {
        logButtonClick(clickEventButtonId);
    }

    public OkHttpClient getOkHttpClient() {
        if (this.mOkHttpClient == null) {
            this.mOkHttpClient = new OkHttpClient.Builder().connectTimeout(6L, TimeUnit.SECONDS).addInterceptor(new APIInterceptor(getContext().getApplicationContext(), true)).certificatePinner(FbCertificatePinnerFactory.create(Build.TIME)).build();
        }
        return this.mOkHttpClient;
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    protected long createNativeInstanceImpl() {
        return nativeCreateInstance(0L, 0L);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() {
        super.onForeground();
        ProfileViewModel profileViewModel = this.mProfileViewModel;
        if (profileViewModel != null) {
            profileViewModel.refreshData();
        }
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onBackground() {
        ProfileTabletMainView profileTabletMainView = this.mProfileMainView;
        if (profileTabletMainView != null) {
            profileTabletMainView.onHide();
        }
        super.onBackground();
    }

    @Override // com.oculus.common.panelapp.PanelAppBase, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        ProfileTabletMainView profileTabletMainView = this.mProfileMainView;
        if (profileTabletMainView != null) {
            profileTabletMainView.destroy();
        }
        if (this.mProfileViewModel != null) {
            releaseProfileViewModel();
        }
        super.destroy();
    }

    private void configureControlBar() {
        getCommandChannel().sendCommand(new ControlBarConfiguration(getContext().getResources().getString(R.string.profile_display_name)).getIPCString());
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

    private boolean handleModalClosed() {
        ProfileViewModel profileViewModel = this.mProfileViewModel;
        if (profileViewModel == null) {
            return false;
        }
        profileViewModel.refreshData();
        return true;
    }

    private void showMainLayer() {
        ensurePanelLayer("#main", new AndroidPanelLayer.Spec("#main", getTabletWidth(), getTabletHeight(), AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.profile.ProfilePanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return ProfilePanelApp.this.createMainLayerView(context);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createMainLayerView(Context context) {
        if (this.mProfileMainView != null) {
            throw new UnsupportedOperationException("Trying to recreate main layer!");
        }
        ProfileTabletMainViewBinding profileTabletMainViewBindingInflate = ProfileTabletMainViewBinding.inflate(LayoutInflater.from(context));
        this.mProfileMainView = (ProfileTabletMainView) profileTabletMainViewBindingInflate.getRoot();
        this.mProfileMainView.initialize(this, profileTabletMainViewBindingInflate);
        attachDefaultKeyboardHandler(this.mProfileMainView);
        String environmentArg = getEnvironmentArg("uri");
        if (TextUtils.isEmpty(environmentArg)) {
            environmentArg = "";
        }
        Log.d(TAG, "URI  on cold start: " + environmentArg);
        this.mProfileMainView.lambda$onShow$11$AndroidSettingsView(environmentArg);
        return this.mProfileMainView;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        String dialogIPC = this.mDialogManager.getDialogIPC();
        if (dialogIPC != null) {
            getCommandChannel().sendCommand(dialogIPC);
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onSystemDialogResult(String str) {
        this.mDialogManager.handleSystemDialogResult(str);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onDeepLink(String str, String str2) {
        Log.d(TAG, "Received deeplink; uri: " + str2);
        ProfileTabletMainView profileTabletMainView = this.mProfileMainView;
        if (profileTabletMainView == null) {
            Log.e(TAG, "Unable to handle deeplink; profile view has not been initialized.");
        } else {
            profileTabletMainView.lambda$onShow$11$AndroidSettingsView(str2);
        }
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onNetworkBlockedStateChange(boolean z) {
        Log.v(TAG, "onNetworkBlockedStateChange: isBlocked = " + z);
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onNetworkAvailabilityChange(final boolean z) {
        Log.v(TAG, "onNetworkAvailabilityChange: isAvailable = " + z);
        getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.profile.-$$Lambda$ProfilePanelApp$0g10zM_WaT3z4WD2GMpH_w0KQAI
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$onNetworkAvailabilityChange$1$ProfilePanelApp(z);
            }
        });
    }

    public /* synthetic */ void lambda$onNetworkAvailabilityChange$1$ProfilePanelApp(boolean z) {
        ProfileViewModel profileViewModel;
        if (!z || this.mProfileMainView == null || (profileViewModel = this.mProfileViewModel) == null) {
            return;
        }
        profileViewModel.refreshData();
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onDeviceMountedStateChange(boolean z) {
        Log.v(TAG, "onDeviceMountedStateChange: isMounted = " + z);
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onScreenStateChange(boolean z) {
        Log.v(TAG, "onDeviceMountedStateChange: isScreenOn = " + z);
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onUserPresent() {
        Log.v(TAG, "onDeviceMountedStateChange: onUserPresent");
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected boolean handleGenericMessage(String str) {
        boolean zHandleModalClosed;
        Log.i(TAG, "handleGenericMessage " + str);
        try {
            String next = new Scanner(str).next();
            char c = 65535;
            if (next.hashCode() == 1642156665 && next.equals(IPC_COMMAND_MODAL_CLOSED)) {
                c = 0;
            }
            if (c == 0) {
                zHandleModalClosed = handleModalClosed();
            } else {
                zHandleModalClosed = super.handleGenericMessage(str);
            }
            return zHandleModalClosed;
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response", e);
            return false;
        }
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
}
