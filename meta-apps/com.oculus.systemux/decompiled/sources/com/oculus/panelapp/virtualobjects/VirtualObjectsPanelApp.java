package com.oculus.panelapp.virtualobjects;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import android.util.Pair;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.oculus.annotations.CalledByNative;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTheme;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.virtualobjects.databinding.ControlPanelViewBinding;
import com.oculus.panelapp.virtualobjects.databinding.MirrorObjectsViewBinding;
import com.oculus.panelapp.virtualobjects.databinding.VirtualObjectsViewBinding;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DensityUtils;
import com.oculus.vrshell.panels.FrameCommandChannel;
import com.oculus.vrshell.panels.ShellFeatureSets;
import com.oculus.vrshell.panels.SoundType;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: VirtualObjectsPanelApp.kt */
@Metadata
/* loaded from: classes2.dex */
public class VirtualObjectsPanelApp extends LifecycleAwarePanelApp {
    private static final int CONTROL_PANEL_HEIGHT = 100;

    @NotNull
    public static final String CONTROL_PANEL_LAYER_NAME = "#main";
    private static final int CONTROL_PANEL_WIDTH = 300;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final int MIRROR_HEIGHT = 415;

    @NotNull
    public static final String MIRROR_LAYER_NAME = "mirror";
    private static final int MIRROR_WIDTH = 210;
    private static final float MIRROR_X_OFFSET_DP = 0.0f;
    private static final float MIRROR_Y_OFFSET_DP = 50.0f;
    private static final int PORTAL_DOOR_HEIGHT = 500;
    private static final int PORTAL_DOOR_WIDTH = 380;

    @NotNull
    public static final String PORTAL_LAYER_NAME = "portal";
    private static final float PORTAL_X_OFFSET_DP = 0.0f;
    private static final float PORTAL_Y_OFFSET_DP = 50.0f;

    @NotNull
    private static final String TAG;
    public ControlPanelView controlPanelView;

    @NotNull
    private final VirtualObjectsLogger logger;
    public MirrorView mirrorView;

    @NotNull
    private final OCEventHandler ocEventHandler;
    public PortalDoorView portalDoorView;

    @VisibleForTesting
    public static /* synthetic */ void getControlPanelView$annotations() {
    }

    @VisibleForTesting
    public static /* synthetic */ void getMirrorView$annotations() {
    }

    @VisibleForTesting
    public static /* synthetic */ void getPortalDoorView$annotations() {
    }

    private final native long nativeCreateInstance(long j, long j2);

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public VirtualObjectsPanelApp(@NotNull Application application, @NotNull Context context, @Nullable Surface surface, @NotNull Map<String, ? extends Surface> multiSurface, @NotNull Bundle panelBundle) {
        Integer num;
        Integer num2;
        super(application, context, surface, multiSurface, panelBundle);
        Intrinsics.checkNotNullParameter(application, "application");
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(multiSurface, "multiSurface");
        Intrinsics.checkNotNullParameter(panelBundle, "panelBundle");
        this.logger = new VirtualObjectsLogger(context);
        this.ocEventHandler = new VirtualObjectsOcEventHandler();
        Log.i(TAG, "in Init");
        context.setTheme(getPanelThemeId());
        if (getShellFeatureSets().hasFeature(ShellFeatureSets.FEATURE_SET_LOADING_STATE_V1)) {
            enableMainLayerLoadingState();
        }
        PreferencesManager preferencesManager = new PreferencesManager();
        Pair integer = preferencesManager.getInteger("shellenv_portals");
        Object obj = integer.first;
        Intrinsics.checkNotNullExpressionValue(obj, "portalPref.first");
        if (((Boolean) obj).booleanValue() && (num2 = (Integer) integer.second) != null && num2.intValue() == 1) {
            showPortalLayer();
        }
        Pair integer2 = preferencesManager.getInteger("shellenv_mirrors");
        Object obj2 = integer2.first;
        Intrinsics.checkNotNullExpressionValue(obj2, "mirrorPref.first");
        if (((Boolean) obj2).booleanValue() && (num = (Integer) integer2.second) != null && num.intValue() == 1) {
            showMirrorLayer();
        }
        showControlPanelLayer();
    }

    @NotNull
    public final VirtualObjectsLogger getLogger() {
        return this.logger;
    }

