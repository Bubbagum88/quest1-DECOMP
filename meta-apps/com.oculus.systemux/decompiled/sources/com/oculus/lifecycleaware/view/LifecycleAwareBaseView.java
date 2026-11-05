package com.oculus.lifecycleaware.view;

import android.annotation.SuppressLint;
import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LifecycleRegistry;
import androidx.lifecycle.ViewModel;
import androidx.lifecycle.ViewModelProvider;
import androidx.lifecycle.ViewModelStore;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.lifecycleaware.viewmodel.LifecycleAwareViewModelProvider;
import com.oculus.lifecycleaware.viewmodel.LifecycleAwareViewModelStore;
import com.oculus.lifecycleaware.viewmodel.PanelAppViewModelProvider;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.Locale;

@SuppressLint({"NonNullAnnotationDetector"})
/* loaded from: classes.dex */
public abstract class LifecycleAwareBaseView extends ConstraintLayout implements LifecycleOwner, BaseViewLifecycle, PanelAppViewModelProvider {
    private static final String TAG = "LifecycleAwareBaseView";
    private final LifecycleAwareViewModelStore mAwareViewModelStore;
    private final LifecycleRegistry mLifecycleRegistry;

    protected abstract void onCreateView(AndroidPanelApp androidPanelApp, ViewDataBinding viewDataBinding);

    protected abstract void onDestroyView();

    protected abstract void onHideView();

    protected abstract void onShowView(String str);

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

    @Override // com.oculus.lifecycleaware.view.BaseViewLifecycle
    public final void initialize(AndroidPanelApp androidPanelApp, ViewDataBinding viewDataBinding) {
        if (androidPanelApp instanceof LifecycleAwarePanelApp) {
            this.mAwareViewModelStore.setParentStoreOwner((LifecycleAwarePanelApp) androidPanelApp);
        }
        prepareLifecycleToShow();
        onCreateView(androidPanelApp, viewDataBinding);
    }

    @Override // com.oculus.lifecycleaware.view.BaseViewLifecycle
    public final void onShow(String str) {
        Log.v(TAG, String.format(Locale.ROOT, "Lifecycle moving from %s to %s", this.mLifecycleRegistry.getCurrentState(), Lifecycle.State.RESUMED));
        this.mLifecycleRegistry.setCurrentState(Lifecycle.State.RESUMED);
        onShowView(str);
    }

    @Override // com.oculus.lifecycleaware.view.BaseViewLifecycle
    public final void onHide() {
        onHideView();
        Log.v(TAG, String.format(Locale.ROOT, "Lifecycle moving from %s to %s", this.mLifecycleRegistry.getCurrentState(), Lifecycle.State.CREATED));
        this.mLifecycleRegistry.setCurrentState(Lifecycle.State.CREATED);
    }

    @Override // com.oculus.lifecycleaware.view.BaseViewLifecycle
    public final void destroy() {
        onDestroyView();
        destroyLifecycle();
    }

    @Override // com.oculus.lifecycleaware.viewmodel.PanelAppViewModelProvider
    public <T extends ViewModel> T acquireViewModel(@NonNull Class<T> cls, ViewModelProvider.Factory factory) {
        return (T) new LifecycleAwareViewModelProvider(this, factory).get(cls);
    }

    @Override // com.oculus.lifecycleaware.viewmodel.PanelAppViewModelProvider
    public boolean hasViewModel(Class<? extends ViewModel> cls) {
        return ((LifecycleAwareViewModelStore) getViewModelStore()).containsViewModel(cls);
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
