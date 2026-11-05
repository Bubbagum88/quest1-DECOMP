package com.oculus.panelapp.bugreporter;

import android.app.Application;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTheme;
import com.oculus.panelapp.bugreporter.util.BugReporterUtil;
import com.oculus.systemdialog.DialogManager;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.ShellFeatureSets;
import com.oculus.vrshell.panels.SoundType;
import com.oculus.vrshell.util.CallerInfoHelper;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: BugReporterPanelApp.kt */
@Metadata
/* loaded from: classes.dex */
public final class BugReporterPanelApp extends LifecycleAwarePanelApp implements OCEventHandler {

    @NotNull
    public static final String BUG_REPORT_VIDEO_BUFFER_FILE_NAME = "video_buffer_bug_report";

    @NotNull
    public static final String FILE_NAME_KEY = "fileName";
    private static final int MAIN_LAYER_HEIGHT = 500;
    private static final int MAIN_LAYER_WIDTH = 368;

    @NotNull
    public static final String SYSTEM_ACTIVITIES_VIDEOBUFFER_SAVE_ACTION = "com.oculus.systemactivities.VIDEO_BUFFER_SAVE_H264_FILE_ACTION";

    @NotNull
    public static final String SYSTEM_DRIVER_PACKAGE_NAME = "com.oculus.systemdriver";

    @NotNull
    public static final String SYSTEM_UX_PACKAGE_NAME = "com.oculus.systemux";

    @NotNull
    public static final String SYSTEM_UX_SET_VIDEO_BUFFER_ACTION = "com.oculus.systemux.action.SET_VIDEO_BUFFER";

    @NotNull
    public static final String URI_KEY = "URI";

    @NotNull
    public static final String VIDEO_BUFFER_CALLER_DOMAIN = "com.oculus.capture.SurfaceBroadcast:sendBroadcast";

    @NotNull
    private final DialogManager dialogManager;

    @Nullable
    private BugReporterView mainView;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(BugReporterPanelApp.class);

