package com.oculus.lifecycleaware.viewmodel;

import android.annotation.SuppressLint;
import androidx.annotation.NonNull;
import kotlin.C01530Ep;
import kotlin.C0Em;
import kotlin.InterfaceC01510En;
import kotlin.InterfaceC01540Er;

@SuppressLint({"NonNullAnnotationDetector"})
/* loaded from: classes2.dex */
public class LifecycleAwareViewModelProvider extends C01530Ep {
    public static final String TAG = "LifecycleAwareViewModelProvider";
    public final InterfaceC01540Er mCurrentOwner;
    public final InterfaceC01510En mFactory;

    @Override // kotlin.C01530Ep
    @NonNull
    @SuppressLint({"ReflectionMethodUse", "StringFormatUse"})
    public <T extends C0Em> T get(@NonNull Class<T> cls) {
        PanelAppViewModelProvider storeParent;
        InterfaceC01510En interfaceC01510En;
        if (this.mCurrentOwner.getViewModelStore() instanceof LifecycleAwareViewModelStore) {
            LifecycleAwareViewModelStore lifecycleAwareViewModelStore = (LifecycleAwareViewModelStore) this.mCurrentOwner.getViewModelStore();
            if (lifecycleAwareViewModelStore.hasParent() && (storeParent = lifecycleAwareViewModelStore.getStoreParent()) != null && (storeParent.getViewModelStore() instanceof LifecycleAwareViewModelStore) && ((LifecycleAwareViewModelStore) storeParent.getViewModelStore()).containsViewModel(cls) && (interfaceC01510En = this.mFactory) != null) {
                return (T) storeParent.acquireViewModel(cls, interfaceC01510En);
            }
        }
        return (T) super.get(cls);
    }

    public LifecycleAwareViewModelProvider(@NonNull InterfaceC01540Er interfaceC01540Er, @NonNull InterfaceC01510En interfaceC01510En) {
        super(interfaceC01540Er, interfaceC01510En);
        this.mCurrentOwner = interfaceC01540Er;
        this.mFactory = interfaceC01510En;
    }

    public LifecycleAwareViewModelProvider(@NonNull InterfaceC01540Er interfaceC01540Er) {
        super(interfaceC01540Er);
        this.mCurrentOwner = interfaceC01540Er;
        this.mFactory = null;
    }
}
