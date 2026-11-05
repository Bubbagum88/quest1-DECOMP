package com.oculus.panelapp.fileviewer;

import android.app.Application;
import android.content.Context;
import android.net.Uri;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import com.oculus.annotations.CalledByNative;
import com.oculus.common.controlbar.ControlBarConfiguration;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.socialtablet.fbauth.FBAccountManager;
import com.oculus.ocui.OCConstants;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTheme;
import com.oculus.panelapp.fileviewer.databinding.FileViewerImmersiveViewBinding;
import com.oculus.panelapp.fileviewer.databinding.FileViewerViewBinding;
import com.oculus.systemdialog.DialogManager;
import com.oculus.video.ImmersiveMediaPanelApp;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DimensionsUtils;
import com.oculus.vrshell.panels.ShellFeatureSets;
import com.oculus.vrshell.panels.SoundType;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FileViewerPanelApp.kt */
@Metadata
/* loaded from: classes2.dex */
public final class FileViewerPanelApp extends ImmersiveMediaPanelApp {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final int MAIN_LAYER_HEIGHT = 500;
    private static final int MAIN_LAYER_WIDTH = 800;

    @NotNull
    private final Function1<String, AndroidPanelLayer.Spec> defaultLayerSpec;

    @NotNull
    private final DialogManager dialogManager;
    private final boolean isControlBarEnabled;

    @NotNull
    private final FileViewerLogger logger;
    private FileViewerView mainView;

    @NotNull
    private final OCEventHandler ocEventHandler;

