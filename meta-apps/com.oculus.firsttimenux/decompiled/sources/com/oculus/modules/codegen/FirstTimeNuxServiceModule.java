package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.common.build.BuildConfig;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class FirstTimeNuxServiceModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "FirstTimeNuxServiceModule";

    protected abstract void connectToWifiImpl(String str, String str2);

    protected abstract String handleQRCodePayloadImpl();

    protected abstract void launchHandsPrivacyVersionSyncWorkImpl();

    protected abstract void launchPrivacyConsentAcceptanceSyncWorkImpl();

    protected abstract String marshallJSConstantServiceType();

    protected abstract void onAccessTokenImpl(String str, Resolver<Void> resolver);

    protected abstract void rebootHmdImpl();

    public void shutdownModule() {
    }

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("connectToWifi", "ss"));
        arrayList.add(new Pair("handleQRCodePayload", "-"));
        arrayList.add(new Pair("launchHandsPrivacyVersionSyncWork", BuildConfig.PROVIDER_SUFFIX));
        arrayList.add(new Pair("launchPrivacyConsentAcceptanceSyncWork", BuildConfig.PROVIDER_SUFFIX));
        arrayList.add(new Pair("onAccessToken", "+sii"));
        arrayList.add(new Pair("rebootHmd", BuildConfig.PROVIDER_SUFFIX));
        return arrayList;
    }

    protected final String marshallJSConstants() {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("SERVICE_TYPE", marshallJSConstantServiceType());
        } catch (JSONException unused) {
        }
        return jSONObject.toString();
    }

    protected final void connectToWifi(String str, String str2) {
        connectToWifiImpl(str, str2);
    }

    protected final Object handleQRCodePayload() {
        return handleQRCodePayloadImpl();
    }

    protected final void launchHandsPrivacyVersionSyncWork() {
        launchHandsPrivacyVersionSyncWorkImpl();
    }

    protected final void launchPrivacyConsentAcceptanceSyncWork() {
        launchPrivacyConsentAcceptanceSyncWorkImpl();
    }

    protected final void onAccessToken(String str, int i, int i2) {
        onAccessTokenImpl(str, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void rebootHmd() {
        rebootHmdImpl();
    }
}
