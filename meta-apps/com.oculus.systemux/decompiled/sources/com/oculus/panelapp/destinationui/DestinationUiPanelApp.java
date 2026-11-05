package com.oculus.panelapp.destinationui;

import android.app.Application;
import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import com.oculus.certificatepinning.FbCertificatePinnerFactory;
import com.oculus.cloudstoragehelper.CloudStorageHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocauth.OVRAuthHelper;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.common.presence.PresenceSessionHelper;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.ocui.OCConstants;
import com.oculus.os.AnalyticsEvent;
import com.oculus.panelapp.destinationui.databinding.ViewBaseBinding;
import com.oculus.panelapp.destinationui.model.EnvironmentDownloadErrorType;
import com.oculus.panelapp.destinationui.model.EnvironmentDownloadState;
import com.oculus.panelapp.destinationui.utils.PauseStateResult;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DimensionsUtils;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import okhttp3.OkHttpClient;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* compiled from: DestinationUiPanelApp.kt */
@Metadata
/* loaded from: classes2.dex */
public final class DestinationUiPanelApp extends PanelAppBase implements OVRAuthHelper.OvrAuthTokenCallback {

    @NotNull
    private static final String BUNDLE_KEY_URI = "uri";

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(DestinationUiPanelApp.class);

    @NotNull
    private final String ENVIRONMENT_ARG_SHELL_USER_ID;

    @NotNull
    private final String IPC_COPRESENCE_COMMAND_NAME;

    @NotNull
    private final String IPC_ENVIRONMENT_DOWNLOAD_ERROR_TYPE;

    @NotNull
    private final String IPC_ENVIRONMENT_DOWNLOAD_STATE;

    @NotNull
    private String accessToken;

    @NotNull
    private final Application application;

    @NotNull
    private final OVRAuthHelper authHelper;

    @Nullable
    private DestinationUIViewBase destinationUiViewBase;
    private final boolean isCopresenceEnabled;
    private final boolean isCopresenceVersionPassing;

    @NotNull
    private final OkHttpClient okHttpClient;

    @NotNull
    private final Bundle panelBundle;

    @NotNull
    private final PresenceSessionHelper presenceSessionHelper;

    private final int getTabletHeight() {
        return 500;
    }

    private final int getTabletWidth() {
        return DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH;
    }