    private final native long nativeCreateInstance(long j, long j2);

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public FileViewerPanelApp(@NotNull Application application, @NotNull Context context, @NotNull Surface panelSurface, @NotNull Map<String, ? extends Surface> multiSurface, @Nullable Bundle bundle) {
        super(application, context, panelSurface, multiSurface, bundle);
        Intrinsics.checkNotNullParameter(application, "application");
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelSurface, "panelSurface");
        Intrinsics.checkNotNullParameter(multiSurface, "multiSurface");
        this.dialogManager = new DialogManager();
        this.ocEventHandler = new FileViewerOcEventHandler();
        this.defaultLayerSpec = new Function1<String, AndroidPanelLayer.Spec>() { // from class: com.oculus.panelapp.fileviewer.FileViewerPanelApp$defaultLayerSpec$1
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            @NotNull
            public final AndroidPanelLayer.Spec invoke(@NotNull String layer) {
                Intrinsics.checkNotNullParameter(layer, "layer");
                return new AndroidPanelLayer.Spec(layer, DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH, 500, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, this.this$0.getPanelThemeId());
            }
        };
        this.logger = new FileViewerLogger(context);
        ShellFeatureSets shellFeatureSets = new ShellFeatureSets(getEnvironmentArg(ShellFeatureSets.ENVIRONMENT_KEY_FEATURE_SETS));
        if (shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_LOADING_STATE_V1)) {
            enableMainLayerLoadingState();
        }
        this.isControlBarEnabled = shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_CONTROL_BAR_V1);
        configureLayerSurfaceGeometryBorderRadius$default(this, null, 1, null);
        configureControlBar();
        showMainLayer();
        FBAccountManager.initialize(application);
    }

    @NotNull
    public final DialogManager getDialogManager() {
        return this.dialogManager;
    }

    @NotNull
    public final OCEventHandler getOcEventHandler() {
        return this.ocEventHandler;
    }

    @NotNull
    public final FileViewerLogger getLogger() {
        return this.logger;
    }

    public final boolean isControlBarEnabled() {
        return this.isControlBarEnabled;
    }

    @Override // com.oculus.video.ImmersiveMediaPanelApp
    @NotNull
    public Function1<String, AndroidPanelLayer.Spec> getDefaultLayerSpec() {
        return this.defaultLayerSpec;
    }

    @Override // com.oculus.video.ImmersiveMediaPanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(@Nullable String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        String dialogIPC = this.dialogManager.getDialogIPC();
        if (dialogIPC != null) {
            getCommandChannel().sendCommand(dialogIPC);
        }
    }

    public final void quit() {
        FileViewerView fileViewerView = this.mainView;
        if (fileViewerView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mainView");
            fileViewerView = null;
        }
        fileViewerView.setVisibility(8);
        getCommandChannel().quit();
    }

    static /* synthetic */ void configureLayerSurfaceGeometryBorderRadius$default(FileViewerPanelApp fileViewerPanelApp, String str, int i, Object obj) {
        if ((i & 1) != 0) {
            str = null;
        }
        fileViewerPanelApp.configureLayerSurfaceGeometryBorderRadius(str);
    }

    private final void configureLayerSurfaceGeometryBorderRadius(String str) {
        int panelBorderRadiusPx = OCConstants.getPanelBorderRadiusPx(getContext());
        if (str == null) {
            str = "#main";
        }
        configureLayerSurfaceGeometryBorderRadius(str, this.isControlBarEnabled ? AndroidPanelLayer.BorderRadiusType.Top : AndroidPanelLayer.BorderRadiusType.All, panelBorderRadiusPx);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final int getPanelThemeId() {
        return new OCTheme(getShellFeatureSets().hasFeature(ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2)).getThemeId(getContext());
    }

    private final void showMainLayer() {
        ensureLayer("#main", new Function1<Context, View>() { // from class: com.oculus.panelapp.fileviewer.FileViewerPanelApp.showMainLayer.1
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            @NotNull
            public final View invoke(@NotNull Context context) {
                FileViewerViewBinding fileViewerViewBinding;
                Intrinsics.checkNotNullParameter(context, "context");
                if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.USE_IMMERSIVE_MEDIA_PLAYER)) {
                    FileViewerImmersiveViewBinding fileViewerImmersiveViewBindingInflate = FileViewerImmersiveViewBinding.inflate(LayoutInflater.from(context));
                    Intrinsics.checkNotNullExpressionValue(fileViewerImmersiveViewBindingInflate, "inflate(LayoutInflater.from(context))");
                    fileViewerViewBinding = fileViewerImmersiveViewBindingInflate;
                } else {
                    FileViewerViewBinding fileViewerViewBindingInflate = FileViewerViewBinding.inflate(LayoutInflater.from(context));
                    Intrinsics.checkNotNullExpressionValue(fileViewerViewBindingInflate, "inflate(LayoutInflater.from(context))");
                    fileViewerViewBinding = fileViewerViewBindingInflate;
                }
                FileViewerPanelApp fileViewerPanelApp = FileViewerPanelApp.this;
                View root = fileViewerViewBinding.getRoot();
                Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.fileviewer.FileViewerView");
                fileViewerPanelApp.mainView = (FileViewerView) root;
                FileViewerView fileViewerView = FileViewerPanelApp.this.mainView;
                if (fileViewerView == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("mainView");
                    fileViewerView = null;
                }
                fileViewerView.initialize(FileViewerPanelApp.this, fileViewerViewBinding);
                FileViewerPanelApp fileViewerPanelApp2 = FileViewerPanelApp.this;
                FileViewerView fileViewerView2 = fileViewerPanelApp2.mainView;
                if (fileViewerView2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("mainView");
                    fileViewerView2 = null;
                }
                fileViewerPanelApp2.attachDefaultKeyboardHandler(fileViewerView2);
                String environmentArg = FileViewerPanelApp.this.getEnvironmentArg("uri");
                FileViewerView fileViewerView3 = FileViewerPanelApp.this.mainView;
                if (fileViewerView3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("mainView");
                    fileViewerView3 = null;
                }
                fileViewerView3.onShowView(environmentArg);
                FileViewerView fileViewerView4 = FileViewerPanelApp.this.mainView;
                if (fileViewerView4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("mainView");
                    fileViewerView4 = null;
                }
                return fileViewerView4;
            }
        }, getDefaultLayerSpec().invoke("#main"));
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    @CalledByNative
    public void onForeground() throws IllegalStateException {
        super.onForeground();
        FileViewerView fileViewerView = this.mainView;
        if (fileViewerView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mainView");
            fileViewerView = null;
        }
        fileViewerView.onForeground();
        FileViewerView fileViewerView2 = this.mainView;
        if (fileViewerView2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mainView");
            fileViewerView2 = null;
        }
        fileViewerView2.setVisibility(0);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    @CalledByNative
    public void onBackground() throws IllegalStateException {
        super.onBackground();
        FileViewerView fileViewerView = this.mainView;
        if (fileViewerView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mainView");
            fileViewerView = null;
        }
        fileViewerView.onBackground();
        FileViewerView fileViewerView2 = this.mainView;
        if (fileViewerView2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mainView");
            fileViewerView2 = null;
        }
        fileViewerView2.setVisibility(8);
    }

    private final void configureControlBar() {
        getCommandChannel().sendCommand(new ControlBarConfiguration(getContext().getResources().getString(com.oculus.panelapp.anytimeui.R.string.file_viewer_display_name)).getIPCString());
    }

    @Override // com.oculus.video.ImmersiveMediaPanelApp, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        FileViewerView fileViewerView = this.mainView;
        if (fileViewerView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mainView");
            fileViewerView = null;
        }
        fileViewerView.destroy();
        super.destroy();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onDeepLink(@NotNull String component, @NotNull String uri) {
        Intrinsics.checkNotNullParameter(component, "component");
        Intrinsics.checkNotNullParameter(uri, "uri");
        FileViewerView fileViewerView = this.mainView;
        if (fileViewerView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mainView");
            fileViewerView = null;
        }
        fileViewerView.onShow(uri);
    }

    public final void actionNavigate(@NotNull SystemUXRoute route, @NotNull Uri uri) {
        Intrinsics.checkNotNullParameter(route, "route");
        Intrinsics.checkNotNullParameter(uri, "uri");
        getCommandChannel().launch(route.path(), uri.toString());
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panels.GenericInputListener
    public boolean onBackButton() {
        FileViewerView fileViewerView = this.mainView;
        if (fileViewerView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mainView");
            fileViewerView = null;
        }
        if (!fileViewerView.isBackNavigationEnabled()) {
            return true;
        }
        quit();
        return true;
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    protected long createNativeInstanceImpl() {
        return nativeCreateInstance(0L, 0L);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    @CalledByNative
    protected void onSystemDialogResult(@NotNull String dialogResultJsonString) {
        Intrinsics.checkNotNullParameter(dialogResultJsonString, "dialogResultJsonString");
        this.dialogManager.handleSystemDialogResult(dialogResultJsonString);
    }

    /* compiled from: FileViewerPanelApp.kt */
    @Metadata
    private final class FileViewerOcEventHandler implements OCEventHandler {
        public FileViewerOcEventHandler() {
        }

        @Override // com.oculus.ocui.OCEventHandler
        public void onButtonClick() {
            FileViewerPanelApp.this.getCommandChannel().playAudio(SoundType.SELECT);
        }

        @Override // com.oculus.ocui.OCEventHandler
        public void onButtonEnter() {
            FileViewerPanelApp.this.getCommandChannel().playAudio(SoundType.HOVER);
        }

        @Override // com.oculus.ocui.OCEventHandler
        public void onBackButtonClick() {
            FileViewerPanelApp.this.getCommandChannel().playAudio(SoundType.CLOSE);
        }
    }

    /* compiled from: FileViewerPanelApp.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    @Override // com.oculus.video.ImmersiveMediaPanelApp, com.oculus.video.MediaApp
    @NotNull
    public AndroidPanelLayer ensureLayer(@NotNull String layer, @NotNull Function1<? super Context, ? extends View> creator, @Nullable AndroidPanelLayer.Spec spec) {
        Intrinsics.checkNotNullParameter(layer, "layer");
        Intrinsics.checkNotNullParameter(creator, "creator");
        AndroidPanelLayer androidPanelLayerEnsureLayer = super.ensureLayer(layer, creator, spec);
        configureLayerSurfaceGeometryBorderRadius(layer);
        return androidPanelLayerEnsureLayer;
    }
}
