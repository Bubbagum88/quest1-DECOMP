package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public abstract class AccessTokenModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "AccessTokenModule";

    protected static final List describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("fetchAccessToken", "+ii"));
        arrayList.add(new Pair("fetchDeviceScopedAccessToken", "+ii"));
        return arrayList;
    }

    protected final void fetchAccessToken(int i, int i2) {
        fetchAccessTokenImpl(i.b(this, i, i2));
    }

    protected abstract void fetchAccessTokenImpl(h hVar);

    protected final void fetchDeviceScopedAccessToken(int i, int i2) {
        fetchDeviceScopedAccessTokenImpl(i.b(this, i, i2));
    }

    protected abstract void fetchDeviceScopedAccessTokenImpl(h hVar);

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected final String marshallJSConstants() {
        return null;
    }

    public void shutdownModule() {
    }
}
