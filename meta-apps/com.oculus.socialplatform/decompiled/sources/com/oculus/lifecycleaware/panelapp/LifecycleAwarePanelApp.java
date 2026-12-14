package com.oculus.lifecycleaware.panelapp;

import android.annotation.SuppressLint;
import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.view.Surface;
import androidx.annotation.CallSuper;
import androidx.annotation.NonNull;
import androidx.core.content.FileProvider;
import com.oculus.annotations.CalledByNative;
import com.oculus.lifecycleaware.viewmodel.LifecycleAwareViewModelProvider;
import com.oculus.lifecycleaware.viewmodel.LifecycleAwareViewModelStore;
import com.oculus.lifecycleaware.viewmodel.PanelAppViewModelProvider;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.FrameCommandChannel;
import java.util.Map;
import kotlin.C0EV;
import kotlin.C0EW;
import kotlin.C0EY;
import kotlin.C0Em;
import kotlin.C0Eq;
import kotlin.C0vB;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.InterfaceC01510En;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public abstract class LifecycleAwarePanelApp extends AndroidPanelApp implements C0EY, PanelAppViewModelProvider {
    public static final String TAG = "LifecycleAwarePanelApp";
    public final BackgroundThreadExecutor mBgThreadExecutor;
    public final C0vB mLifecycleRegistry;
    public final UiThreadExecutor mUiThreadExecutor;
    public final LifecycleAwareViewModelStore mViewModelStore;

    public abstract long createNativeInstanceImpl();

    @Override // com.oculus.lifecycleaware.viewmodel.PanelAppViewModelProvider
    @SuppressLint({"ReflectionMethodUse", "NonNullAnnotationDetector"})
    public <T extends C0Em> T acquireViewModel(@NonNull Class<T> cls, InterfaceC01510En interfaceC01510En) {
        return (T) new LifecycleAwareViewModelProvider(this, interfaceC01510En).get(cls);
    }

    public void destroyLifecycle() {
        this.mLifecycleRegistry.A07(C0EV.DESTROYED);
    }

    public BackgroundThreadExecutor getBgThreadExecutor() {
        return this.mBgThreadExecutor;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public FrameCommandChannel getCommandChannel() {
        return this.mFrameCommandChannel;
    }

    @Override // kotlin.C0EY
    public C0EW getLifecycle() {
        return this.mLifecycleRegistry;
    }

    public UiThreadExecutor getUiThreadExecutor() {
        return this.mUiThreadExecutor;
    }

    @Override // kotlin.InterfaceC01540Er
    @NonNull
    public C0Eq getViewModelStore() {
        return this.mViewModelStore;
    }

    @Override // com.oculus.lifecycleaware.viewmodel.PanelAppViewModelProvider
    public boolean hasViewModel(Class<? extends C0Em> cls) {
        return this.mViewModelStore.containsViewModel(cls);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    @CallSuper
    public void onBackground() {
        this.mLifecycleRegistry.A07(C0EV.CREATED);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    @CallSuper
    public void onForeground() {
        this.mLifecycleRegistry.A07(C0EV.RESUMED);
    }

    public void prepareLifecycleToShow() {
        this.mLifecycleRegistry.A07(C0EV.RESUMED);
    }

    public LifecycleAwarePanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mLifecycleRegistry = new C0vB(this);
        this.mViewModelStore = new LifecycleAwareViewModelStore(this);
        this.mUiThreadExecutor = UiThreadExecutor.getInstance(this);
        this.mBgThreadExecutor = BackgroundThreadExecutor.getInstance(this);
        prepareLifecycleToShow();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final long createNativeInstance() {
        return createNativeInstanceImpl();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    @CallSuper
    public void destroy() {
        super.destroy();
    }

    @CalledByNative
    public final void preDestroy() {
        destroyLifecycle();
    }

    public void setPanelTitle(String str) {
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put(FileProvider.DISPLAYNAME_FIELD, str);
            C1Gc.A1R(this, A11);
        } catch (JSONException e) {
            throw C1Ge.A0e("Invalid control bar configuration.", e);
        }
    }
}
