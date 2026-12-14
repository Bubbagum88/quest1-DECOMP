package com.facebook.models;

import X.InterfaceC10980tr;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;

/* loaded from: classes2.dex */
public class VoltronModuleLoaderProxy {
    public final InterfaceC10980tr mVoltronModuleLoader;

    public ListenableFuture loadModule() {
        InterfaceC10980tr interfaceC10980tr = this.mVoltronModuleLoader;
        if (interfaceC10980tr != null) {
            return interfaceC10980tr.loadModule();
        }
        SettableFuture settableFuture = new SettableFuture();
        settableFuture.set(new VoltronLoadingResult(true, true));
        return settableFuture;
    }

    public boolean requireLoad() {
        InterfaceC10980tr interfaceC10980tr = this.mVoltronModuleLoader;
        if (interfaceC10980tr == null) {
            return false;
        }
        return interfaceC10980tr.requireLoad();
    }

    public VoltronModuleLoaderProxy(InterfaceC10980tr interfaceC10980tr) {
        this.mVoltronModuleLoader = interfaceC10980tr;
    }
}
