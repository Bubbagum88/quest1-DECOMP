package com.oculus.panelapp.destinationui.environmentloading;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Outline;
import android.graphics.PointF;
import android.os.Handler;
import android.os.Looper;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.view.ViewOutlineProvider;
import android.view.ViewTreeObserver;
import android.widget.ImageView;
import androidx.databinding.ViewDataBinding;
import com.facebook.drawee.drawable.ScalingUtils;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.frescoutil.FrescoUtil;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.presence.PresenceSessionHelper;
import com.oculus.common.settings.EnvironmentUtil;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.InstallerCallback;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocui.OCButton;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.destinationui.BR;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.components.DestinationUIViewFacepile;
import com.oculus.panelapp.destinationui.databinding.EnvironmentLoadingViewBinding;
import com.oculus.panelapp.destinationui.dialog.EnvironmentNotEntitledDialog;
import com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingViewModel;
import com.oculus.panelapp.destinationui.model.EnvironmentDownloadErrorType;
import com.oculus.panelapp.destinationui.model.EnvironmentDownloadState;
import com.oculus.panelapp.destinationui.utils.BackgroundImageHelper;
import com.oculus.qplclient.QplClient;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.view.BaseView;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.Arrays;
import java.util.Timer;
import java.util.TimerTask;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.StringCompanionObject;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: EnvironmentLoadingView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class EnvironmentLoadingView extends BaseView {
    private static final long FAKE_PROGRESS_BAR_UPDATE_RATE_MILLISECONDS = 50;

    @NotNull
    private static final String state = "LOADING_COPRESENCE";
    private ImageView backgroundImage;

    @Nullable
    private String backgroundImageUri;
    private BackgroundThreadExecutor backgroundThreadExecutor;
    private EnvironmentLoadingViewBinding binding;
    private boolean coldStart;

    @NotNull
    private final EnvironmentUtil environmentUtil;
    private DestinationUIViewFacepile facepile;
    private long fakeLoadingTime;
    private String layerName;

    @Nullable
    private OVRLibrary.OnChangeListener libraryOnChangeListener;
    private Handler mainLooperHandler;
    private DestinationUiPanelApp panelApp;

    @NotNull
    private final PreferencesManager preferencesManager;

    @Nullable
    private PresenceSessionHelper presenceSessionHelper;
    private QplClient qplClient;

    @Nullable
    private Runnable queuedEnvDownloadCallback;
    private boolean renderListenerSet;
    private UiThreadExecutor uiThreadExecutor;
    private EnvironmentLoadingViewModel viewModel;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(EnvironmentLoadingView.class);

    public EnvironmentLoadingView(@Nullable Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.environmentUtil = new EnvironmentUtil();
        this.preferencesManager = new PreferencesManager();
        this.coldStart = true;
        this.fakeLoadingTime = 5000L;
    }

    public final void initialize(@NotNull DestinationUiPanelApp panelApp, @NotNull String layerName, @NotNull ImageView backgroundImage, @NotNull ViewDataBinding binding) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(backgroundImage, "backgroundImage");
        Intrinsics.checkNotNullParameter(binding, "binding");
        super.initialize(panelApp, binding);
        Log.d(TAG, "Initializing EnvironmentLoadingView");
        this.panelApp = panelApp;
        QplClient qplClient = QplClient.getInstance();
        Intrinsics.checkNotNullExpressionValue(qplClient, "getInstance()");
        this.qplClient = qplClient;
        DestinationUiPanelApp destinationUiPanelApp = panelApp;
        BackgroundThreadExecutor backgroundThreadExecutor = BackgroundThreadExecutor.getInstance(destinationUiPanelApp);
        Intrinsics.checkNotNullExpressionValue(backgroundThreadExecutor, "getInstance(panelApp)");
        this.backgroundThreadExecutor = backgroundThreadExecutor;
        UiThreadExecutor uiThreadExecutor = UiThreadExecutor.getInstance(destinationUiPanelApp);
        Intrinsics.checkNotNullExpressionValue(uiThreadExecutor, "getInstance(panelApp)");
        this.uiThreadExecutor = uiThreadExecutor;
        this.mainLooperHandler = new Handler(Looper.getMainLooper());
        this.binding = (EnvironmentLoadingViewBinding) binding;
        this.presenceSessionHelper = panelApp.getPresenceSessionHelper();
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        Context context = destinationUiPanelApp2.getContext();
        Intrinsics.checkNotNullExpressionValue(context, "this.panelApp.context");
        DestinationUiPanelApp destinationUiPanelApp3 = this.panelApp;
        if (destinationUiPanelApp3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp3 = null;
        }
        this.viewModel = new EnvironmentLoadingViewModel(context, destinationUiPanelApp3, this.presenceSessionHelper);
        EnvironmentLoadingViewBinding environmentLoadingViewBinding = this.binding;
        if (environmentLoadingViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            environmentLoadingViewBinding = null;
        }
        EnvironmentLoadingViewModel environmentLoadingViewModel = this.viewModel;
        if (environmentLoadingViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            environmentLoadingViewModel = null;
        }
        environmentLoadingViewBinding.setViewModel(environmentLoadingViewModel);
        this.backgroundImage = backgroundImage;
        this.layerName = layerName;
        initializeSecondaryButton();
        initializeFacepile();
        initializeFacepileChangeCallback();
        EnvironmentLoadingViewModel environmentLoadingViewModel2 = this.viewModel;
        if (environmentLoadingViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            environmentLoadingViewModel2 = null;
        }
        environmentLoadingViewModel2.setNameplateProfilePictureChangeCallback(new Function0<Unit>() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView.initialize.1
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Unit invoke() throws Resources.NotFoundException {
                invoke2();
                return Unit.INSTANCE;
            }

            /* renamed from: invoke, reason: avoid collision after fix types in other method */
            public final void invoke2() throws Resources.NotFoundException {
                EnvironmentLoadingView.this.updateNameplateProfilePicture();
            }
        });
        EnvironmentLoadingViewModel environmentLoadingViewModel3 = this.viewModel;
        if (environmentLoadingViewModel3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            environmentLoadingViewModel3 = null;
        }
        environmentLoadingViewModel3.setCopresenceAvatarChangeCallback(new Function0<Unit>() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView.initialize.2
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Unit invoke() throws Resources.NotFoundException {
                invoke2();
                return Unit.INSTANCE;
            }

            /* renamed from: invoke, reason: avoid collision after fix types in other method */
            public final void invoke2() throws Resources.NotFoundException {
                EnvironmentLoadingView.this.updateCopresenceAvatar();
            }
        });
        this.fakeLoadingTime = DeviceConfigHelper.getLong(getContext(), SystemUXDeviceConfig.DUI_FAKE_ENV_LOADING_MILLIS);
        if (this.fakeLoadingTime < 1000) {
            this.fakeLoadingTime = 1000L;
        }
    }

    public final void updateDestinationId(@NotNull String destinationId, @NotNull String destinationPackageName) {
        Intrinsics.checkNotNullParameter(destinationId, "destinationId");
        Intrinsics.checkNotNullParameter(destinationPackageName, "destinationPackageName");
        EnvironmentLoadingViewModel environmentLoadingViewModel = this.viewModel;
        if (environmentLoadingViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            environmentLoadingViewModel = null;
        }
        environmentLoadingViewModel.setNavigationInfo(destinationId, destinationPackageName);
        joinCoPresentSession(destinationPackageName);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateNameplateProfilePicture() throws Resources.NotFoundException {
        ViewOutlineProvider viewOutlineProvider = new ViewOutlineProvider() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView$updateNameplateProfilePicture$outlineProvider$1
            @Override // android.view.ViewOutlineProvider
            public void getOutline(@NotNull View view, @NotNull Outline outline) {
                Intrinsics.checkNotNullParameter(view, "view");
                Intrinsics.checkNotNullParameter(outline, "outline");
                outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), view.getWidth() / 2);
            }
        };
        EnvironmentLoadingViewBinding environmentLoadingViewBinding = this.binding;
        if (environmentLoadingViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            environmentLoadingViewBinding = null;
        }
        environmentLoadingViewBinding.nameplateProfilePicture.setOutlineProvider(viewOutlineProvider);
        EnvironmentLoadingViewBinding environmentLoadingViewBinding2 = this.binding;
        if (environmentLoadingViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            environmentLoadingViewBinding2 = null;
        }
        environmentLoadingViewBinding2.nameplateProfilePicture.setClipToOutline(true);
        int dimensionPixelSize = getContext().getResources().getDimensionPixelSize(R.dimen.nameplate_profile_picture_dimension);
        FrescoUtil.Companion companion = FrescoUtil.Companion;
        Context context = getContext();
        Intrinsics.checkNotNullExpressionValue(context, "context");
        EnvironmentLoadingViewBinding environmentLoadingViewBinding3 = this.binding;
        if (environmentLoadingViewBinding3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            environmentLoadingViewBinding3 = null;
        }
        ImageView imageView = environmentLoadingViewBinding3.nameplateProfilePicture;
        Intrinsics.checkNotNullExpressionValue(imageView, "binding.nameplateProfilePicture");
        EnvironmentLoadingViewModel environmentLoadingViewModel = this.viewModel;
        if (environmentLoadingViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            environmentLoadingViewModel = null;
        }
        companion.show(context, imageView, environmentLoadingViewModel.getProfilePictureUri(), dimensionPixelSize, dimensionPixelSize, (96 & 32) != 0 ? null : null, (96 & 64) != 0 ? null : null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateCopresenceAvatar() throws Resources.NotFoundException {
        ImageOptions imageOptionsBuild = ImageOptions.Companion.create().focusPoint(new PointF(0.52f, 0.43f)).scale(ScalingUtils.ScaleType.FOCUS_CROP).placeholderRes(com.oculus.tablet.R.drawable.default_avatar_image).placeholderScaleType(ScalingUtils.ScaleType.FOCUS_CROP).errorRes(com.oculus.tablet.R.drawable.default_avatar_image).errorScaleType(ScalingUtils.ScaleType.FOCUS_CROP).build();
        int dimensionPixelSize = getContext().getResources().getDimensionPixelSize(R.dimen.copresence_avatar_dimension);
        FrescoUtil.Companion companion = FrescoUtil.Companion;
        Context context = getContext();
        Intrinsics.checkNotNullExpressionValue(context, "context");
        EnvironmentLoadingViewBinding environmentLoadingViewBinding = this.binding;
        EnvironmentLoadingViewModel environmentLoadingViewModel = null;
        if (environmentLoadingViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            environmentLoadingViewBinding = null;
        }
        ImageView imageView = environmentLoadingViewBinding.copresenceAvatar;
        Intrinsics.checkNotNullExpressionValue(imageView, "binding.copresenceAvatar");
        EnvironmentLoadingViewModel environmentLoadingViewModel2 = this.viewModel;
        if (environmentLoadingViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
        } else {
            environmentLoadingViewModel = environmentLoadingViewModel2;
        }
        companion.show(context, imageView, environmentLoadingViewModel.getAvatarUri(), dimensionPixelSize, dimensionPixelSize, (ImageListener) null, imageOptionsBuild);
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        Log.d(TAG, "Destroying EnvironmentLoadingView");
        removeLibraryListener();
        this.preferencesManager.clearListener();
        Handler handler = this.mainLooperHandler;
        if (handler == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mainLooperHandler");
            handler = null;
        }
        handler.removeCallbacksAndMessages(this.queuedEnvDownloadCallback);
        this.queuedEnvDownloadCallback = null;
    }

    @Override // com.oculus.tablet.view.BaseView
    /* renamed from: onShow */
    public void lambda$onShow$11$AndroidSettingsView(@NotNull String uri) {
        Intrinsics.checkNotNullParameter(uri, "uri");
        Log.d(TAG, "Showing EnvironmentLoadingView uri: " + uri);
        if (this.coldStart) {
            setRenderListener(this);
        } else {
            logStartupLatency();
        }
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        destinationUiPanelApp.markTabletAppShown(this.coldStart);
        this.coldStart = false;
        updatePanelBackgroundImage();
        EnvironmentLoadingViewModel environmentLoadingViewModel = this.viewModel;
        if (environmentLoadingViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            environmentLoadingViewModel = null;
        }
        environmentLoadingViewModel.setUpdateBackgroundImageCallback(new Function0<Unit>() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView.onShow.1
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Unit invoke() {
                invoke2();
                return Unit.INSTANCE;
            }

            /* renamed from: invoke, reason: avoid collision after fix types in other method */
            public final void invoke2() {
                EnvironmentLoadingView.this.updatePanelBackgroundImage();
            }
        });
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
        Log.d(TAG, "Hiding EnvironmentLoadingView");
        EnvironmentLoadingViewModel environmentLoadingViewModel = this.viewModel;
        if (environmentLoadingViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            environmentLoadingViewModel = null;
        }
        environmentLoadingViewModel.resetCoPresenceState();
        Handler handler = this.mainLooperHandler;
        if (handler == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mainLooperHandler");
            handler = null;
        }
        handler.removeCallbacksAndMessages(null);
        removeLibraryListener();
    }

    private final void joinCoPresentSession(final String str) {
        Log.d(TAG, "Showing environment loading screen in " + str);
        if (this.environmentUtil.isExclusiveEnvironment(str) && !this.environmentUtil.isExclusiveEnvironmentUnlocked()) {
            this.environmentUtil.unlockExclusiveEnvironment();
        }
        startProgressBarUpdater(str);
        BackgroundThreadExecutor backgroundThreadExecutor = this.backgroundThreadExecutor;
        if (backgroundThreadExecutor == null) {
            Intrinsics.throwUninitializedPropertyAccessException("backgroundThreadExecutor");
            backgroundThreadExecutor = null;
        }
        backgroundThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView.joinCoPresentSession.1
            @Override // java.lang.Runnable
            public final void run() {
                App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(EnvironmentLoadingView.this.getContext(), str);
                if (application_BLOCKING == null) {
                    Log.e(EnvironmentLoadingView.TAG, "Environment " + str + " is not entitled");
                    EnvironmentLoadingView.this.showEnvironmentErrorDialog();
                    return;
                }
                if (AppStatus.INSTALLED == application_BLOCKING.status) {
                    EnvironmentLoadingViewModel environmentLoadingViewModel = EnvironmentLoadingView.this.viewModel;
                    if (environmentLoadingViewModel == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                        environmentLoadingViewModel = null;
                    }
                    environmentLoadingViewModel.setLoadingType(EnvironmentLoadingViewModel.EnvLoadingType.JOIN);
                    Log.d(EnvironmentLoadingView.TAG, "Package " + str + " is already installed, showing fake loading bar");
                    QplClient qplClient = EnvironmentLoadingView.this.qplClient;
                    if (qplClient == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                        qplClient = null;
                    }
                    qplClient.markerPoint(422451884, "dui_environment_loading_fake_progress_" + EnvironmentLoadingView.this.fakeLoadingTime);
                    UiThreadExecutor uiThreadExecutor = EnvironmentLoadingView.this.uiThreadExecutor;
                    if (uiThreadExecutor == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("uiThreadExecutor");
                        uiThreadExecutor = null;
                    }
                    final EnvironmentLoadingView environmentLoadingView = EnvironmentLoadingView.this;
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView.joinCoPresentSession.1.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            EnvironmentLoadingViewModel environmentLoadingViewModel2 = environmentLoadingView.viewModel;
                            if (environmentLoadingViewModel2 == null) {
                                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                                environmentLoadingViewModel2 = null;
                            }
                            environmentLoadingViewModel2.setShowLoadingDescription(false);
                            EnvironmentLoadingViewModel environmentLoadingViewModel3 = environmentLoadingView.viewModel;
                            if (environmentLoadingViewModel3 == null) {
                                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                                environmentLoadingViewModel3 = null;
                            }
                            environmentLoadingViewModel3.notifyPropertyChanged(BR.downloadDescriptionVisibility);
                        }
                    });
                    EnvironmentLoadingView.this.startFakeProgressBarUpdater();
                    return;
                }
                EnvironmentLoadingViewModel environmentLoadingViewModel2 = EnvironmentLoadingView.this.viewModel;
                if (environmentLoadingViewModel2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    environmentLoadingViewModel2 = null;
                }
                environmentLoadingViewModel2.setLoadingType(EnvironmentLoadingViewModel.EnvLoadingType.DOWNLOAD_AND_JOIN);
                Log.d(EnvironmentLoadingView.TAG, "Package " + str + " is not installed, downloading");
                QplClient qplClient2 = EnvironmentLoadingView.this.qplClient;
                if (qplClient2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                    qplClient2 = null;
                }
                qplClient2.markerPoint(422451884, "dui_environment_download");
                UiThreadExecutor uiThreadExecutor2 = EnvironmentLoadingView.this.uiThreadExecutor;
                if (uiThreadExecutor2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("uiThreadExecutor");
                    uiThreadExecutor2 = null;
                }
                final EnvironmentLoadingView environmentLoadingView2 = EnvironmentLoadingView.this;
                uiThreadExecutor2.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView.joinCoPresentSession.1.2
                    @Override // java.lang.Runnable
                    public final void run() {
                        EnvironmentLoadingViewModel environmentLoadingViewModel3 = environmentLoadingView2.viewModel;
                        if (environmentLoadingViewModel3 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                            environmentLoadingViewModel3 = null;
                        }
                        environmentLoadingViewModel3.setShowLoadingDescription(true);
                        EnvironmentLoadingViewModel environmentLoadingViewModel4 = environmentLoadingView2.viewModel;
                        if (environmentLoadingViewModel4 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                            environmentLoadingViewModel4 = null;
                        }
                        environmentLoadingViewModel4.notifyPropertyChanged(BR.downloadDescriptionVisibility);
                    }
                });
                EnvironmentLoadingView.this.downloadEnvironment(str);
            }
        });
    }

    private final void removeLibraryListener() {
        if (this.libraryOnChangeListener != null) {
            Context context = getContext();
            OVRLibrary.OnChangeListener onChangeListener = this.libraryOnChangeListener;
            Intrinsics.checkNotNull(onChangeListener, "null cannot be cast to non-null type com.oculus.libraryapi.OVRLibrary.OnChangeListener");
            LibraryApiUtil.unregisterAppsChangeListener(context, onChangeListener);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void downloadEnvironment(final String str) {
        LibraryApiUtil.downloadAndInstallPackage_BLOCKING(getContext(), str, new InstallerCallback() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView.downloadEnvironment.1
            @Override // com.oculus.library.model.InstallerCallback
            public final void onInstallerResult(final InstallerResult installerResult) {
                UiThreadExecutor uiThreadExecutor = EnvironmentLoadingView.this.uiThreadExecutor;
                if (uiThreadExecutor == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("uiThreadExecutor");
                    uiThreadExecutor = null;
                }
                final String str2 = str;
                final EnvironmentLoadingView environmentLoadingView = EnvironmentLoadingView.this;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView.downloadEnvironment.1.1

                    /* compiled from: EnvironmentLoadingView.kt */
                    @Metadata
                    /* renamed from: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView$downloadEnvironment$1$1$WhenMappings */
                    public /* synthetic */ class WhenMappings {
                        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                        static {
                            int[] iArr = new int[InstallerResultError.values().length];
                            try {
                                iArr[InstallerResultError.DUPLICATE_REQUEST.ordinal()] = 1;
                            } catch (NoSuchFieldError unused) {
                            }
                            try {
                                iArr[InstallerResultError.LOW_STORAGE.ordinal()] = 2;
                            } catch (NoSuchFieldError unused2) {
                            }
                            try {
                                iArr[InstallerResultError.USER_CANCELLED.ordinal()] = 3;
                            } catch (NoSuchFieldError unused3) {
                            }
                            $EnumSwitchMapping$0 = iArr;
                        }
                    }

                    @Override // java.lang.Runnable
                    public final void run() {
                        Log.d(EnvironmentLoadingView.TAG, "Finished downloading package: " + str2 + " - Success: " + installerResult.isSuccess() + " - Error: " + installerResult.error);
                        if (installerResult.isSuccess()) {
                            QplClient qplClient = environmentLoadingView.qplClient;
                            if (qplClient == null) {
                                Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                                qplClient = null;
                            }
                            qplClient.markerPoint(422451884, "dui_environment_download_success");
                            return;
                        }
                        InstallerResultError installerResultError = installerResult.error;
                        int i = installerResultError == null ? -1 : WhenMappings.$EnumSwitchMapping$0[installerResultError.ordinal()];
                        if (i == 1) {
                            QplClient qplClient2 = environmentLoadingView.qplClient;
                            if (qplClient2 == null) {
                                Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                                qplClient2 = null;
                            }
                            qplClient2.markerPoint(422451884, "dui_environment_download_fail_duplicate_request");
                            OVRLibrary.OnChangeListener onChangeListener = environmentLoadingView.libraryOnChangeListener;
                            if (onChangeListener != null) {
                                onChangeListener.onChange(str2);
                                return;
                            }
                            return;
                        }
                        if (i == 2) {
                            QplClient qplClient3 = environmentLoadingView.qplClient;
                            if (qplClient3 == null) {
                                Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                                qplClient3 = null;
                            }
                            qplClient3.markerPoint(422451884, "dui_environment_download_fail_low_storage");
                            QplClient qplClient4 = environmentLoadingView.qplClient;
                            if (qplClient4 == null) {
                                Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                                qplClient4 = null;
                            }
                            qplClient4.markerEnd(422451884, (short) 3);
                            DestinationUiPanelApp destinationUiPanelApp = environmentLoadingView.panelApp;
                            if (destinationUiPanelApp == null) {
                                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                                destinationUiPanelApp = null;
                            }
                            destinationUiPanelApp.actionNavigate(SystemUXRoute.APP_DOWNLOAD_FAILURE_LOW_STORAGE, "");
                            DestinationUiPanelApp destinationUiPanelApp2 = environmentLoadingView.panelApp;
                            if (destinationUiPanelApp2 == null) {
                                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                                destinationUiPanelApp2 = null;
                            }
                            destinationUiPanelApp2.actionUpdateEnvironmentDownloadState(EnvironmentDownloadState.ERROR, EnvironmentDownloadErrorType.LOWSTORAGE);
                            return;
                        }
                        if (i != 3) {
                            QplClient qplClient5 = environmentLoadingView.qplClient;
                            if (qplClient5 == null) {
                                Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                                qplClient5 = null;
                            }
                            qplClient5.markerPoint(422451884, "dui_environment_download_fail_unknown");
                            QplClient qplClient6 = environmentLoadingView.qplClient;
                            if (qplClient6 == null) {
                                Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                                qplClient6 = null;
                            }
                            qplClient6.markerEnd(422451884, (short) 3);
                            DestinationUiPanelApp destinationUiPanelApp3 = environmentLoadingView.panelApp;
                            if (destinationUiPanelApp3 == null) {
                                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                                destinationUiPanelApp3 = null;
                            }
                            destinationUiPanelApp3.actionUpdateEnvironmentDownloadState(EnvironmentDownloadState.ERROR, EnvironmentDownloadErrorType.UNKNOWN);
                            Companion companion = EnvironmentLoadingView.Companion;
                            DestinationUiPanelApp destinationUiPanelApp4 = environmentLoadingView.panelApp;
                            if (destinationUiPanelApp4 == null) {
                                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                                destinationUiPanelApp4 = null;
                            }
                            companion.closeDestinationUI(destinationUiPanelApp4);
                            return;
                        }
                        QplClient qplClient7 = environmentLoadingView.qplClient;
                        if (qplClient7 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                            qplClient7 = null;
                        }
                        qplClient7.markerPoint(422451884, "dui_environment_download_user_cancel");
                        QplClient qplClient8 = environmentLoadingView.qplClient;
                        if (qplClient8 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                            qplClient8 = null;
                        }
                        qplClient8.markerEnd(422451884, (short) 4);
                        DestinationUiPanelApp destinationUiPanelApp5 = environmentLoadingView.panelApp;
                        if (destinationUiPanelApp5 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                            destinationUiPanelApp5 = null;
                        }
                        destinationUiPanelApp5.actionUpdateEnvironmentDownloadState(EnvironmentDownloadState.CANCEL, EnvironmentDownloadErrorType.NONE);
                        Companion companion2 = EnvironmentLoadingView.Companion;
                        DestinationUiPanelApp destinationUiPanelApp6 = environmentLoadingView.panelApp;
                        if (destinationUiPanelApp6 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                            destinationUiPanelApp6 = null;
                        }
                        companion2.closeDestinationUI(destinationUiPanelApp6);
                    }
                });
            }
        });
    }

    private final void startProgressBarUpdater(final String str) {
        EnvironmentLoadingViewBinding environmentLoadingViewBinding = this.binding;
        if (environmentLoadingViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            environmentLoadingViewBinding = null;
        }
        environmentLoadingViewBinding.downloadProgressBar.setProgress(0);
        this.libraryOnChangeListener = new OVRLibrary.OnChangeListener() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView.startProgressBarUpdater.1
            @Override // com.oculus.libraryapi.OVRLibrary.OnChangeListener
            public final void onChange(String str2) {
                BackgroundThreadExecutor backgroundThreadExecutor = EnvironmentLoadingView.this.backgroundThreadExecutor;
                if (backgroundThreadExecutor == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("backgroundThreadExecutor");
                    backgroundThreadExecutor = null;
                }
                final EnvironmentLoadingView environmentLoadingView = EnvironmentLoadingView.this;
                final String str3 = str;
                backgroundThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView.startProgressBarUpdater.1.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        final App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(environmentLoadingView.getContext(), str3);
                        UiThreadExecutor uiThreadExecutor = environmentLoadingView.uiThreadExecutor;
                        if (uiThreadExecutor == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("uiThreadExecutor");
                            uiThreadExecutor = null;
                        }
                        final EnvironmentLoadingView environmentLoadingView2 = environmentLoadingView;
                        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView.startProgressBarUpdater.1.1.1
                            /* JADX WARN: Removed duplicated region for block: B:68:0x00ff  */
                            @Override // java.lang.Runnable
                            /*
                                Code decompiled incorrectly, please refer to instructions dump.
                                To view partially-correct add '--show-bad-code' argument
                            */
                            public final void run() throws android.content.res.Resources.NotFoundException {
                                /*
                                    Method dump skipped, instructions count: 331
                                    To view this dump add '--comments-level debug' option
                                */
                                throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView.C01131.RunnableC00141.RunnableC00151.run():void");
                            }
                        });
                    }
                });
            }
        };
        Context context = getContext();
        OVRLibrary.OnChangeListener onChangeListener = this.libraryOnChangeListener;
        Intrinsics.checkNotNull(onChangeListener, "null cannot be cast to non-null type com.oculus.libraryapi.OVRLibrary.OnChangeListener");
        LibraryApiUtil.registerAppChangeListener(context, str, onChangeListener);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void startFakeProgressBarUpdater() {
        final int i = (int) (100 / (this.fakeLoadingTime / 50));
        EnvironmentLoadingViewBinding environmentLoadingViewBinding = this.binding;
        if (environmentLoadingViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            environmentLoadingViewBinding = null;
        }
        environmentLoadingViewBinding.downloadProgressBar.setProgress(0);
        final Timer timer = new Timer();
        timer.scheduleAtFixedRate(new TimerTask() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView.startFakeProgressBarUpdater.1
            @Override // java.util.TimerTask, java.lang.Runnable
            public void run() {
                EnvironmentLoadingViewBinding environmentLoadingViewBinding2 = EnvironmentLoadingView.this.binding;
                EnvironmentLoadingViewBinding environmentLoadingViewBinding3 = null;
                if (environmentLoadingViewBinding2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    environmentLoadingViewBinding2 = null;
                }
                int progress = environmentLoadingViewBinding2.downloadProgressBar.getProgress();
                EnvironmentLoadingViewModel environmentLoadingViewModel = EnvironmentLoadingView.this.viewModel;
                if (environmentLoadingViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    environmentLoadingViewModel = null;
                }
                if (environmentLoadingViewModel.getCancelledLoadingCopresence()) {
                    Log.d(EnvironmentLoadingView.TAG, "Fake progress cancelled");
                    timer.cancel();
                    DestinationUiPanelApp destinationUiPanelApp = EnvironmentLoadingView.this.panelApp;
                    if (destinationUiPanelApp == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                        destinationUiPanelApp = null;
                    }
                    destinationUiPanelApp.actionUpdateEnvironmentDownloadState(EnvironmentDownloadState.CANCEL, EnvironmentDownloadErrorType.NONE);
                    Companion companion = EnvironmentLoadingView.Companion;
                    DestinationUiPanelApp destinationUiPanelApp2 = EnvironmentLoadingView.this.panelApp;
                    if (destinationUiPanelApp2 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                        destinationUiPanelApp2 = null;
                    }
                    companion.closeDestinationUI(destinationUiPanelApp2);
                    return;
                }
                if (progress >= 100) {
                    Log.d(EnvironmentLoadingView.TAG, "Fake progress complete");
                    timer.cancel();
                    DestinationUiPanelApp destinationUiPanelApp3 = EnvironmentLoadingView.this.panelApp;
                    if (destinationUiPanelApp3 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                        destinationUiPanelApp3 = null;
                    }
                    destinationUiPanelApp3.actionUpdateEnvironmentDownloadState(EnvironmentDownloadState.COMPLETE, EnvironmentDownloadErrorType.NONE);
                    Companion companion2 = EnvironmentLoadingView.Companion;
                    DestinationUiPanelApp destinationUiPanelApp4 = EnvironmentLoadingView.this.panelApp;
                    if (destinationUiPanelApp4 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                        destinationUiPanelApp4 = null;
                    }
                    companion2.closeDestinationUI(destinationUiPanelApp4);
                    return;
                }
                EnvironmentLoadingViewBinding environmentLoadingViewBinding4 = EnvironmentLoadingView.this.binding;
                if (environmentLoadingViewBinding4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                } else {
                    environmentLoadingViewBinding3 = environmentLoadingViewBinding4;
                }
                environmentLoadingViewBinding3.downloadProgressBar.setProgress(progress + i, true);
            }
        }, 0L, 50L);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final String getLoadingText(Long l, Long l2) {
        if (l != null) {
            long jLongValue = l.longValue();
            if (l2 != null) {
                long jLongValue2 = l2.longValue();
                StringBuilder sb = new StringBuilder();
                sb.append(getContext().getResources().getString(R.string.loading_copresence_description));
                sb.append(" ");
                StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
                double d = jLongValue;
                double d2 = 1000;
                Double.isNaN(d);
                Double.isNaN(d2);
                Double.isNaN(d2);
                Object[] objArr = {Double.valueOf((d / d2) / d2)};
                String str = String.format("%.2f", Arrays.copyOf(objArr, objArr.length));
                Intrinsics.checkNotNullExpressionValue(str, "format(format, *args)");
                sb.append(str);
                sb.append("MB / ");
                StringCompanionObject stringCompanionObject2 = StringCompanionObject.INSTANCE;
                double d3 = jLongValue2;
                Double.isNaN(d3);
                Double.isNaN(d2);
                Double.isNaN(d2);
                Object[] objArr2 = {Double.valueOf((d3 / d2) / d2)};
                String str2 = String.format("%.2f", Arrays.copyOf(objArr2, objArr2.length));
                Intrinsics.checkNotNullExpressionValue(str2, "format(format, *args)");
                sb.append(str2);
                sb.append("MB");
                String string = sb.toString();
                Intrinsics.checkNotNullExpressionValue(string, "text.toString()");
                return string;
            }
            EnvironmentLoadingViewModel environmentLoadingViewModel = this.viewModel;
            if (environmentLoadingViewModel == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                environmentLoadingViewModel = null;
            }
            return environmentLoadingViewModel.getDownloadDescriptionText();
        }
        EnvironmentLoadingViewModel environmentLoadingViewModel2 = this.viewModel;
        if (environmentLoadingViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            environmentLoadingViewModel2 = null;
        }
        return environmentLoadingViewModel2.getDownloadDescriptionText();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void showEnvironmentErrorDialog() {
        EnvironmentNotEntitledDialog environmentNotEntitledDialog = EnvironmentNotEntitledDialog.INSTANCE;
        Context context = getContext();
        Intrinsics.checkNotNullExpressionValue(context, "context");
        DialogDefinitionCustom environmentNotEntitledDialog2 = environmentNotEntitledDialog.getInstance(context);
        environmentNotEntitledDialog2.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView.showEnvironmentErrorDialog.1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                DestinationUiPanelApp destinationUiPanelApp = EnvironmentLoadingView.this.panelApp;
                DestinationUiPanelApp destinationUiPanelApp2 = null;
                if (destinationUiPanelApp == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp = null;
                }
                destinationUiPanelApp.actionUpdateEnvironmentDownloadState(EnvironmentDownloadState.ERROR, EnvironmentDownloadErrorType.UNKNOWN);
                Companion companion = EnvironmentLoadingView.Companion;
                DestinationUiPanelApp destinationUiPanelApp3 = EnvironmentLoadingView.this.panelApp;
                if (destinationUiPanelApp3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                } else {
                    destinationUiPanelApp2 = destinationUiPanelApp3;
                }
                companion.closeDestinationUI(destinationUiPanelApp2);
                return Intrinsics.areEqual(dialogResult.getDialogAction(), EnvironmentNotEntitledDialog.ACTION_OK);
            }
        });
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        destinationUiPanelApp.getDialogManager().showDialog(environmentNotEntitledDialog2);
    }

    private final void initializeFacepileChangeCallback() {
        EnvironmentLoadingViewModel environmentLoadingViewModel = this.viewModel;
        if (environmentLoadingViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            environmentLoadingViewModel = null;
        }
        environmentLoadingViewModel.setFacepileUsersChangeCallback(new EnvironmentLoadingViewModel.FacepileUsersChangeCallback() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView.initializeFacepileChangeCallback.1
            @Override // com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingViewModel.FacepileUsersChangeCallback
            public void onFacepileUsersChange() {
                EnvironmentLoadingView.this.updateFacepile();
            }
        });
    }

    private final void initializeFacepile() {
        EnvironmentLoadingViewBinding environmentLoadingViewBinding = this.binding;
        if (environmentLoadingViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            environmentLoadingViewBinding = null;
        }
        DestinationUIViewFacepile destinationUIViewFacepile = environmentLoadingViewBinding.facepile;
        Intrinsics.checkNotNullExpressionValue(destinationUIViewFacepile, "binding.facepile");
        this.facepile = destinationUIViewFacepile;
        DestinationUIViewFacepile destinationUIViewFacepile2 = this.facepile;
        if (destinationUIViewFacepile2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("facepile");
            destinationUIViewFacepile2 = null;
        }
        destinationUIViewFacepile2.initialize();
        updateFacepile();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateFacepile() {
        DestinationUIViewFacepile destinationUIViewFacepile = this.facepile;
        EnvironmentLoadingViewModel environmentLoadingViewModel = null;
        if (destinationUIViewFacepile == null) {
            Intrinsics.throwUninitializedPropertyAccessException("facepile");
            destinationUIViewFacepile = null;
        }
        EnvironmentLoadingViewModel environmentLoadingViewModel2 = this.viewModel;
        if (environmentLoadingViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
        } else {
            environmentLoadingViewModel = environmentLoadingViewModel2;
        }
        destinationUIViewFacepile.updateProfileViewsCopresentUsers(environmentLoadingViewModel.getUsersInHome());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updatePanelBackgroundImage() {
        ImageView imageView;
        DestinationUiPanelApp destinationUiPanelApp;
        String str = this.backgroundImageUri;
        EnvironmentLoadingViewModel environmentLoadingViewModel = this.viewModel;
        if (environmentLoadingViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            environmentLoadingViewModel = null;
        }
        if (Intrinsics.areEqual(str, environmentLoadingViewModel.getBackgroundImageUri())) {
            return;
        }
        EnvironmentLoadingViewModel environmentLoadingViewModel2 = this.viewModel;
        if (environmentLoadingViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            environmentLoadingViewModel2 = null;
        }
        this.backgroundImageUri = environmentLoadingViewModel2.getBackgroundImageUri();
        BackgroundImageHelper backgroundImageHelper = BackgroundImageHelper.INSTANCE;
        String str2 = this.backgroundImageUri;
        ImageView imageView2 = this.backgroundImage;
        if (imageView2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("backgroundImage");
            imageView = null;
        } else {
            imageView = imageView2;
        }
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        } else {
            destinationUiPanelApp = destinationUiPanelApp2;
        }
        BackgroundImageHelper.updateBackgroundImage$default(backgroundImageHelper, str2, imageView, destinationUiPanelApp, false, 8, null);
    }

    private final void initializeSecondaryButton() {
        EnvironmentLoadingViewBinding environmentLoadingViewBinding = this.binding;
        EnvironmentLoadingViewModel environmentLoadingViewModel = null;
        if (environmentLoadingViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            environmentLoadingViewBinding = null;
        }
        OCButton oCButton = environmentLoadingViewBinding.secondaryActionButton;
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        oCButton.setEventHandler(destinationUiPanelApp);
        Companion companion = Companion;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        EnvironmentLoadingViewModel environmentLoadingViewModel2 = this.viewModel;
        if (environmentLoadingViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
        } else {
            environmentLoadingViewModel = environmentLoadingViewModel2;
        }
        oCButton.setOnClickListener(companion.getSecondaryButtonOnClickListener(destinationUiPanelApp2, environmentLoadingViewModel));
    }

    private final void setRenderListener(final View view) {
        if (this.renderListenerSet) {
            return;
        }
        this.renderListenerSet = true;
        view.getViewTreeObserver().addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView.setRenderListener.1
            @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
            public void onGlobalLayout() {
                view.getViewTreeObserver().removeGlobalOnLayoutListener(this);
                this.logStartupLatency();
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void logStartupLatency() {
        Companion companion = Companion;
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        companion.markDestinationUIOpenedInHome(destinationUiPanelApp, this.coldStart);
    }

    /* compiled from: EnvironmentLoadingView.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void markDestinationUIOpenedInHome(DestinationUiPanelApp destinationUiPanelApp, boolean z) {
            QplClient qplClient = QplClient.getInstance();
            destinationUiPanelApp.markCommonAnnotations(631126195);
            destinationUiPanelApp.markTabletAppAnnotations(631126195, z);
            qplClient.markerAnnotation(631126195, "launch_type", EnvironmentLoadingView.state);
            qplClient.markerEnd(631126195);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final View.OnClickListener getSecondaryButtonOnClickListener(DestinationUiPanelApp destinationUiPanelApp, EnvironmentLoadingViewModel environmentLoadingViewModel) {
            return getCancelEnvironmentDownloadClickListener(destinationUiPanelApp, environmentLoadingViewModel);
        }

        private final View.OnClickListener getCancelEnvironmentDownloadClickListener(final DestinationUiPanelApp destinationUiPanelApp, final EnvironmentLoadingViewModel environmentLoadingViewModel) {
            return new View.OnClickListener() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView$Companion$getCancelEnvironmentDownloadClickListener$1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    ClickEventButtonId clickEventButtonId;
                    DestinationUiPanelApp destinationUiPanelApp2 = destinationUiPanelApp;
                    if (environmentLoadingViewModel.getLoadingType() == EnvironmentLoadingViewModel.EnvLoadingType.DOWNLOAD_AND_JOIN) {
                        clickEventButtonId = ClickEventButtonId.AUI_DESTINATION_UI_V2_CANCEL_ENV_DOWNLOAD_AND_JOIN;
                    } else {
                        clickEventButtonId = ClickEventButtonId.AUI_DESTINATION_UI_V2_CANCEL_ENV_JOIN;
                    }
                    destinationUiPanelApp2.logButtonClick(clickEventButtonId);
                    environmentLoadingViewModel.setCancelledLoadingCopresence(true);
                    BackgroundThreadExecutor backgroundThreadExecutor = BackgroundThreadExecutor.getInstance(destinationUiPanelApp);
                    final EnvironmentLoadingViewModel environmentLoadingViewModel2 = environmentLoadingViewModel;
                    final DestinationUiPanelApp destinationUiPanelApp3 = destinationUiPanelApp;
                    backgroundThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView$Companion$getCancelEnvironmentDownloadClickListener$1.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            String copresenceDestinationPackageName = environmentLoadingViewModel2.getCopresenceDestinationPackageName();
                            if (copresenceDestinationPackageName != null) {
                                DestinationUiPanelApp destinationUiPanelApp4 = destinationUiPanelApp3;
                                LibraryApiUtil.cancelDownloadPackage_BLOCKING(destinationUiPanelApp4.getContext(), copresenceDestinationPackageName);
                                destinationUiPanelApp4.actionUpdateEnvironmentDownloadState(EnvironmentDownloadState.CANCEL, EnvironmentDownloadErrorType.NONE);
                                EnvironmentLoadingView.Companion.closeDestinationUI(destinationUiPanelApp4);
                            }
                        }
                    });
                }
            };
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void closeDestinationUI(DestinationUiPanelApp destinationUiPanelApp) {
            destinationUiPanelApp.actionQuitAndHide();
        }
    }
}
