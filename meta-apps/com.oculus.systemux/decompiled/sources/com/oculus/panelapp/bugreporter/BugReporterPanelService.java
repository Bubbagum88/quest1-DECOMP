package com.oculus.panelapp.bugreporter;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.view.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: BugReporterPanelService.kt */
@Metadata
/* loaded from: classes2.dex */
public final class BugReporterPanelService extends PanelService {
    private final String TAG = LoggingUtil.tag(BugReporterPanelService.class);
    public BugReporterPanelApp app;

    @NotNull
    public final BugReporterPanelApp getApp() {
        BugReporterPanelApp bugReporterPanelApp = this.app;
        if (bugReporterPanelApp != null) {
            return bugReporterPanelApp;
        }
        Intrinsics.throwUninitializedPropertyAccessException("app");
        return null;
    }

    public final void setApp(@NotNull BugReporterPanelApp bugReporterPanelApp) {
        Intrinsics.checkNotNullParameter(bugReporterPanelApp, "<set-?>");
        this.app = bugReporterPanelApp;
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        System.loadLibrary("vrshellbugreporterpanel");
        super.onCreate();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    protected long createNativePanelAppInstance(@NotNull Surface panelSurface, @NotNull Map<String, ? extends Surface> multiSurface, @NotNull Bundle panelBundle) {
        Intrinsics.checkNotNullParameter(panelSurface, "panelSurface");
        Intrinsics.checkNotNullParameter(multiSurface, "multiSurface");
        Intrinsics.checkNotNullParameter(panelBundle, "panelBundle");
        Application application = getApplication();
        Intrinsics.checkNotNullExpressionValue(application, "application");
        Context applicationContext = getApplicationContext();
        Intrinsics.checkNotNullExpressionValue(applicationContext, "applicationContext");
        setApp(new BugReporterPanelApp(application, applicationContext, panelSurface, multiSurface, panelBundle));
        return getApp().getNativePointer();
    }
}
