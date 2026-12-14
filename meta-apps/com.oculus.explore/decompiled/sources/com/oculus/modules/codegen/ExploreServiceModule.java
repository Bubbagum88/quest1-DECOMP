package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class ExploreServiceModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "ExploreServiceModule";

    public enum ServiceType {
        EVENTS,
        EXPLORE
    }

    protected abstract ServiceType marshallJSConstantServiceType();

    protected abstract void onAccessTokenImpl(String str, Resolver<Void> resolver);

    public void shutdownModule() {
    }

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("onAccessToken", "+sii"));
        return arrayList;
    }

    protected final String marshallJSConstants() {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("SERVICE_TYPE", marshallJSConstantServiceType().name());
        } catch (JSONException unused) {
        }
        return jSONObject.toString();
    }

    protected final void onAccessToken(String str, int i, int i2) {
        onAccessTokenImpl(str, ResolverFactory.createVoidResolver(this, i, i2));
    }
}
