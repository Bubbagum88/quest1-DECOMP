package com.oculus.lifecycleaware.viewmodel;

import androidx.annotation.NonNull;
import kotlin.C0Em;
import kotlin.InterfaceC01510En;
import kotlin.InterfaceC01540Er;

/* loaded from: classes2.dex */
public interface PanelAppViewModelProvider extends InterfaceC01540Er {
    <T extends C0Em> T acquireViewModel(@NonNull Class<T> cls, InterfaceC01510En interfaceC01510En);

    boolean hasViewModel(Class<? extends C0Em> cls);
}
