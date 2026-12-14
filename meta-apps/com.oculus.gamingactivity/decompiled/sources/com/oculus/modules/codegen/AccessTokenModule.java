package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public abstract class AccessTokenModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "AccessTokenModule";

    protected abstract void fetchAccessTokenImpl(Resolver<String> resolver);

    protected abstract void fetchDeviceScopedAccessTokenImpl(Resolver<String> resolver);

    protected abstract void fetchFRLAccessTokenImpl(Resolver<String> resolver);

    protected abstract void fetchOtherAccessTokenForFRLBlockingImpl(String str, Resolver<String> resolver);

    protected abstract void invalidateAccessTokenImpl(String str, Resolver<Void> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    public void shutdownModule() {
    }

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("fetchAccessToken", "+ii"));
        arrayList.add(new Pair("fetchDeviceScopedAccessToken", "+ii"));
        arrayList.add(new Pair("fetchFRLAccessToken", "+ii"));
        arrayList.add(new Pair("fetchOtherAccessTokenForFRLBlocking", "+sii"));
        arrayList.add(new Pair("invalidateAccessToken", "+sii"));
        return arrayList;
    }

    protected final void fetchAccessToken(int i, int i2) {
        fetchAccessTokenImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void fetchDeviceScopedAccessToken(int i, int i2) {
        fetchDeviceScopedAccessTokenImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void fetchFRLAccessToken(int i, int i2) {
        fetchFRLAccessTokenImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void fetchOtherAccessTokenForFRLBlocking(String str, int i, int i2) {
        fetchOtherAccessTokenForFRLBlockingImpl(str, ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void invalidateAccessToken(String str, int i, int i2) {
        invalidateAccessTokenImpl(str, ResolverFactory.createVoidResolver(this, i, i2));
    }
}
