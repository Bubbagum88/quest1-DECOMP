package com.oculus.panelapp.virtualobjects;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.view.Surface;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: VirtualObjectsPanelService.kt */
@Metadata
/* loaded from: classes2.dex */
public final class VirtualObjectsPanelService extends PanelService {
    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        System.loadLibrary("virtualobjectspanel");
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
        return new VirtualObjectsPanelApp(application, applicationContext, panelSurface, multiSurface, panelBundle).getNativePointer();
    }
}
