package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.common.build.BuildConfig;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public abstract class CompanionServerModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "CompanionServerModule";

    protected abstract void isPinSetImpl(Resolver<Boolean> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    protected abstract void setPinImpl(String str, Resolver<Boolean> resolver);

    public void shutdownModule() {
    }

    protected abstract void wipeDataImpl();

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("isPinSet", "+ii"));
        arrayList.add(new Pair("setPin", "+sii"));
        arrayList.add(new Pair("wipeData", BuildConfig.PROVIDER_SUFFIX));
        return arrayList;
    }

    protected final void isPinSet(int i, int i2) {
        isPinSetImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void setPin(String str, int i, int i2) {
        setPinImpl(str, ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void wipeData() {
        wipeDataImpl();
    }
}
