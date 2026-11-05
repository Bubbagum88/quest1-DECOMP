package com.oculus.panelapp.destinationui;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.view.Surface;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: DestinationUiPanelService.kt */
@Metadata
/* loaded from: classes2.dex */
public final class DestinationUiPanelService extends PanelService {
    private DestinationUiPanelApp app;

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        System.loadLibrary("destinationuipanel");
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
        this.app = new DestinationUiPanelApp(application, applicationContext, panelSurface, multiSurface, panelBundle);
        DestinationUiPanelApp destinationUiPanelApp = this.app;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("app");
            destinationUiPanelApp = null;
        }
        return destinationUiPanelApp.getNativePointer();
    }
}
