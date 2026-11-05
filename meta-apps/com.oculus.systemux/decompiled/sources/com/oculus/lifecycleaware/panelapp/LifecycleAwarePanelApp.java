package com.oculus.lifecycleaware.panelapp;

import android.annotation.SuppressLint;
import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import android.view.Surface;
import androidx.annotation.CallSuper;
import androidx.annotation.NonNull;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LifecycleRegistry;
import androidx.lifecycle.ViewModel;
import androidx.lifecycle.ViewModelProvider;
import androidx.lifecycle.ViewModelStore;
import com.oculus.annotations.CalledByNative;
import com.oculus.lifecycleaware.viewmodel.LifecycleAwareViewModelProvider;
import com.oculus.lifecycleaware.viewmodel.LifecycleAwareViewModelStore;
import com.oculus.lifecycleaware.viewmodel.PanelAppViewModelProvider;
import com.oculus.panelapp.controlbar.ControlBarState;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.FrameCommandChannel;
import java.util.Locale;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class LifecycleAwarePanelApp extends AndroidPanelApp implements LifecycleOwner, PanelAppViewModelProvider {
    private static final String TAG = "LifecycleAwarePanelApp";
    protected final BackgroundThreadExecutor mBgThreadExecutor;
    protected final LifecycleRegistry mLifecycleRegistry;
    protected final UiThreadExecutor mUiThreadExecutor;
    protected final LifecycleAwareViewModelStore mViewModelStore;

    protected abstract long createNativeInstanceImpl();

    public LifecycleAwarePanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mLifecycleRegistry = new LifecycleRegistry(this);
        this.mViewModelStore = new LifecycleAwareViewModelStore(this);
        this.mUiThreadExecutor = UiThreadExecutor.getInstance(this);
        this.mBgThreadExecutor = BackgroundThreadExecutor.getInstance(this);
        prepareLifecycleToShow();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected final long createNativeInstance() {
        return createNativeInstanceImpl();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    @CallSuper
    public void onForeground() {
        super.onForeground();
        Lifecycle.State currentState = this.mLifecycleRegistry.getCurrentState();
        this.mLifecycleRegistry.setCurrentState(Lifecycle.State.RESUMED);
        Log.v(TAG, String.format("PanelApp lifecycle moved from state %s to state %s. Moved through events ON_START and ON_RESUMED", currentState, this.mLifecycleRegistry.getCurrentState()));
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public FrameCommandChannel getCommandChannel() {
        return super.getCommandChannel();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    @CallSuper
    public void onBackground() {
        super.onBackground();
        Lifecycle.State currentState = this.mLifecycleRegistry.getCurrentState();
        this.mLifecycleRegistry.setCurrentState(Lifecycle.State.CREATED);
        Log.v(TAG, String.format("PanelApp lifecycle moved from state %s to state %s. Moved through events ON_PAUSE and ON_STOP", currentState, this.mLifecycleRegistry.getCurrentState()));
    }

    @CalledByNative
    public final void preDestroy() {
        destroyLifecycle();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    @CallSuper
    public void destroy() {
        super.destroy();
    }

    @Override // androidx.lifecycle.LifecycleOwner
    public Lifecycle getLifecycle() {
        return this.mLifecycleRegistry;
    }

    @Override // androidx.lifecycle.ViewModelStoreOwner
    @NonNull
    public ViewModelStore getViewModelStore() {
        return this.mViewModelStore;
    }

    @Override // com.oculus.lifecycleaware.viewmodel.PanelAppViewModelProvider
    @SuppressLint({"ReflectionMethodUse", "NonNullAnnotationDetector"})
    public <T extends ViewModel> T acquireViewModel(@NonNull Class<T> cls, ViewModelProvider.Factory factory) {
        return (T) new LifecycleAwareViewModelProvider(this, factory).get(cls);
    }

    @Override // com.oculus.lifecycleaware.viewmodel.PanelAppViewModelProvider
    public boolean hasViewModel(Class<? extends ViewModel> cls) {
        return ((LifecycleAwareViewModelStore) getViewModelStore()).containsViewModel(cls);
    }

    void prepareLifecycleToShow() {
        this.mLifecycleRegistry.setCurrentState(Lifecycle.State.RESUMED);
        Log.v(TAG, String.format("PanelApp initial lifecycle started and moved from state INITIALIZED to state %s", this.mLifecycleRegistry.getCurrentState()));
    }

    void destroyLifecycle() {
        this.mLifecycleRegistry.setCurrentState(Lifecycle.State.DESTROYED);
        Log.v(TAG, String.format("PanelApp lifecycle moved to final state: %s", this.mLifecycleRegistry.getCurrentState()));
    }

    public void setPanelTitle(String str) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put(ControlBarState.CONTROL_BAR_DISPLAY_NAME, str);
            getCommandChannel().sendCommand(String.format(Locale.ROOT, "controlBarState %s", jSONObject.toString()));
        } catch (JSONException e) {
            throw new RuntimeException("Invalid control bar configuration.", e);
        }
    }

    public UiThreadExecutor getUiThreadExecutor() {
        return this.mUiThreadExecutor;
    }

    public BackgroundThreadExecutor getBgThreadExecutor() {
        return this.mBgThreadExecutor;
    }
}
