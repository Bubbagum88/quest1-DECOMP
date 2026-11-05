package com.oculus.video;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.view.Surface;
import android.view.View;
import androidx.annotation.CallSuper;
import com.oculus.annotations.CalledByNative;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.video.MediaApp;
import com.oculus.video.util.ProjectionDetection;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import java.util.Map;
import kotlin.Metadata;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Reflection;
import kotlinx.coroutines.CompletableJob;
import kotlinx.coroutines.CoroutineName;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.Dispatchers;
import kotlinx.coroutines.Job;
import kotlinx.coroutines.JobKt__JobKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ImmersiveMediaPanelApp.kt */
@Metadata
/* loaded from: classes2.dex */
public abstract class ImmersiveMediaPanelApp extends LifecycleAwarePanelApp implements MediaApp, CoroutineScope {

    @NotNull
    private final CompletableJob job;

    @NotNull
    private final MediaApp.Bridge mediaBridge;

    @NotNull
    public abstract Function1<String, AndroidPanelLayer.Spec> getDefaultLayerSpec();

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ImmersiveMediaPanelApp(@NotNull Application application, @NotNull Context context, @NotNull Surface panelSurface, @NotNull Map<String, ? extends Surface> multiSurface, @Nullable Bundle bundle) throws ClassNotFoundException {
        super(application, context, panelSurface, multiSurface, bundle);
        Intrinsics.checkNotNullParameter(application, "application");
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelSurface, "panelSurface");
        Intrinsics.checkNotNullParameter(multiSurface, "multiSurface");
        this.mediaBridge = new MediaApp.Bridge(this);
        this.job = JobKt__JobKt.Job$default(null, 1, null);
        ProjectionDetection.INSTANCE.init(application);
    }

    @Override // com.oculus.video.MediaApp
    @NotNull
    public MediaApp.Bridge getMediaBridge() {
        return this.mediaBridge;
    }

    @Override // kotlinx.coroutines.CoroutineScope
    @NotNull
    public CoroutineContext getCoroutineContext() {
        return Dispatchers.getDefault().plus(this.job).plus(new CoroutineName("ImmersiveMediaPanelAppContext"));
    }

    @NotNull
    public AndroidPanelLayer ensureLayer(@NotNull final String layer, @NotNull final Function1<? super Context, ? extends View> creator, @Nullable AndroidPanelLayer.Spec spec) {
        Intrinsics.checkNotNullParameter(layer, "layer");
        Intrinsics.checkNotNullParameter(creator, "creator");
        AndroidPanelLayer panelLayer = getPanelLayer(layer);
        if (panelLayer != null) {
            return panelLayer;
        }
        if (spec == null) {
            spec = getDefaultLayerSpec().invoke(layer);
        }
        AndroidPanelLayer androidPanelLayerEnsurePanelLayer = ensurePanelLayer(layer, spec, new AndroidPanelApp.ViewCreator() { // from class: com.oculus.video.ImmersiveMediaPanelApp$ensureLayer$viewCreator$1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            @NotNull
            public View createView(@NotNull Context context) {
                Intrinsics.checkNotNullParameter(context, "context");
                return creator.invoke(context);
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            @NotNull
            public String name() {
                return Reflection.getOrCreateKotlinClass(this.getClass()).getSimpleName() + layer;
            }
        });
        if (androidPanelLayerEnsurePanelLayer != null) {
            return androidPanelLayerEnsurePanelLayer;
        }
        throw new IllegalStateException("Can't create new PanelLayer [" + layer + "], AndroidPanelApp is already destroyed.");
    }

    @Override // com.oculus.video.MediaApp
    @Nullable
    public AndroidPanelLayer findLayer(@NotNull String layer) {
        Intrinsics.checkNotNullParameter(layer, "layer");
        return getPanelLayer(layer);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void setLayerSize(@NotNull AndroidPanelLayer layer, int i, int i2) {
        Intrinsics.checkNotNullParameter(layer, "layer");
        super.setLayerSize(layer, i, i2);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panels.GenericInputListener
    public boolean onActionButton() {
        MediaApp.Bridge.onActionButton$default(getMediaBridge(), null, 1, null);
        return true;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(@Nullable String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        getMediaBridge().onFrame(str, f, f2, j, j2, f3, f4, f5);
        super.frame(str, f, f2, j, j2, f3, f4, f5);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected boolean handleGenericMessage(@Nullable String str) {
        if (getMediaBridge().handleGenericMessage(str)) {
            return true;
        }
        return super.handleGenericMessage(str);
    }

    @Override // com.oculus.video.MediaApp
    @CalledByNative
    public void handleVideoStatusMessage(@Nullable String str, int i, int i2, boolean z, float f, boolean z2, boolean z3, int i3, int i4, @Nullable String str2) {
        getMediaBridge().handleVideoStatusMessage(str, i, i2, z, f, z2, z3, i3, i4, str2);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    @CallSuper
    public void destroy() {
        super.destroy();
        Job.DefaultImpls.cancel$default(this.job, null, 1, null);
    }
}
