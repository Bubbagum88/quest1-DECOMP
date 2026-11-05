package com.oculus.panelapp.library;

import android.app.Application;
import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import android.os.UserManager;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.certificatepinning.FbCertificatePinnerFactory;
import com.oculus.common.controlbar.ControlBarConfiguration;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.dragdrop.DragDropManager;
import com.oculus.common.dragdrop.DragDropSupport;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocauth.OVRAuthHelper;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.common.quickpromotion.QPApplication;
import com.oculus.common.quickpromotion.QuickPromotionController;
import com.oculus.device.APIInterceptor;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.horizoncontent.horizon.HorizonContent;
import com.oculus.ocui.OCConstants;
import com.oculus.panelapp.library.databinding.LibraryViewBinding;
import com.oculus.panelapp.library.utils.LibraryLogger;
import com.oculus.panelapp.library.utils.LibraryStateHelper;
import com.oculus.panelapp.profile.SocialBundleConstants;
import com.oculus.systemux.SystemUXApplication;
import com.oculus.tablet.library.common.models.LibraryFilter;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DimensionsUtils;
import com.oculus.vrshell.panels.ShellFeatureSets;
import com.oculus.vrshell.panels.automation.AutomationHelpers;
import java.util.InputMismatchException;
import java.util.Map;
import java.util.Scanner;
import java.util.concurrent.TimeUnit;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class LibraryPanelApp extends PanelAppBase implements DragDropSupport, OVRAuthHelper.OvrAuthTokenCallback {
    private static final String BUNDLE_KEY_URI = "uri";
    private static final String IPC_COMMAND_DRAG_STATE_EVENT = "dragStateEvent";
    private static final String IPC_COMMAND_OBJECT_DRAG_EVENT = "objectDragEvent";
    private static final String LIBRARY_CLOSE_URI = "/library/empty";
    private static final String TABLET_HIDING_REASON_EXTERNAL_APP_LAUNCH = "external_app_launch";
    private static String TAG = LoggingUtil.tag(LibraryPanelApp.class);
    private SystemUXApplication mApplication;
    private boolean mIsAppDragDropEnabled;
    private final boolean mIsCopresenceEnabled;
    private final boolean mIsCopresenceVersionPassing;
    private boolean mIsDragDropEnabled;
    private boolean mIsLibraryAppsLockEnabled;
    private final boolean mIsLibraryDefaultViewEnabled;
    private boolean mIsPrimaryUser;

    @Nullable
    private LibraryView mLibraryView;

    @Nullable
    private LibraryViewModel mLibraryViewModel;

    @Nullable
    private SystemUXApplication.MountStateObserver mMountStateObserver;

    @Nullable
    private OkHttpClient mOkHttpClient;

    @Nullable
    private QuickPromotionController mQuickPromotionController;
    protected String mUserAccessToken;

    private int getTabletHeight() {
        return 500;
    }

    private int getTabletWidth() {
        return DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH;
    }

    private native long nativeCreateInstance(long j, long j2);

    public LibraryPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mUserAccessToken = "";
        this.mMountStateObserver = null;
        this.mApplication = (SystemUXApplication) application;
        Log.d(TAG, "Creating LibraryPanelApp");
        ShellFeatureSets shellFeatureSets = new ShellFeatureSets(getEnvironmentArg(ShellFeatureSets.ENVIRONMENT_KEY_FEATURE_SETS));
        if (shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_LOADING_STATE_V1)) {
            enableMainLayerLoadingState();
        }
        this.mIsDragDropEnabled = !isInOverlayMode();
        this.mIsAppDragDropEnabled = this.mIsDragDropEnabled && shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_MULTI_TASKING_V1);
        this.mIsLibraryAppsLockEnabled = shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_LIBRARY_APP_LOCK_V1);
        this.mIsLibraryDefaultViewEnabled = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.LIBRARY_DEFAULT_VIEW);
        this.mIsCopresenceEnabled = shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_COPRESENCE_V1);
        this.mIsCopresenceVersionPassing = shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_COPRESENCE_VERSION_V1);
        UserManager userManager = (UserManager) context.getSystemService("user");
        Assertions.assertNotNull(userManager, "Cannot initialize without UserManager");
        this.mIsPrimaryUser = userManager.isSystemUser();
        this.mApplication.getAuthHelper().registerAccessTokenListener(this);
        HorizonContent.build();
        configureControlBar();
        configureLayerSurfaceGeometryBorderRadiuses();
        showMainLayer();
        registerMountStateObserver();
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    protected long createNativeInstanceImpl() {
        return nativeCreateInstance(0L, 0L);
    }

    @Override // com.oculus.common.panelapp.PanelAppBase, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        Log.d(TAG, "Destroying LibraryPanelApp");
        unregisterMountStateObserver();
        LibraryView libraryView = this.mLibraryView;
        if (libraryView != null) {
            libraryView.destroy();
        }
        super.destroy();
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onBackground() {
        Log.d(TAG, "Backgrounding LibraryPanelApp");
        LibraryView libraryView = this.mLibraryView;
        if (libraryView != null) {
            libraryView.onHide();
            this.mLibraryView.setIsHidden(true);
        }
        super.onBackground();
    }

    protected void finalize() {
        Log.i(TAG, "GCing LibraryPanelApp");
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() {
        LibraryViewModel libraryViewModel;
        Log.d(TAG, "Foregrounding LibraryPanelApp");
        if (this.mLibraryView != null && (libraryViewModel = this.mLibraryViewModel) != null && libraryViewModel.isHidden()) {
            this.mLibraryView.lambda$onShow$11$AndroidSettingsView("");
            this.mLibraryView.setIsHidden(false);
        }
        LibraryViewModel libraryViewModel2 = this.mLibraryViewModel;
        if (libraryViewModel2 != null) {
            libraryViewModel2.refreshItems();
        }
        super.onForeground();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panels.GenericInputListener
    public boolean onBackButton() {
        LibraryViewModel libraryViewModel = this.mLibraryViewModel;
        if (libraryViewModel == null) {
            return false;
        }
        libraryViewModel.setSearching(false);
        return true;
    }

    @Override // com.oculus.common.ocauth.OVRAuthHelper.OvrAuthTokenCallback
    public void onAccessTokenReceived(String str) {
        this.mUserAccessToken = str;
        if (DeviceUtils.isWifiConnected(getContext())) {
            fetchQPsForAllSurfaces();
        }
    }

    private void configureControlBar() {
        getCommandChannel().sendCommand(new ControlBarConfiguration(getContext().getResources().getString(com.oculus.tablet.R.string.library_display_name)).getIPCString());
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
        ensurePanelLayer("#main", new AndroidPanelLayer.Spec("#main", getTabletWidth(), getTabletHeight(), AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.library.LibraryPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return LibraryPanelApp.this.createMainLayerView(context);
            }
        });
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void setLayerSize(AndroidPanelLayer androidPanelLayer, int i, int i2) {
        LibraryView libraryView;
        if ("#main".equals(androidPanelLayer.getName()) && (libraryView = this.mLibraryView) != null) {
            libraryView.onBeforeResize(i, i2);
        }
        super.setLayerSize(androidPanelLayer, i, i2);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createMainLayerView(Context context) {
        if (this.mLibraryView != null) {
            throw new UnsupportedOperationException("Trying to recreate main layer!");
        }
        LibraryViewBinding libraryViewBindingInflate = LibraryViewBinding.inflate(LayoutInflater.from(context));
        this.mLibraryView = (LibraryView) libraryViewBindingInflate.getRoot();
        this.mLibraryView.initialize(this, libraryViewBindingInflate, "#main");
        this.mLibraryViewModel = this.mLibraryView.getViewModel();
        attachDefaultKeyboardHandler(this.mLibraryView);
        String environmentArg = getEnvironmentArg("uri");
        if (environmentArg == null) {
            environmentArg = "";
        }
        handleDeepLink(environmentArg);
        return this.mLibraryView;
    }

    private void handleDeepLink(String str) {
        if (str.equals(LIBRARY_CLOSE_URI)) {
            Context context = getContext();
            if (TABLET_HIDING_REASON_EXTERNAL_APP_LAUNCH.equals(TabletDeepLinkingUriUtil.getTabletHidingReason(str))) {
                Log.d(TAG, "Hiding tablet due to external app launch");
            } else {
                Log.d(TAG, "Hiding tablet due to unknown reason");
                if (LibraryStateHelper.loadLastFilterState(context) != LibraryFilter.UNKNOWN_SOURCES) {
                    LibraryStateHelper.saveDefaultScrollPositionState(context);
                    LibraryViewModel libraryViewModel = this.mLibraryViewModel;
                    if (libraryViewModel != null) {
                        libraryViewModel.resetScrollPosition();
                    }
                    new LibraryLogger(context, null).logLibraryStateReset(LibraryLogger.STATE_RESET_REASON_AUI_OFF_FOCUS);
                }
            }
            LibraryView libraryView = this.mLibraryView;
            if (libraryView != null) {
                libraryView.onHide();
                return;
            }
            return;
        }
        LibraryView libraryView2 = this.mLibraryView;
        if (libraryView2 != null) {
            libraryView2.lambda$onShow$11$AndroidSettingsView(TabletDeepLinkingUriUtil.AUI_LIBRARY_URI + str);
        }
    }

    public boolean isOCShellAutomationEnabled() {
        return SocialBundleConstants.FB_UPSELL_MUST_INTERACT.equals(this.mEnvironmentArgs.getOrDefault(AutomationHelpers.AUTOMATION_ENVIRONMENT_ARG, ""));
    }

    public boolean isAppDragDropEnabled() {
        return this.mIsAppDragDropEnabled;
    }

    @Override // com.oculus.common.panelapp.PanelAppBase
    public boolean isPrimaryUser() {
        return this.mIsPrimaryUser;
    }

    public boolean isLibraryAppsLockEnabled() {
        return this.mIsLibraryAppsLockEnabled;
    }

    public boolean isLibraryDefaultViewEnabled() {
        return this.mIsLibraryDefaultViewEnabled;
    }

    public boolean isCopresenceEnabled() {
        return this.mIsCopresenceEnabled;
    }

    public boolean isCopresenceVersionPassing() {
        return this.mIsCopresenceVersionPassing;
    }

    @Nullable
    public QuickPromotionController getQuickPromotionController() {
        return this.mQuickPromotionController;
    }

    private void registerMountStateObserver() {
        this.mMountStateObserver = new SystemUXApplication.MountStateObserver() { // from class: com.oculus.panelapp.library.-$$Lambda$LibraryPanelApp$a29DS2H_jYpHpExjwVKA3OjIFDE
            @Override // com.oculus.systemux.SystemUXApplication.MountStateObserver
            public final void onMountStateChange(boolean z) {
                this.f$0.lambda$registerMountStateObserver$0$LibraryPanelApp(z);
            }
        };
        this.mApplication.addMountStateObserver(this.mMountStateObserver);
    }

    public /* synthetic */ void lambda$registerMountStateObserver$0$LibraryPanelApp(boolean z) {
        LibraryStateHelper.handleMountStateChanged(getContext(), z);
    }

    private void unregisterMountStateObserver() {
        SystemUXApplication.MountStateObserver mountStateObserver = this.mMountStateObserver;
        if (mountStateObserver != null) {
            this.mApplication.removeMountStateObserver(mountStateObserver);
        }
    }

    @Override // com.oculus.common.dragdrop.DragDropSupport
    public DragDropManager getDragDropManager() {
        return this.mDragDropManager;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.common.dragdrop.DragDropSupport
    @Nullable
    public AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, AndroidPanelApp.ViewCreator viewCreator, @Nullable AndroidPanelLayer.LayerStateListener layerStateListener) {
        return super.ensurePanelLayer(str, spec, viewCreator, layerStateListener);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.common.dragdrop.DragDropSupport
    public void configureLayerSurfaceGeometryBorderRadius(String str, AndroidPanelLayer.BorderRadiusType borderRadiusType, int i) {
        super.configureLayerSurfaceGeometryBorderRadius(str, borderRadiusType, i);
    }

    @Override // com.oculus.common.dragdrop.DragDropSupport
    public void layerDestroy(String str) {
        super.destroyLayer(str);
    }

    public GraphQLExecutor createGraphQLExecutor(String str) {
        GraphQLExecutor graphQLExecutor = new GraphQLExecutor();
        graphQLExecutor.initializeOcExecutor(getContext(), getOkHttpClient(), createUserScopedAuthHelper(str).queryAccessToken());
        return graphQLExecutor;
    }

    public OkHttpClient getOkHttpClient() {
        if (this.mOkHttpClient == null) {
            this.mOkHttpClient = new OkHttpClient.Builder().connectTimeout(6L, TimeUnit.SECONDS).addInterceptor(new APIInterceptor(getContext().getApplicationContext(), true)).certificatePinner(FbCertificatePinnerFactory.create(Build.TIME)).build();
        }
        return this.mOkHttpClient;
    }

    public UserAppScopedAuthHelper createUserScopedAuthHelper(String str) {
        return new UserAppScopedAuthHelper(this.mApplication, str, getOkHttpClient());
    }

    private void fetchQPsForAllSurfaces() {
        if (DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.AUI_QP_KILLSWITCH)) {
            getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.library.-$$Lambda$LibraryPanelApp$rr_-nTMZnde0C-EU1F9lr6hFbqw
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$fetchQPsForAllSurfaces$1$LibraryPanelApp();
                }
            });
        }
    }

    public /* synthetic */ void lambda$fetchQPsForAllSurfaces$1$LibraryPanelApp() {
        Context context = getContext();
        OkHttpClient okHttpClientBuild = new OkHttpClient.Builder().connectTimeout(6L, TimeUnit.SECONDS).build();
        this.mQuickPromotionController = new QuickPromotionController(context);
        this.mQuickPromotionController.initialize(QPApplication.AUI, true);
        this.mQuickPromotionController.fetchForAllSurfaces(context, okHttpClientBuild, this.mUserAccessToken, QPApplication.AUI, new QuickPromotionController.SurfaceFetchCallback() { // from class: com.oculus.panelapp.library.LibraryPanelApp.2
            @Override // com.oculus.common.quickpromotion.QuickPromotionController.SurfaceFetchCallback
            public void onFetchComplete() {
            }
        });
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onDeepLink(String str, String str2) {
        Log.d(TAG, "Received deeplink; uri: " + str2);
        if (this.mLibraryView == null) {
            Log.e(TAG, "Unable to handle deeplink; library view has not been initialized.");
        } else if (str2 == null) {
            Log.e(TAG, "Unable to handle deeplink; uri is null.");
        } else {
            handleDeepLink(str2);
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        String dialogIPC = this.mDialogManager.getDialogIPC();
        if (dialogIPC != null) {
            getCommandChannel().sendCommand(dialogIPC);
        }
        String dragIPC = this.mDragDropManager.getDragIPC();
        if (dragIPC != null) {
            getCommandChannel().sendCommand(dragIPC);
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onSystemDialogResult(String str) {
        this.mDialogManager.handleSystemDialogResult(str);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected boolean handleGenericMessage(String str) {
        boolean zHandleDragStateEvent;
        try {
            String next = new Scanner(str).next();
            char c = 65535;
            int iHashCode = next.hashCode();
            if (iHashCode != -1423767331) {
                if (iHashCode == -510645945 && next.equals(IPC_COMMAND_OBJECT_DRAG_EVENT)) {
                    c = 1;
                }
            } else if (next.equals(IPC_COMMAND_DRAG_STATE_EVENT)) {
                c = 0;
            }
            if (c == 0) {
                zHandleDragStateEvent = this.mDragDropManager.handleDragStateEvent(str.substring(next.length()));
            } else if (c == 1) {
                zHandleDragStateEvent = this.mDragDropManager.handleDragEvent(str.substring(next.length()));
            } else {
                zHandleDragStateEvent = super.handleGenericMessage(str);
            }
            return zHandleDragStateEvent;
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage(), e);
            return false;
        }
    }

    public void updateGuardianStatus(boolean z) {
        Log.i(TAG, "updateGuardianStatus - " + z);
        LibraryViewModel libraryViewModel = this.mLibraryViewModel;
        if (libraryViewModel != null) {
            libraryViewModel.setTrackingIn3DOFMode(z);
        }
    }
}
