package com.oculus.presence.modulemanager;

import com.oculus.presence.modules.interfaces.IModule;

/* loaded from: classes2.dex */
public final class ModuleWrapper {
    public final IModule mModule;

    public void unrequireModule() {
    }

    public IModule requireModule() {
        return this.mModule;
    }

    public ModuleWrapper(String str, IModule iModule) {
        this.mModule = iModule;
    }
}
