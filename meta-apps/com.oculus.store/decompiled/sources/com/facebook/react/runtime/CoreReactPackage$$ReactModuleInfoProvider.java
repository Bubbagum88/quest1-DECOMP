package com.facebook.react.runtime;

import X.AnonymousClass000;
import X.C21810zr;
import X.InterfaceC18230sO;
import com.facebook.redex.annotations.IgnoreStringLiterals;
import java.util.HashMap;
import java.util.Map;

@IgnoreStringLiterals
/* loaded from: classes.dex */
public class CoreReactPackage$$ReactModuleInfoProvider implements InterfaceC18230sO {
    @Override // X.InterfaceC18230sO
    public final Map<String, C21810zr> A99() {
        HashMap mapA0w = AnonymousClass000.A0w();
        C21810zr.A00("PlatformConstants", mapA0w);
        C21810zr.A00("DeviceInfo", mapA0w);
        C21810zr.A00("DevMenu", mapA0w);
        C21810zr.A00("DevSettings", mapA0w);
        C21810zr.A00("SourceCode", mapA0w);
        C21810zr.A00("LogBox", mapA0w);
        C21810zr.A00("DeviceEventManager", mapA0w);
        C21810zr.A00("ExceptionsManager", mapA0w);
        C21810zr.A00("HeadlessJsTaskSupport", mapA0w);
        return mapA0w;
    }
}
