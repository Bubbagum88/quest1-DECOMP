package com.oculus.lifecycleaware.view;

import X.AnonymousClass000;
import X.C0C7;
import X.C0C8;
import X.C0CA;
import X.C0CN;
import X.C0CO;
import X.C0CR;
import X.C0SB;
import X.C0vR;
import android.content.Context;
import android.util.AttributeSet;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.lifecycleaware.viewmodel.LifecycleAwareViewModelProvider;
import com.oculus.lifecycleaware.viewmodel.LifecycleAwareViewModelStore;
import com.oculus.lifecycleaware.viewmodel.PanelAppViewModelProvider;
import com.oculus.vrshell.panels.AndroidPanelApp;

/* loaded from: classes2.dex */
public abstract class LifecycleAwareBaseView extends ConstraintLayout implements C0CA, PanelAppViewModelProvider, BaseViewLifecycle {
    public static final String TAG = "LifecycleAwareBaseView";
    public final LifecycleAwareViewModelStore mAwareViewModelStore;
    public final C0SB mLifecycleRegistry;

    public abstract void onCreateView(AndroidPanelApp androidPanelApp, C0vR c0vR);

    public abstract void onDestroyView();

    public abstract void onHideView();

    public abstract void onShowView(String str);

    @Override // com.oculus.lifecycleaware.viewmodel.PanelAppViewModelProvider
    public C0CN acquireViewModel(Class cls, C0CO c0co) {
        return new LifecycleAwareViewModelProvider(this, c0co).get(cls);
    }

    @Override // com.oculus.lifecycleaware.view.BaseViewLifecycle
    public final void destroy() {
        throw AnonymousClass000.A0I("onDestroyView");
    }

    public void destroyLifecycle() {
        this.mLifecycleRegistry.A07(C0C7.DESTROYED);
    }

    @Override // com.oculus.lifecycleaware.viewmodel.PanelAppViewModelProvider
    public boolean hasViewModel(Class cls) {
        return this.mAwareViewModelStore.containsViewModel(cls);
    }

    @Override // com.oculus.lifecycleaware.view.BaseViewLifecycle
    public final void initialize(AndroidPanelApp androidPanelApp, C0vR c0vR) {
        if (androidPanelApp instanceof LifecycleAwarePanelApp) {
            this.mAwareViewModelStore.setParentStoreOwner((LifecycleAwarePanelApp) androidPanelApp);
        }
        prepareLifecycleToShow();
        throw AnonymousClass000.A0I("onCreateView");
    }

    @Override // com.oculus.lifecycleaware.view.BaseViewLifecycle
    public final void onHide() {
        throw AnonymousClass000.A0I("onHideView");
    }

    @Override // com.oculus.lifecycleaware.view.BaseViewLifecycle
    public final void onShow(String str) {
        this.mLifecycleRegistry.A07(C0C7.RESUMED);
        throw AnonymousClass000.A0I("onShowView");
    }

    public void prepareLifecycleToShow() {
        this.mLifecycleRegistry.A07(C0C7.RESUMED);
    }

    public LifecycleAwareBaseView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mLifecycleRegistry = new C0SB(this);
        this.mAwareViewModelStore = new LifecycleAwareViewModelStore(this);
    }

    @Override // X.C0CA
    public C0C8 getLifecycle() {
        return this.mLifecycleRegistry;
    }

    @Override // X.C0CS
    public C0CR getViewModelStore() {
        return this.mAwareViewModelStore;
    }
}
