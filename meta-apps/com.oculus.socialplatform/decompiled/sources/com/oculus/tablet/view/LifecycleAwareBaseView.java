package com.oculus.tablet.view;

import android.annotation.SuppressLint;
import android.content.Context;
import android.util.AttributeSet;
import androidx.annotation.NonNull;
import com.oculus.lifecycleaware.viewmodel.LifecycleAwareViewModelProvider;
import com.oculus.lifecycleaware.viewmodel.LifecycleAwareViewModelStore;
import com.oculus.lifecycleaware.viewmodel.PanelAppViewModelProvider;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.C0EV;
import kotlin.C0EW;
import kotlin.C0EY;
import kotlin.C0Em;
import kotlin.C0Eq;
import kotlin.C0vB;
import kotlin.C3xa;
import kotlin.InterfaceC01510En;
import kotlin.InterfaceC01540Er;

@SuppressLint({"NonNullAnnotationDetector"})
/* loaded from: classes2.dex */
public abstract class LifecycleAwareBaseView extends BaseView implements C0EY, InterfaceC01540Er {
    public static final String TAG = "LifecycleAwareBaseView";
    public final LifecycleAwareViewModelStore mAwareViewModelStore;
    public final C0vB mLifecycleRegistry;

    public void onCreateView(AndroidPanelApp androidPanelApp, C3xa c3xa) {
    }

    public void onCreateView(AndroidPanelApp androidPanelApp, C3xa c3xa, String str) {
    }

    public void onDestroyView() {
    }

    public void onHideView() {
    }

    public void onShowView(String str) {
    }

    public <T extends C0Em> T acquireViewModel(@NonNull Class<T> cls, InterfaceC01510En interfaceC01510En) {
        return (T) new LifecycleAwareViewModelProvider(this, interfaceC01510En).get(cls);
    }

    public void destroyLifecycle() {
        this.mLifecycleRegistry.A07(C0EV.DESTROYED);
    }

    @Override // kotlin.C0EY
    @NonNull
    public C0EW getLifecycle() {
        return this.mLifecycleRegistry;
    }

    @Override // kotlin.InterfaceC01540Er
    @NonNull
    public C0Eq getViewModelStore() {
        return this.mAwareViewModelStore;
    }

    public boolean hasViewModel(Class<? extends C0Em> cls) {
        return this.mAwareViewModelStore.containsViewModel(cls);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void initialize(AndroidPanelApp androidPanelApp, C3xa c3xa, String str) {
        this.mPanelApp = androidPanelApp;
        markUsed();
        if (androidPanelApp instanceof PanelAppViewModelProvider) {
            this.mAwareViewModelStore.setParentStoreOwner((PanelAppViewModelProvider) androidPanelApp);
        }
        prepareLifecycleToShow();
    }

    public void prepareLifecycleToShow() {
        this.mLifecycleRegistry.A07(C0EV.RESUMED);
    }

    public void resume() {
        this.mLifecycleRegistry.A07(C0EV.RESUMED);
    }

    public LifecycleAwareBaseView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mLifecycleRegistry = new C0vB(this);
        this.mAwareViewModelStore = new LifecycleAwareViewModelStore(this);
    }

    @Override // com.oculus.tablet.view.BaseView
    public final void destroy() {
        onDestroyView();
        destroyLifecycle();
    }

    @Override // com.oculus.tablet.view.BaseView
    public final void onHide() {
        onHideView();
        this.mLifecycleRegistry.A07(C0EV.CREATED);
    }

    @Override // com.oculus.tablet.view.BaseView
    public final void onShow(String str) {
        super.onShow(str);
        this.mLifecycleRegistry.A07(C0EV.RESUMED);
        onShowView(str);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.oculus.tablet.view.BaseView
    public final void initialize(AndroidPanelApp androidPanelApp, C3xa c3xa) {
        this.mPanelApp = androidPanelApp;
        markUsed();
        if (androidPanelApp instanceof PanelAppViewModelProvider) {
            this.mAwareViewModelStore.setParentStoreOwner((PanelAppViewModelProvider) androidPanelApp);
        }
        prepareLifecycleToShow();
        onCreateView(androidPanelApp, c3xa);
    }
}