    private final native long nativeCreateInstance(long j, long j2);

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DestinationUiPanelApp(@NotNull Application application, @NotNull Context context, @NotNull Surface panelSurface, @NotNull Map<String, ? extends Surface> multiSurface, @NotNull Bundle panelBundle) {
        super(application, context, panelSurface, multiSurface, panelBundle);
        Intrinsics.checkNotNullParameter(application, "application");
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelSurface, "panelSurface");
        Intrinsics.checkNotNullParameter(multiSurface, "multiSurface");
        Intrinsics.checkNotNullParameter(panelBundle, "panelBundle");
        this.application = application;
        this.panelBundle = panelBundle;
        this.IPC_COPRESENCE_COMMAND_NAME = "copresence envdownload";
        this.IPC_ENVIRONMENT_DOWNLOAD_STATE = "state";
        this.IPC_ENVIRONMENT_DOWNLOAD_ERROR_TYPE = "errorType";
        this.ENVIRONMENT_ARG_SHELL_USER_ID = "_oc_userid";
        this.presenceSessionHelper = new PresenceSessionHelper(context);
        this.isCopresenceEnabled = getShellFeatureSets().hasFeature(ShellFeatureSets.FEATURE_SET_COPRESENCE_V1);
        this.isCopresenceVersionPassing = getShellFeatureSets().hasFeature(ShellFeatureSets.FEATURE_SET_COPRESENCE_VERSION_V1);
        this.authHelper = new OVRAuthHelper(this.application);
        OkHttpClient okHttpClientBuild = new OkHttpClient.Builder().connectTimeout(6L, TimeUnit.SECONDS).certificatePinner(FbCertificatePinnerFactory.create(Build.TIME)).build();
        Intrinsics.checkNotNullExpressionValue(okHttpClientBuild, "Builder()\n          .con…TIME))\n          .build()");
        this.okHttpClient = okHttpClientBuild;
        this.accessToken = "";
        Log.d(TAG, "Creating DestinationUiPanelApp");
        BackgroundThreadExecutor.getInstance(this).execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.DestinationUiPanelApp.1
            @Override // java.lang.Runnable
            public final void run() {
                DestinationUiPanelApp.this.authHelper.fetchAccessToken();
            }
        });
        this.authHelper.registerAccessTokenListener(this);
        if (getShellFeatureSets().hasFeature(ShellFeatureSets.FEATURE_SET_LOADING_STATE_V1)) {
            enableMainLayerLoadingState();
        }
        configureLayerSurfaceGeometryBorderRadii();
        showMainLayer();
    }

    @NotNull
    public final PresenceSessionHelper getPresenceSessionHelper() {
        return this.presenceSessionHelper;
    }

    public final boolean isCopresenceEnabled() {
        return this.isCopresenceEnabled;
    }

    public final boolean isCopresenceVersionPassing() {
        return this.isCopresenceVersionPassing;
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    protected long createNativeInstanceImpl() {
        return nativeCreateInstance(0L, 0L);
    }

    @Override // com.oculus.common.panelapp.PanelAppBase, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        DestinationUIViewBase destinationUIViewBase = this.destinationUiViewBase;
        if (destinationUIViewBase != null) {
            destinationUIViewBase.destroy();
        }
        this.presenceSessionHelper.close();
        this.authHelper.removeAccessTokenListener(this);
        this.authHelper.destroy();
        super.destroy();
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() {
        Log.d(TAG, "onForeground DestinationUIPanelApp");
        super.onForeground();
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onBackground() {
        Log.d(TAG, "Backgrounding DestinationUIPanelApp");
        DestinationUIViewBase destinationUIViewBase = this.destinationUiViewBase;
        if (destinationUIViewBase != null) {
            destinationUIViewBase.onHide();
        }
        super.onBackground();
    }

    private final void configureLayerSurfaceGeometryBorderRadii() {
        configureLayerSurfaceGeometryBorderRadius("#main", isControlBarEnabled() ? AndroidPanelLayer.BorderRadiusType.Top : AndroidPanelLayer.BorderRadiusType.All, OCConstants.getPanelBorderRadiusPx(getContext()));
    }

    private final void showMainLayer() {
        ensurePanelLayer("#main", new AndroidPanelLayer.Spec("#main", getTabletWidth(), getTabletHeight(), AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.destinationui.DestinationUiPanelApp$showMainLayer$mainLayerViewCreator$1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            @NotNull
            public String name() {
                return "#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            @NotNull
            public View createView(@NotNull Context context) {
                Intrinsics.checkNotNullParameter(context, "context");
                return this.this$0.createMainLayerView(context);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final View createMainLayerView(Context context) {
        ViewBaseBinding viewBaseBindingInflate = ViewBaseBinding.inflate(LayoutInflater.from(context));
        Intrinsics.checkNotNullExpressionValue(viewBaseBindingInflate, "inflate(LayoutInflater.from(context))");
        View root = viewBaseBindingInflate.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.destinationui.DestinationUIViewBase");
        DestinationUIViewBase destinationUIViewBase = (DestinationUIViewBase) root;
        destinationUIViewBase.initialize(this, "#main", viewBaseBindingInflate);
        DestinationUIViewBase destinationUIViewBase2 = destinationUIViewBase;
        attachDefaultKeyboardHandler(destinationUIViewBase2);
        String uri = this.panelBundle.getString("uri", "");
        Intrinsics.checkNotNullExpressionValue(uri, "uri");
        destinationUIViewBase.lambda$onShow$11$AndroidSettingsView(uri);
        this.destinationUiViewBase = destinationUIViewBase;
        return destinationUIViewBase2;
    }

    public final void actionUpdateEnvironmentDownloadState(@NotNull EnvironmentDownloadState downloadState, @NotNull EnvironmentDownloadErrorType errorType) {
        Intrinsics.checkNotNullParameter(downloadState, "downloadState");
        Intrinsics.checkNotNullParameter(errorType, "errorType");
        try {
            JSONObject jSONObject = new JSONObject();
            String str = this.IPC_ENVIRONMENT_DOWNLOAD_STATE;
            String lowerCase = downloadState.toString().toLowerCase();
            Intrinsics.checkNotNullExpressionValue(lowerCase, "this as java.lang.String).toLowerCase()");
            jSONObject.put(str, lowerCase);
            String str2 = this.IPC_ENVIRONMENT_DOWNLOAD_ERROR_TYPE;
            String lowerCase2 = errorType.toString().toLowerCase();
            Intrinsics.checkNotNullExpressionValue(lowerCase2, "this as java.lang.String).toLowerCase()");
            jSONObject.put(str2, lowerCase2);
            Log.i(TAG, "environment download - " + jSONObject);
            getCommandChannel().sendCommand(this.IPC_COPRESENCE_COMMAND_NAME + ' ' + jSONObject);
        } catch (JSONException e) {
            throw new RuntimeException("Invalid environment download json", e);
        }
    }

    public final void logButtonClick(@NotNull ClickEventButtonId buttonId, @Nullable String str) {
        Intrinsics.checkNotNullParameter(buttonId, "buttonId");
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_vrshell_aui_button_press");
        analyticsEvent.setExtra("button_id", buttonId.getTelemetryButtonId());
        analyticsEvent.setExtra("v29_aui", true);
        analyticsEvent.setExtra("correlation_id", str);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        Log.d(TAG, "ClickEventButtonId: " + buttonId);
    }

    public final void logOculusReportingCallbackEvent(@Nullable String str, @Nullable String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oc_abuse_report_reporting_callback");
        analyticsEvent.setExtra("event", str);
        analyticsEvent.setExtra(CloudStorageHelper.EXTRA_KEY_APP_ID, str2);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public final void actionPauseStateResult(@NotNull PauseStateResult result) {
        Intrinsics.checkNotNullParameter(result, "result");
        Log.i(TAG, "actionPauseStateResult - " + result.getIpcString());
        getCommandChannel().sendCommand("systemux pauseStateResult " + result.getIpcString());
    }

    @NotNull
    public final GraphQLExecutor createGraphQLExecutor(@NotNull String appId) {
        Intrinsics.checkNotNullParameter(appId, "appId");
        GraphQLExecutor graphQLExecutor = new GraphQLExecutor();
        Context context = getContext();
        OkHttpClient okHttpClient = this.okHttpClient;
        graphQLExecutor.initializeOcExecutor(context, okHttpClient, new UserAppScopedAuthHelper(this.application, appId, okHttpClient).queryAccessToken());
        return graphQLExecutor;
    }

    @NotNull
    public final OkHttpClient getOkHttpClient() {
        return this.okHttpClient;
    }

    @NotNull
    public final String getOcViewerID() {
        String environmentArg = getEnvironmentArg(this.ENVIRONMENT_ARG_SHELL_USER_ID);
        return environmentArg == null ? "" : environmentArg;
    }

    public final void actionQuitAndHide() {
        Log.i(TAG, "actionQuitAndHide");
        getCommandChannel().quit();
    }

    @NotNull
    public final String getAccessToken() {
        return this.accessToken;
    }

    @Override // com.oculus.common.ocauth.OVRAuthHelper.OvrAuthTokenCallback
    public void onAccessTokenReceived(@NotNull String token) {
        Intrinsics.checkNotNullParameter(token, "token");
        this.accessToken = token;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onSystemDialogResult(@NotNull String dialogResultJsonString) {
        Intrinsics.checkNotNullParameter(dialogResultJsonString, "dialogResultJsonString");
        getDialogManager().handleSystemDialogResult(dialogResultJsonString);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(@Nullable String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        String dialogIPC = getDialogManager().getDialogIPC();
        if (dialogIPC != null) {
            getCommandChannel().sendCommand(dialogIPC);
        }
    }

    protected final void finalize() {
        Log.i(TAG, "GCing DestinationUiPanelApp");
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onDeepLink(@NotNull String component, @NotNull String uri) {
        Intrinsics.checkNotNullParameter(component, "component");
        Intrinsics.checkNotNullParameter(uri, "uri");
        Log.d(TAG, "Received deeplink; uri: " + uri);
        DestinationUIViewBase destinationUIViewBase = this.destinationUiViewBase;
        if (destinationUIViewBase != null) {
            destinationUIViewBase.lambda$onShow$11$AndroidSettingsView(uri);
        }
    }

    /* compiled from: DestinationUiPanelApp.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
