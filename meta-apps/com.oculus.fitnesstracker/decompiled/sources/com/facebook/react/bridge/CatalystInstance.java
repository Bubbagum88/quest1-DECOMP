package com.facebook.react.bridge;

import X.C0fI;
import X.EnumC06450fL;
import X.InterfaceC06410fG;
import X.InterfaceC06460fM;
import X.InterfaceC06570fe;
import X.InterfaceC06590fh;

/* loaded from: classes.dex */
public interface CatalystInstance extends InterfaceC06410fG, InterfaceC06460fM, InterfaceC06570fe {
    void callFunction(String str, String str2, NativeArray nativeArray);

    void destroy();

    C0fI getJSIModule(EnumC06450fL enumC06450fL);

    JavaScriptModule getJSModule(Class cls);

    NativeModule getNativeModule(Class cls);

    NativeModule getNativeModule(String str);

    RuntimeExecutor getRuntimeExecutor();

    RuntimeScheduler getRuntimeScheduler();

    @Override // X.InterfaceC06460fM
    void invokeCallback(int i, InterfaceC06590fh interfaceC06590fh);
}
