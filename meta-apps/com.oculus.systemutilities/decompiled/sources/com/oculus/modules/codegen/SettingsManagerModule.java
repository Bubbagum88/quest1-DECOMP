package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public abstract class SettingsManagerModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "SettingsManagerModule";

    protected abstract void getStringImpl(String str, String str2, Resolver<String> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    protected abstract void setStringImpl(String str, String str2, Resolver<Void> resolver);

    public void shutdownModule() {
    }

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("getString", "+ssii"));
        arrayList.add(new Pair("setString", "+ssii"));
        return arrayList;
    }

    protected final void getString(String str, String str2, int i, int i2) {
        getStringImpl(str, str2, ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void setString(String str, String str2, int i, int i2) {
        setStringImpl(str, str2, ResolverFactory.createVoidResolver(this, i, i2));
    }
}
