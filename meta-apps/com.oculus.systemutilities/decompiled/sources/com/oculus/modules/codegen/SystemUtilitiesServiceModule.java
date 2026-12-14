package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class SystemUtilitiesServiceModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "SystemUtilitiesServiceModule";

    protected abstract void getDeviceTypeImpl(Resolver<String> resolver);

    protected abstract void getFBAccessTokenImpl(Resolver<String> resolver);

    protected abstract void getMetaAccessTokenImpl(Resolver<String> resolver);

    protected abstract ServiceType marshallJSConstantServiceType();

    protected abstract void onAccessTokenImpl(String str, Resolver<Void> resolver);

    public void shutdownModule() {
    }

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("getDeviceType", "+ii"));
        arrayList.add(new Pair("getFBAccessToken", "+ii"));
        arrayList.add(new Pair("getMetaAccessToken", "+ii"));
        arrayList.add(new Pair("onAccessToken", "+sii"));
        return arrayList;
    }

    public enum ServiceType {
        ABUSE,
        FILE_MANAGER,
        LEGACY_SOCIAL,
        PRIVACY_SETTINGS,
        PROFILE_PHOTO,
        SHARE_SHEET;

        public static ServiceType getEnum(String str) {
            return valueOf(str);
        }
    }

    protected final String marshallJSConstants() {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("SERVICE_TYPE", marshallJSConstantServiceType().name());
        } catch (JSONException unused) {
        }
        return jSONObject.toString();
    }

    protected final void getDeviceType(int i, int i2) {
        getDeviceTypeImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void getFBAccessToken(int i, int i2) {
        getFBAccessTokenImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void getMetaAccessToken(int i, int i2) {
        getMetaAccessTokenImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void onAccessToken(String str, int i, int i2) {
        onAccessTokenImpl(str, ResolverFactory.createVoidResolver(this, i, i2));
    }
}
