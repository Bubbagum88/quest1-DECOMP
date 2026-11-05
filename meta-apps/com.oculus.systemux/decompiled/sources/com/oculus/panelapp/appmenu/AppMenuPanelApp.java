package com.oculus.panelapp.appmenu;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import androidx.lifecycle.ViewModel;
import androidx.lifecycle.ViewModelProvider;
import com.oculus.common.dragdrop.DragDropManager;
import com.oculus.common.dragdrop.DragDropSupportDropIn;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.ocui.OCConstants;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTheme;
import com.oculus.panelapp.appmenu.databinding.AppMenuViewBinding;
import com.oculus.panelapp.appmenu.logging.AppMenuClickTelemetryLogger;
import com.oculus.panelapp.appmenu.logging.AppMenuClickTelemetryLoggerImpl;
import com.oculus.panelapp.appmenu.view.AppMenuView;
import com.oculus.panelapp.appmenu.viewmodel.AppMenuViewModel;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.ShellFeatureSets;
import com.oculus.vrshell.panels.SoundType;
import java.util.InputMismatchException;
import java.util.Map;
import java.util.Scanner;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: AppMenuPanelApp.kt */
@Metadata
/* loaded from: classes.dex */
public class AppMenuPanelApp extends LifecycleAwarePanelApp implements DragDropSupportDropIn {
    public static final int BUTTON_DRAGGABLE_HEIGHT = 36;
    public static final int BUTTON_DRAGGABLE_WIDTH = 192;

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final String IPC_COMMAND_APP_MENU = "appMenu";
    private static final int MAIN_LAYER_HEIGHT = 0;
    public static final int MAIN_LAYER_WIDTH = 216;

    @NotNull
    private static final String TAG;

    @NotNull
    private final AppMenuClickTelemetryLogger appMenuClickTelemetryLogger;

    @NotNull
    private final DragDropManager dragDropManager;
    public AppMenuView mainView;

    @NotNull
    private final Map<String, Surface> multiSurface;

    @NotNull
    private final AppMenuOcEventHandler ocEventHandler;

    @NotNull
    private final AppMenuViewModel viewModel;

    @NotNull
    private final ViewModelProvider.Factory viewModelFactory;

    @VisibleForTesting
    public static /* synthetic */ void getMainView$annotations() {
    }

    @VisibleForTesting
    public static /* synthetic */ void getViewModel$annotations() {
    }

    private final native long nativeCreateInstance(long j, long j2);

    @Override // com.oculus.common.dragdrop.DragDropSupportDropIn
    public boolean handleDragEvent(@NotNull String str) {
        return DragDropSupportDropIn.DefaultImpls.handleDragEvent(this, str);
    }

    @Override // com.oculus.common.dragdrop.DragDropSupportDropIn
    public boolean handleDragStateEvent(@NotNull String str) {
        return DragDropSupportDropIn.DefaultImpls.handleDragStateEvent(this, str);
    }

    @NotNull
    public final Map<String, Surface> getMultiSurface() {
        return this.multiSurface;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public AppMenuPanelApp(@NotNull Application application, @NotNull Context context, @NotNull Surface panelSurface, @NotNull Map<String, ? extends Surface> multiSurface, @NotNull Bundle panelBundle) {
        super(application, context, panelSurface, multiSurface, panelBundle);
        Intrinsics.checkNotNullParameter(application, "application");
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelSurface, "panelSurface");
        Intrinsics.checkNotNullParameter(multiSurface, "multiSurface");
        Intrinsics.checkNotNullParameter(panelBundle, "panelBundle");
        this.multiSurface = multiSurface;
        this.viewModelFactory = new ViewModelProvider.NewInstanceFactory();
        this.ocEventHandler = new AppMenuOcEventHandler();
        this.dragDropManager = new DragDropManager();
        this.appMenuClickTelemetryLogger = new AppMenuClickTelemetryLoggerImpl(getCommandChannel());
        ViewModel viewModelAcquireViewModel = acquireViewModel(AppMenuViewModel.class, this.viewModelFactory);
        Intrinsics.checkNotNullExpressionValue(viewModelAcquireViewModel, "acquireViewModel(AppMenu…s.java, viewModelFactory)");
        this.viewModel = (AppMenuViewModel) viewModelAcquireViewModel;
        configureLayerSurfaceGeometryBorderRadius();
        showMainLayer();
    }

    @NotNull
    public final ViewModelProvider.Factory getViewModelFactory() {
        return this.viewModelFactory;
    }

    @NotNull
    public final AppMenuViewModel getViewModel() {
        return this.viewModel;
    }

    @NotNull
    public final AppMenuClickTelemetryLogger getAppMenuClickTelemetryLogger() {
        return this.appMenuClickTelemetryLogger;
    }

    @NotNull
    public final AppMenuOcEventHandler getOcEventHandler() {
        return this.ocEventHandler;
    }

    public final int getPanelThemeId() {
        return new OCTheme(getShellFeatureSets().hasFeature(ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2)).getThemeId(getContext());
    }

    @NotNull
    public final AppMenuView getMainView() {
        AppMenuView appMenuView = this.mainView;
        if (appMenuView != null) {
            return appMenuView;
        }
        Intrinsics.throwUninitializedPropertyAccessException("mainView");
        return null;
    }

