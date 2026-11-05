package com.oculus.lifecycleaware.viewmodel;

import androidx.annotation.NonNull;
import androidx.lifecycle.ViewModel;
import androidx.lifecycle.ViewModelProvider;
import androidx.lifecycle.ViewModelStoreOwner;

/* loaded from: classes.dex */
public interface PanelAppViewModelProvider extends ViewModelStoreOwner {
    <T extends ViewModel> T acquireViewModel(@NonNull Class<T> cls, ViewModelProvider.Factory factory);

    boolean hasViewModel(Class<? extends ViewModel> cls);
}
