package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.authapi.AuthPrivateContract;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class AccessTokenModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "AccessTokenModule";

    protected abstract void fetchAccessTokenImpl(Resolver<String> resolver);

    protected abstract void fetchAccountAccessTokenImpl(NativeAccount nativeAccount, Resolver<String> resolver);

    protected abstract void fetchDeviceScopedAccessTokenImpl(Resolver<String> resolver);

    protected abstract void fetchFRLAccessTokenImpl(Resolver<String> resolver);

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
        arrayList.add(new Pair("fetchAccountAccessToken", "+jii"));
        arrayList.add(new Pair("fetchDeviceScopedAccessToken", "+ii"));
        arrayList.add(new Pair("fetchFRLAccessToken", "+ii"));
        arrayList.add(new Pair("invalidateAccessToken", "+sii"));
        return arrayList;
    }

    protected final void fetchAccessToken(int i, int i2) {
        fetchAccessTokenImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void fetchAccountAccessToken(JSONObject jSONObject, int i, int i2) {
        fetchAccountAccessTokenImpl(NativeAccount.makeFromJSONObject(jSONObject), ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void fetchDeviceScopedAccessToken(int i, int i2) {
        fetchDeviceScopedAccessTokenImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void fetchFRLAccessToken(int i, int i2) {
        fetchFRLAccessTokenImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void invalidateAccessToken(String str, int i, int i2) {
        invalidateAccessTokenImpl(str, ResolverFactory.createVoidResolver(this, i, i2));
    }

    public static class NativeAccount extends NativeModuleParcel {
        public String name;
        public String type;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                String str = this.name;
                if (str != null) {
                    jSONObject.put("name", str);
                }
                jSONObject.put(AuthPrivateContract.EXTRA_TYPE, this.type);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.name = jSONObject.isNull("name") ? null : jSONObject.optString("name");
            this.type = jSONObject.optString(AuthPrivateContract.EXTRA_TYPE);
        }

        public static final NativeAccount makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            NativeAccount nativeAccount = new NativeAccount();
            nativeAccount.setFromJSONObject(jSONObject);
            return nativeAccount;
        }
    }
}
