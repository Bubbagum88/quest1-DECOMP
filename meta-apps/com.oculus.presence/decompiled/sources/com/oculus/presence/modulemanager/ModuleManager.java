package com.oculus.presence.modulemanager;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00170Hu;
import com.oculus.presence.modules.interfaces.IModule;
import java.util.Map;

/* loaded from: classes2.dex */
public final class ModuleManager {
    public static final Map mModulesLookup = AnonymousClass001.A11();

    public static void unrequire(Class cls) {
    }

    public static IModule getModule(Class cls) {
        return (IModule) mModulesLookup.get(cls.getName());
    }

    public static ModuleWrapper getModuleWrapper(String str) {
        IModule iModule = (IModule) mModulesLookup.get(str);
        if (iModule != null) {
            return new ModuleWrapper(str, iModule);
        }
        throw AnonymousClass003.A0P(C00170Hu.A0B("Module ", str, " is not registered yet"));
    }

    public static void register(IModule iModule) {
        mModulesLookup.putIfAbsent(AnonymousClass000.A0i(iModule), iModule);
    }

    public static IModule require(Class cls) {
        return getModule(cls);
    }
}