    /* compiled from: VirtualObjectsPanelApp.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    static {
        String simpleName = VirtualObjectsPanelApp.class.getSimpleName();
        Intrinsics.checkNotNullExpressionValue(simpleName, "VirtualObjectsPanelApp::class.java.simpleName");
        TAG = simpleName;
    }

    @NotNull
    public final OCEventHandler getOcEventHandler() {
        return this.ocEventHandler;
    }

    @NotNull
    public final PortalDoorView getPortalDoorView() {
        PortalDoorView portalDoorView = this.portalDoorView;
        if (portalDoorView != null) {
            return portalDoorView;
        }
        Intrinsics.throwUninitializedPropertyAccessException("portalDoorView");
        return null;
    }

    public final void setPortalDoorView(@NotNull PortalDoorView portalDoorView) {
        Intrinsics.checkNotNullParameter(portalDoorView, "<set-?>");
        this.portalDoorView = portalDoorView;
    }

    @NotNull
    public final MirrorView getMirrorView() {
        MirrorView mirrorView = this.mirrorView;
        if (mirrorView != null) {
            return mirrorView;
        }
        Intrinsics.throwUninitializedPropertyAccessException("mirrorView");
        return null;
    }

    public final void setMirrorView(@NotNull MirrorView mirrorView) {
        Intrinsics.checkNotNullParameter(mirrorView, "<set-?>");
        this.mirrorView = mirrorView;
    }

    @NotNull
    public final ControlPanelView getControlPanelView() {
        ControlPanelView controlPanelView = this.controlPanelView;
        if (controlPanelView != null) {
            return controlPanelView;
        }
        Intrinsics.throwUninitializedPropertyAccessException("controlPanelView");
        return null;
    }

    public final void setControlPanelView(@NotNull ControlPanelView controlPanelView) {
        Intrinsics.checkNotNullParameter(controlPanelView, "<set-?>");
        this.controlPanelView = controlPanelView;
    }

    public final void hidePortalLayer() {
        destroyLayer("portal");
    }

    public final void hideMirrorLayer() {
        destroyLayer(MIRROR_LAYER_NAME);
    }

    public final void showPortalLayer() {
        ensurePanelLayer("portal", new AndroidPanelLayer.Spec("portal", 380, 500, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.virtualobjects.VirtualObjectsPanelApp$showPortalLayer$mainLayerViewCreator$1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            @NotNull
            public String name() {
                return "virtual_objects_panelportal";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            @NotNull
            public View createView(@NotNull Context context) {
                Intrinsics.checkNotNullParameter(context, "context");
                return this.this$0.createPortalLayerView(context);
            }
        });
        VirtualObjectsIpcUtils virtualObjectsIpcUtils = VirtualObjectsIpcUtils.INSTANCE;
        FrameCommandChannel commandChannel = getCommandChannel();
        Intrinsics.checkNotNullExpressionValue(commandChannel, "commandChannel");
        virtualObjectsIpcUtils.setLayerOrigin("portal", commandChannel);
        setLayerTranslationInPixels("portal", DensityUtils.dipToPixelsInt(0.0f, getContext().getResources().getDisplayMetrics()), DensityUtils.dipToPixelsInt(50.0f, getContext().getResources().getDisplayMetrics()));
    }

    public final void showMirrorLayer() {
        ensurePanelLayer(MIRROR_LAYER_NAME, new AndroidPanelLayer.Spec(MIRROR_LAYER_NAME, 210, 415, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.virtualobjects.VirtualObjectsPanelApp$showMirrorLayer$mainLayerViewCreator$1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            @NotNull
            public String name() {
                return "virtual_objects_panelmirror";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            @NotNull
            public View createView(@NotNull Context context) {
                Intrinsics.checkNotNullParameter(context, "context");
                return this.this$0.createMirrorLayerView(context);
            }
        });
        VirtualObjectsIpcUtils virtualObjectsIpcUtils = VirtualObjectsIpcUtils.INSTANCE;
        FrameCommandChannel commandChannel = getCommandChannel();
        Intrinsics.checkNotNullExpressionValue(commandChannel, "commandChannel");
        virtualObjectsIpcUtils.setLayerOrigin(MIRROR_LAYER_NAME, commandChannel);
        setLayerTranslationInPixels(MIRROR_LAYER_NAME, DensityUtils.dipToPixelsInt(0.0f, getContext().getResources().getDisplayMetrics()), DensityUtils.dipToPixelsInt(50.0f, getContext().getResources().getDisplayMetrics()));
    }

    private final void showControlPanelLayer() {
        ensurePanelLayer("#main", new AndroidPanelLayer.Spec("#main", 300, 100, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.virtualobjects.VirtualObjectsPanelApp$showControlPanelLayer$mainLayerViewCreator$1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            @NotNull
            public String name() {
                return "virtual_objects_panel#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            @Nullable
            public View createView(@Nullable Context context) {
                VirtualObjectsPanelApp virtualObjectsPanelApp = this.this$0;
                Context context2 = virtualObjectsPanelApp.getContext();
                Intrinsics.checkNotNullExpressionValue(context2, "context");
                return virtualObjectsPanelApp.createControlPanelLayerView(context2);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final View createControlPanelLayerView(Context context) {
        ControlPanelViewBinding controlPanelViewBindingInflate = ControlPanelViewBinding.inflate(LayoutInflater.from(context));
        Intrinsics.checkNotNullExpressionValue(controlPanelViewBindingInflate, "inflate(inflator)");
        View root = controlPanelViewBindingInflate.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.virtualobjects.ControlPanelView");
        setControlPanelView((ControlPanelView) root);
        getControlPanelView().initialize(this, controlPanelViewBindingInflate);
        return getControlPanelView();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final View createPortalLayerView(Context context) {
        VirtualObjectsViewBinding virtualObjectsViewBindingInflate = VirtualObjectsViewBinding.inflate(LayoutInflater.from(context));
        Intrinsics.checkNotNullExpressionValue(virtualObjectsViewBindingInflate, "inflate(inflator)");
        View root = virtualObjectsViewBindingInflate.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.virtualobjects.PortalDoorView");
        setPortalDoorView((PortalDoorView) root);
        getPortalDoorView().initialize(this, virtualObjectsViewBindingInflate);
        String environmentArg = getEnvironmentArg("uri");
        String str = environmentArg;
        if (!(str == null || str.length() == 0)) {
            onDeepLink(context.getPackageName(), environmentArg);
        }
        return getPortalDoorView();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final View createMirrorLayerView(Context context) {
        MirrorObjectsViewBinding mirrorObjectsViewBindingInflate = MirrorObjectsViewBinding.inflate(LayoutInflater.from(context));
        Intrinsics.checkNotNullExpressionValue(mirrorObjectsViewBindingInflate, "inflate(inflator)");
        View root = mirrorObjectsViewBindingInflate.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.virtualobjects.MirrorView");
        setMirrorView((MirrorView) root);
        getMirrorView().initialize(this, mirrorObjectsViewBindingInflate);
        String environmentArg = getEnvironmentArg("uri");
        String str = environmentArg;
        if (!(str == null || str.length() == 0)) {
            onDeepLink(context.getPackageName(), environmentArg);
        }
        return getMirrorView();
    }

    private final int getPanelThemeId() {
        return new OCTheme(getShellFeatureSets().hasFeature(ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2)).getThemeId(getContext());
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    @CalledByNative
    public void onForeground() {
        super.onForeground();
        PortalDoorView portalDoorView = getPortalDoorView();
        if (portalDoorView != null) {
            portalDoorView.setVisibility(0);
        }
        PortalDoorView portalDoorView2 = getPortalDoorView();
        if (portalDoorView2 != null) {
            portalDoorView2.onForeground();
        }
        MirrorView mirrorView = getMirrorView();
        if (mirrorView != null) {
            mirrorView.setVisibility(0);
        }
        MirrorView mirrorView2 = getMirrorView();
        if (mirrorView2 != null) {
            mirrorView2.onForeground();
        }
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    @CalledByNative
    public void onBackground() {
        super.onBackground();
        PortalDoorView portalDoorView = getPortalDoorView();
        if (portalDoorView != null) {
            portalDoorView.setVisibility(8);
        }
        PortalDoorView portalDoorView2 = getPortalDoorView();
        if (portalDoorView2 != null) {
            portalDoorView2.onBackground();
        }
        MirrorView mirrorView = getMirrorView();
        if (mirrorView != null) {
            mirrorView.setVisibility(8);
        }
        MirrorView mirrorView2 = getMirrorView();
        if (mirrorView2 != null) {
            mirrorView2.onBackground();
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    @CalledByNative
    protected void onDeepLink(@Nullable String str, @NotNull String uri) {
        Intrinsics.checkNotNullParameter(uri, "uri");
        super.onDeepLink(str, uri);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        PortalDoorView portalDoorView = getPortalDoorView();
        if (portalDoorView != null) {
            portalDoorView.destroy();
        }
        MirrorView mirrorView = getMirrorView();
        if (mirrorView != null) {
            mirrorView.destroy();
        }
        super.destroy();
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    protected long createNativeInstanceImpl() {
        return nativeCreateInstance(380L, 500L);
    }

    public final void actionNavigate(@NotNull String app, @NotNull String uri) {
        Intrinsics.checkNotNullParameter(app, "app");
        Intrinsics.checkNotNullParameter(uri, "uri");
        getCommandChannel().launch(app, uri);
    }

    /* compiled from: VirtualObjectsPanelApp.kt */
    @Metadata
    private final class VirtualObjectsOcEventHandler implements OCEventHandler {
        public VirtualObjectsOcEventHandler() {
        }

        @Override // com.oculus.ocui.OCEventHandler
        public void onButtonClick() {
            VirtualObjectsPanelApp.this.getCommandChannel().playAudio(SoundType.SELECT);
        }

        @Override // com.oculus.ocui.OCEventHandler
        public void onButtonEnter() {
            VirtualObjectsPanelApp.this.getCommandChannel().playAudio(SoundType.HOVER);
        }

        @Override // com.oculus.ocui.OCEventHandler
        public void onBackButtonClick() {
            VirtualObjectsPanelApp.this.getCommandChannel().playAudio(SoundType.CLOSE);
        }
    }

    public final void quit() {
        PortalDoorView portalDoorView = getPortalDoorView();
        if (portalDoorView != null) {
            portalDoorView.setVisibility(8);
        }
        getCommandChannel().quit();
    }
}
