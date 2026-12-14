package com.oculus.lifecycleaware.viewmodel;

import X.C0CN;
import X.C0CO;
import X.C0CS;

/* loaded from: classes2.dex */
public interface PanelAppViewModelProvider extends C0CS {
    C0CN acquireViewModel(Class cls, C0CO c0co);

    boolean hasViewModel(Class cls);
}