    private final native long nativeCreateInstance(long j, long j2);

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BugReporterPanelApp(@NotNull Application application, @NotNull Context context, @NotNull Surface panelSurface, @NotNull Map<String, ? extends Surface> multiSurface, @NotNull Bundle panelBundle) {
        super(application, context, panelSurface, multiSurface, panelBundle);
        Intrinsics.checkNotNullParameter(application, "application");
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelSurface, "panelSurface");
        Intrinsics.checkNotNullParameter(multiSurface, "multiSurface");
        Intrinsics.checkNotNullParameter(panelBundle, "panelBundle");
        this.dialogManager = new DialogManager();
        broadcastBugReportVideoBufferIntent(context);
        showMainLayer();
    }

    @NotNull
    public final DialogManager getDialogManager() {
        return this.dialogManager;
    }

    private final int getPanelThemeId() {
        return new OCTheme(getShellFeatureSets().hasFeature(ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2)).getThemeId(getContext());
    }

    private final void showMainLayer() {
        ensurePanelLayer("#main", new AndroidPanelLayer.Spec("#main", 368, 500, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.bugreporter.BugReporterPanelApp$showMainLayer$mainLayerViewCreator$1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            @NotNull
            public String name() {
                return "bug_reporter#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            @Nullable
            public View createView(@NotNull Context context) {
                Intrinsics.checkNotNullParameter(context, "context");
                return this.this$0.createMainLayerView(context);
            }
        });
    }

    public final boolean getIsControlBarEnabled() {
        return getShellFeatureSets().hasFeature(ShellFeatureSets.FEATURE_SET_CONTROL_BAR_V1);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final View createMainLayerView(Context context) {
        if (this.mainView != null) {
            throw new UnsupportedOperationException("Trying to recreate main layer!");
        }
        View viewInflate = LayoutInflater.from(context).inflate(R.layout.bugreporter_panel, (ViewGroup) null);
        Intrinsics.checkNotNull(viewInflate, "null cannot be cast to non-null type com.oculus.panelapp.bugreporter.BugReporterView");
        this.mainView = (BugReporterView) viewInflate;
        BugReporterView bugReporterView = this.mainView;
        if (bugReporterView != null) {
            bugReporterView.initialize(this);
        }
        attachDefaultKeyboardHandler(this.mainView);
        return this.mainView;
    }

    private final void broadcastBugReportVideoBufferIntent(Context context) {
        Intent intent = new Intent(SYSTEM_ACTIVITIES_VIDEOBUFFER_SAVE_ACTION);
        intent.setPackage("com.oculus.systemdriver");
        intent.putExtra(FILE_NAME_KEY, BUG_REPORT_VIDEO_BUFFER_FILE_NAME);
        try {
            context.sendOrderedBroadcast(CallerInfoHelper.attachCallerInfo(intent, context, VIDEO_BUFFER_CALLER_DOMAIN), null, new BroadcastReceiver() { // from class: com.oculus.panelapp.bugreporter.BugReporterPanelApp.broadcastBugReportVideoBufferIntent.1
                @Override // android.content.BroadcastReceiver
                public void onReceive(@NotNull Context context2, @Nullable Intent intent2) {
                    Intrinsics.checkNotNullParameter(context2, "context");
                    Bundle resultExtras = getResultExtras(true);
                    if (resultExtras == null) {
                        Log.w(BugReporterPanelApp.TAG, "Null bundle");
                        return;
                    }
                    String string = resultExtras.getString(BugReporterPanelApp.URI_KEY);
                    Log.d(BugReporterPanelApp.TAG, "URI= " + string);
                    Intent intent3 = new Intent(BugReporterPanelApp.SYSTEM_UX_SET_VIDEO_BUFFER_ACTION);
                    intent3.setPackage("com.oculus.systemux");
                    intent3.putExtra(BugReporterPanelApp.URI_KEY, string);
                    context2.sendBroadcast(intent3);
                }
            }, null, -1, null, null);
        } catch (NullPointerException e) {
            Log.e(TAG, "Error getting the file  --> ", e);
        }
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() {
        super.onForeground();
        Log.i(TAG, "BugReporter foregrounded");
        BugReporterView bugReporterView = this.mainView;
        if (bugReporterView == null) {
            return;
        }
        bugReporterView.setVisibility(0);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onBackground() {
        super.onBackground();
        Log.i(TAG, "BugReporter backgrounded");
        BugReporterView bugReporterView = this.mainView;
        if (bugReporterView == null) {
            return;
        }
        bugReporterView.setVisibility(8);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        BugReporterUtil bugReportUtil;
        super.destroy();
        Log.i(TAG, "BugReporter destroyed");
        BugReporterView bugReporterView = this.mainView;
        if (bugReporterView == null || (bugReportUtil = bugReporterView.getBugReportUtil()) == null) {
            return;
        }
        bugReportUtil.cancelReport();
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    protected long createNativeInstanceImpl() {
        return nativeCreateInstance(0L, 0L);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panels.GenericInputListener
    public boolean onBackButton() {
        BugReporterView bugReporterView = this.mainView;
        Boolean boolValueOf = bugReporterView != null ? Boolean.valueOf(bugReporterView.onControllerBackButton()) : null;
        if (boolValueOf == null || !boolValueOf.booleanValue()) {
            return true;
        }
        getCommandChannel().playAudio(SoundType.CLOSE);
        return true;
    }

    public final void actionQuitAndHide() {
        BugReporterView bugReporterView = this.mainView;
        if (bugReporterView != null) {
            bugReporterView.setVisibility(8);
        }
        getCommandChannel().quit();
    }

    public final void actionNavigate(@NotNull SystemUXRoute route, @NotNull String uri) {
        Intrinsics.checkNotNullParameter(route, "route");
        Intrinsics.checkNotNullParameter(uri, "uri");
        String strPath = route.path();
        Intrinsics.checkNotNullExpressionValue(strPath, "route.path()");
        actionNavigate(strPath, uri);
    }

    public final void actionNavigate(@NotNull String app, @NotNull String uri) {
        Intrinsics.checkNotNullParameter(app, "app");
        Intrinsics.checkNotNullParameter(uri, "uri");
        Log.i(TAG, "actionNavigate - App:  " + app + ", Uri:  " + uri);
        getCommandChannel().launch(app, uri);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onButtonClick() {
        getCommandChannel().playAudio(SoundType.SELECT);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onButtonEnter() {
        getCommandChannel().playAudio(SoundType.HOVER);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onBackButtonClick() {
        getCommandChannel().playAudio(SoundType.CLOSE);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(@NotNull String inputLayerName, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        Intrinsics.checkNotNullParameter(inputLayerName, "inputLayerName");
        super.frame(inputLayerName, f, f2, j, j2, f3, f4, f5);
        String dialogIPC = this.dialogManager.getDialogIPC();
        if (dialogIPC != null) {
            getCommandChannel().sendCommand(dialogIPC);
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onSystemDialogResult(@NotNull String dialogResultJsonString) {
        Intrinsics.checkNotNullParameter(dialogResultJsonString, "dialogResultJsonString");
        this.dialogManager.handleSystemDialogResult(dialogResultJsonString);
    }

    /* compiled from: BugReporterPanelApp.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
