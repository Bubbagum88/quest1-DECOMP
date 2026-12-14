package com.oculus.modules.codegen;

import android.content.Context;
import android.util.Pair;
import com.oculus.panellib.modules.AbstractBroadcastReceiverModule;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class LanguageModule extends AbstractBroadcastReceiverModule {
    protected static final String MODULE_NAME = "LanguageModule";

    protected abstract void getDeviceLocaleImpl(Resolver<String> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    protected abstract void setDeviceLocaleImpl(String str, String str2, Resolver<Void> resolver);

    protected void shutdownModuleImpl() {
    }

    public LanguageModule(Context context) {
        super(context);
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        List<Pair<String, String>> describe = AbstractBroadcastReceiverModule.describe();
        describe.add(new Pair<>("getDeviceLocale", "+ii"));
        describe.add(new Pair<>("setDeviceLocale", "+ssii"));
        return describe;
    }

    protected final void emitOnDeviceLocaleChanged(Locale locale) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "LanguageModule_onDeviceLocaleChanged", String.valueOf(locale.convertToJSONObject()));
    }

    protected final void getDeviceLocale(int i, int i2) {
        getDeviceLocaleImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void setDeviceLocale(String str, String str2, int i, int i2) {
        setDeviceLocaleImpl(str, str2, ResolverFactory.createVoidResolver(this, i, i2));
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule, com.oculus.panellib.modules.EarlyDestroyable
    public final void shutdownModule() {
        super.shutdownModule();
        shutdownModuleImpl();
    }

    public static class Locale extends NativeModuleParcel {
        public String country;
        public String language;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("country", this.country);
                jSONObject.put("language", this.language);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.country = jSONObject.optString("country");
            this.language = jSONObject.optString("language");
        }

        public static final Locale makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            Locale locale = new Locale();
            locale.setFromJSONObject(jSONObject);
            return locale;
        }
    }
}