    public final void setMainView(@NotNull AppMenuView appMenuView) {
        Intrinsics.checkNotNullParameter(appMenuView, "<set-?>");
        this.mainView = appMenuView;
    }

    @Override // com.oculus.common.dragdrop.DragDropSupport
    public void layerDestroy(@NotNull String layerName) {
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        super.destroyLayer(layerName);
    }

    @Override // com.oculus.common.dragdrop.DragDropSupport
    @NotNull
    public DragDropManager getDragDropManager() {
        return this.dragDropManager;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.common.dragdrop.DragDropSupport
    public void configureLayerSurfaceGeometryBorderRadius(@NotNull String layerName, @NotNull AndroidPanelLayer.BorderRadiusType borderRadiusType, int i) {
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(borderRadiusType, "borderRadiusType");
        super.configureLayerSurfaceGeometryBorderRadius(layerName, borderRadiusType, i);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.common.dragdrop.DragDropSupport
    @Nullable
    public AndroidPanelLayer ensurePanelLayer(@NotNull String layerName, @NotNull AndroidPanelLayer.Spec layerSpec, @NotNull AndroidPanelApp.ViewCreator viewCreator, @Nullable AndroidPanelLayer.LayerStateListener layerStateListener) {
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(layerSpec, "layerSpec");
        Intrinsics.checkNotNullParameter(viewCreator, "viewCreator");
        return super.ensurePanelLayer(layerName, layerSpec, viewCreator, layerStateListener);
    }

    public final void quit() {
        getCommandChannel().quit();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(@Nullable String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        DragDropSupportDropIn.DefaultImpls.frame(this, str, f, f2, j, j2, f3, f4, f5);
    }

    private final void configureLayerSurfaceGeometryBorderRadius() {
        configureLayerSurfaceGeometryBorderRadius("#main", AndroidPanelLayer.BorderRadiusType.All, OCConstants.getPanelBorderRadiusPx(getContext()));
    }

    private final void showMainLayer() {
        attachResizeLayoutListener(ensurePanelLayer("#main", new AndroidPanelLayer.Spec("#main", 216, 0, AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.appmenu.AppMenuPanelApp$showMainLayer$mainLayerViewCreator$1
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
        }), AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final View createMainLayerView(Context context) {
        AppMenuViewBinding appMenuViewBindingInflate = AppMenuViewBinding.inflate(LayoutInflater.from(context));
        Intrinsics.checkNotNullExpressionValue(appMenuViewBindingInflate, "inflate(inflator)");
        View root = appMenuViewBindingInflate.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.appmenu.view.AppMenuView");
        setMainView((AppMenuView) root);
        getMainView().initialize(this, appMenuViewBindingInflate);
        attachDefaultKeyboardHandler(getMainView());
        return getMainView();
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        getMainView().destroy();
        super.destroy();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panels.GenericInputListener
    public boolean onBackButton() {
        getCommandChannel().playAudio(SoundType.CLOSE);
        quit();
        return true;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public boolean handleGenericMessage(@NotNull String message) {
        Intrinsics.checkNotNullParameter(message, "message");
        boolean zHandleAppMenu = false;
        try {
            String next = new Scanner(message).next();
            String strSubstring = message.substring(next.length());
            Intrinsics.checkNotNullExpressionValue(strSubstring, "this as java.lang.String).substring(startIndex)");
            if (Intrinsics.areEqual(next, IPC_COMMAND_APP_MENU)) {
                zHandleAppMenu = handleAppMenu(strSubstring);
            } else if (DragDropSupportDropIn.DefaultImpls.handleGenericMessage(this, message) || super.handleGenericMessage(message)) {
                zHandleAppMenu = true;
            }
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response", e);
        }
        return zHandleAppMenu;
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    protected long createNativeInstanceImpl() {
        return nativeCreateInstance(216L, 0L);
    }

    private final boolean handleAppMenu(String str) {
        return this.viewModel.setAppMenuContentFromString(str);
    }

    /* compiled from: AppMenuPanelApp.kt */
    @Metadata
    public final class AppMenuOcEventHandler implements OCEventHandler {
        public AppMenuOcEventHandler() {
        }

        @Override // com.oculus.ocui.OCEventHandler
        public void onButtonClick() {
            AppMenuPanelApp.this.getCommandChannel().playAudio(SoundType.SELECT);
        }

        @Override // com.oculus.ocui.OCEventHandler
        public void onButtonEnter() {
            AppMenuPanelApp.this.getCommandChannel().playAudio(SoundType.HOVER);
        }

        @Override // com.oculus.ocui.OCEventHandler
        public void onBackButtonClick() {
            AppMenuPanelApp.this.getCommandChannel().playAudio(SoundType.CLOSE);
        }
    }

    /* compiled from: AppMenuPanelApp.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    static {
        String strTag = LoggingUtil.tag(AppMenuPanelApp.class);
        Intrinsics.checkNotNullExpressionValue(strTag, "tag(AppMenuPanelApp::class.java)");
        TAG = strTag;
    }
}
