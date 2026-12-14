package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.common.build.BuildConfig;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class UserManagerModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "UserManagerModule";

    protected abstract void disableLocalAccountModeImpl();

    protected abstract void enableLocalAccountModeImpl();

    protected abstract void getSelfImpl(Resolver<OculusUserType> resolver);

    protected abstract void isLocalAccountModeEnabledImpl(Resolver<Boolean> resolver);

    protected abstract void launchUnlockPatternImpl(String str);

    protected abstract boolean marshallJSConstantIsPrimaryUser();

    protected abstract void removeSelfImpl(Resolver<Void> resolver);

    public void shutdownModule() {
    }

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("disableLocalAccountMode", BuildConfig.PROVIDER_SUFFIX));
        arrayList.add(new Pair("enableLocalAccountMode", BuildConfig.PROVIDER_SUFFIX));
        arrayList.add(new Pair("getSelf", "+ii"));
        arrayList.add(new Pair("isLocalAccountModeEnabled", "+ii"));
        arrayList.add(new Pair("launchUnlockPattern", "s"));
        arrayList.add(new Pair("removeSelf", "+ii"));
        return arrayList;
    }

    protected final String marshallJSConstants() {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("IS_PRIMARY_USER", marshallJSConstantIsPrimaryUser());
        } catch (JSONException unused) {
        }
        return jSONObject.toString();
    }

    protected final void disableLocalAccountMode() {
        disableLocalAccountModeImpl();
    }

    protected final void enableLocalAccountMode() {
        enableLocalAccountModeImpl();
    }

    protected final void getSelf(int i, int i2) {
        getSelfImpl(ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void isLocalAccountModeEnabled(int i, int i2) {
        isLocalAccountModeEnabledImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void launchUnlockPattern(String str) {
        launchUnlockPatternImpl(str);
    }

    protected final void removeSelf(int i, int i2) {
        removeSelfImpl(ResolverFactory.createVoidResolver(this, i, i2));
    }

    public static class OculusUserType extends NativeModuleParcel {
        public String dateCreated;
        public double id;
        public String name;
        public String pictureUri;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("dateCreated", this.dateCreated);
                jSONObject.put("id", this.id);
                jSONObject.put("name", this.name);
                jSONObject.put("pictureUri", this.pictureUri);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.dateCreated = jSONObject.optString("dateCreated");
            this.id = jSONObject.optDouble("id", 0.0d);
            this.name = jSONObject.optString("name");
            this.pictureUri = jSONObject.optString("pictureUri");
        }

        public static final OculusUserType makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            OculusUserType oculusUserType = new OculusUserType();
            oculusUserType.setFromJSONObject(jSONObject);
            return oculusUserType;
        }
    }
}
