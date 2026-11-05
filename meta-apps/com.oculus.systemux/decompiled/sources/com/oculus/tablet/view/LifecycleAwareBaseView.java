package com.oculus.tablet.view;

import android.annotation.SuppressLint;
import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LifecycleRegistry;
import androidx.lifecycle.ViewModel;
import androidx.lifecycle.ViewModelProvider;
import androidx.lifecycle.ViewModelStore;
import androidx.lifecycle.ViewModelStoreOwner;
import com.oculus.lifecycleaware.viewmodel.LifecycleAwareViewModelProvider;
import com.oculus.lifecycleaware.viewmodel.LifecycleAwareViewModelStore;
import com.oculus.lifecycleaware.viewmodel.PanelAppViewModelProvider;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.Locale;

@SuppressLint({"NonNullAnnotationDetector"})
/* loaded from: classes.dex */
public abstract class LifecycleAwareBaseView extends BaseView implements LifecycleOwner, ViewModelStoreOwner {
    private static final String TAG = "LifecycleAwareBaseView";
    private final LifecycleAwareViewModelStore mAwareViewModelStore;
    private final LifecycleRegistry mLifecycleRegistry;

    public void onCreateView(AndroidPanelApp androidPanelApp, ViewDataBinding viewDataBinding) {
    }

    public void onCreateView(AndroidPanelApp androidPanelApp, ViewDataBinding viewDataBinding, String str) {
    }

    protected void onDestroyView() {
    }

    protected void onHideView() {
    }

    protected void onShowView(String str) {
    }

    public LifecycleAwareBaseView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mLifecycleRegistry = new LifecycleRegistry(this);
        this.mAwareViewModelStore = new LifecycleAwareViewModelStore(this);
    }

    @Override // androidx.lifecycle.LifecycleOwner
    @NonNull
    public Lifecycle getLifecycle() {
        return this.mLifecycleRegistry;
    }

    @Override // androidx.lifecycle.ViewModelStoreOwner
    @NonNull
    public ViewModelStore getViewModelStore() {
        return this.mAwareViewModelStore;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.oculus.tablet.view.BaseView
    public final void initialize(AndroidPanelApp androidPanelApp, ViewDataBinding viewDataBinding) {
        super.initialize(androidPanelApp, viewDataBinding);
        if (androidPanelApp instanceof PanelAppViewModelProvider) {
            this.mAwareViewModelStore.setParentStoreOwner((PanelAppViewModelProvider) androidPanelApp);
        }
        prepareLifecycleToShow();
        onCreateView(androidPanelApp, viewDataBinding);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void initialize(AndroidPanelApp androidPanelApp, ViewDataBinding viewDataBinding, String str) {
        super.initialize(androidPanelApp, viewDataBinding);
        if (androidPanelApp instanceof PanelAppViewModelProvider) {
            this.mAwareViewModelStore.setParentStoreOwner((PanelAppViewModelProvider) androidPanelApp);
        }
        prepareLifecycleToShow();
        onCreateView(androidPanelApp, viewDataBinding, str);
    }

    @Override // com.oculus.tablet.view.BaseView
    /* renamed from: onShow */
    public final void lambda$onShow$11$AndroidSettingsView(String str) {
        super.lambda$onShow$11$AndroidSettingsView(str);
        Log.v(TAG, String.format(Locale.ROOT, "Lifecycle moving from %s to %s", this.mLifecycleRegistry.getCurrentState(), Lifecycle.State.RESUMED));
        this.mLifecycleRegistry.setCurrentState(Lifecycle.State.RESUMED);
        onShowView(str);
    }

    @Override // com.oculus.tablet.view.BaseView
    public final void onHide() {
        onHideView();
        Log.v(TAG, String.format(Locale.ROOT, "Lifecycle moving from %s to %s", this.mLifecycleRegistry.getCurrentState(), Lifecycle.State.CREATED));
        this.mLifecycleRegistry.setCurrentState(Lifecycle.State.CREATED);
    }

    @Override // com.oculus.tablet.view.BaseView
    public final void destroy() {
        onDestroyView();
        destroyLifecycle();
    }

    public <T extends ViewModel> T acquireViewModel(@NonNull Class<T> cls, ViewModelProvider.Factory factory) {
        return (T) new LifecycleAwareViewModelProvider(this, factory).get(cls);
    }

    public boolean hasViewModel(Class<? extends ViewModel> cls) {
        return ((LifecycleAwareViewModelStore) getViewModelStore()).containsViewModel(cls);
    }

    public void resume() {
        this.mLifecycleRegistry.setCurrentState(Lifecycle.State.RESUMED);
    }

    void prepareLifecycleToShow() {
        this.mLifecycleRegistry.setCurrentState(Lifecycle.State.RESUMED);
        Log.v(TAG, String.format(Locale.ROOT, "PanelApp initial lifecycle started and moved from state INITIALIZED to state %s", this.mLifecycleRegistry.getCurrentState()));
    }

    void destroyLifecycle() {
        this.mLifecycleRegistry.setCurrentState(Lifecycle.State.DESTROYED);
        Log.v(TAG, String.format(Locale.ROOT, "PanelApp lifecycle moved to final state: %s", this.mLifecycleRegistry.getCurrentState()));
    }
}
