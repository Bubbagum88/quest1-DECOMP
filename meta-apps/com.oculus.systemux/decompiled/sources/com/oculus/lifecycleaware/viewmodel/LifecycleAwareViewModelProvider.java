package com.oculus.lifecycleaware.viewmodel;

import android.annotation.SuppressLint;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.lifecycle.ViewModel;
import androidx.lifecycle.ViewModelProvider;
import androidx.lifecycle.ViewModelStoreOwner;
import java.util.Locale;

@SuppressLint({"NonNullAnnotationDetector"})
/* loaded from: classes.dex */
public class LifecycleAwareViewModelProvider extends ViewModelProvider {
    private static final String TAG = "LifecycleAwareViewModelProvider";
    private final ViewModelStoreOwner mCurrentOwner;
    private final ViewModelProvider.Factory mFactory;

    public LifecycleAwareViewModelProvider(@NonNull ViewModelStoreOwner viewModelStoreOwner) {
        super(viewModelStoreOwner);
        this.mCurrentOwner = viewModelStoreOwner;
        this.mFactory = null;
    }

    public LifecycleAwareViewModelProvider(@NonNull ViewModelStoreOwner viewModelStoreOwner, @NonNull ViewModelProvider.Factory factory) {
        super(viewModelStoreOwner, factory);
        this.mCurrentOwner = viewModelStoreOwner;
        this.mFactory = factory;
    }

    @Override // androidx.lifecycle.ViewModelProvider
    @NonNull
    @SuppressLint({"ReflectionMethodUse", "StringFormatUse"})
    public <T extends ViewModel> T get(@NonNull Class<T> cls) {
        Log.v(TAG, String.format(Locale.ROOT, "Getting %s", cls.getSimpleName()));
        if (!(this.mCurrentOwner.getViewModelStore() instanceof LifecycleAwareViewModelStore)) {
            return (T) super.get(cls);
        }
        LifecycleAwareViewModelStore lifecycleAwareViewModelStore = (LifecycleAwareViewModelStore) this.mCurrentOwner.getViewModelStore();
        if (!lifecycleAwareViewModelStore.hasParent()) {
            return (T) super.get(cls);
        }
        PanelAppViewModelProvider storeParent = lifecycleAwareViewModelStore.getStoreParent();
        if (storeParent == null || !(storeParent.getViewModelStore() instanceof LifecycleAwareViewModelStore)) {
            return (T) super.get(cls);
        }
        if (!((LifecycleAwareViewModelStore) storeParent.getViewModelStore()).containsViewModel(cls)) {
            return (T) super.get(cls);
        }
        if (this.mFactory == null) {
            return (T) super.get(cls);
        }
        Log.v(TAG, String.format(Locale.ROOT, "Found an instance of %s in the parent, returning that instance", cls.getSimpleName()));
        return (T) storeParent.acquireViewModel(cls, this.mFactory);
    }
}
