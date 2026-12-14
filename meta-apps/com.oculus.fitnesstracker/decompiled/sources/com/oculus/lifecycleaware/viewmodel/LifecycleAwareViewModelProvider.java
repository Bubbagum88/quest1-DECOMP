package com.oculus.lifecycleaware.viewmodel;

import X.C0CN;
import X.C0CO;
import X.C0CQ;
import X.C0CS;

/* loaded from: classes2.dex */
public class LifecycleAwareViewModelProvider extends C0CQ {
    public static final String TAG = "LifecycleAwareViewModelProvider";
    public final C0CS mCurrentOwner;
    public final C0CO mFactory;

    @Override // X.C0CQ
    public C0CN get(Class cls) {
        PanelAppViewModelProvider storeParent;
        C0CO c0co;
        if (this.mCurrentOwner.getViewModelStore() instanceof LifecycleAwareViewModelStore) {
            LifecycleAwareViewModelStore lifecycleAwareViewModelStore = (LifecycleAwareViewModelStore) this.mCurrentOwner.getViewModelStore();
            if (lifecycleAwareViewModelStore.hasParent() && (storeParent = lifecycleAwareViewModelStore.getStoreParent()) != null && (storeParent.getViewModelStore() instanceof LifecycleAwareViewModelStore) && ((LifecycleAwareViewModelStore) storeParent.getViewModelStore()).containsViewModel(cls) && (c0co = this.mFactory) != null) {
                return storeParent.acquireViewModel(cls, c0co);
            }
        }
        return super.get(cls);
    }

    public LifecycleAwareViewModelProvider(C0CS c0cs) {
        super(c0cs);
        this.mCurrentOwner = c0cs;
        this.mFactory = null;
    }

    public LifecycleAwareViewModelProvider(C0CS c0cs, C0CO c0co) {
        super(c0cs, c0co);
        this.mCurrentOwner = c0cs;
        this.mFactory = c0co;
    }
}
