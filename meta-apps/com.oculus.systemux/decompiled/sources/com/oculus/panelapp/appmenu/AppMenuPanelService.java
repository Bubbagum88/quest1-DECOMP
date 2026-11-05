package com.oculus.panelapp.appmenu;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.view.Surface;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: AppMenuPanelService.kt */
@Metadata
/* loaded from: classes.dex */
public final class AppMenuPanelService extends PanelService {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @DoNotStrip
    private static final String TAG = AppMenuPanelService.class.getSimpleName();

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        System.loadLibrary("appmenupanel");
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
        return new AppMenuPanelApp(application, applicationContext, panelSurface, multiSurface, panelBundle).getNativePointer();
    }

    /* compiled from: AppMenuPanelService.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
