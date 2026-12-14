package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class DeviceConfigModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "DeviceConfigModule";

    protected abstract boolean getBooleanImpl(String str);

    protected abstract void getDeviceBooleanImpl(String str, Resolver<Boolean> resolver);

    protected abstract void getDeviceDoubleImpl(String str, Resolver<Double> resolver);

    protected abstract void getDeviceLongImpl(String str, Resolver<Double> resolver);

    protected abstract void getDeviceStringImpl(String str, Resolver<String> resolver);

    protected abstract double getDoubleImpl(String str);

    protected abstract double getLongImpl(String str);

    protected abstract String getStringImpl(String str);

    protected final String marshallJSConstants() {
        return null;
    }

    protected abstract void prefetchImpl(ConfigParamList configParamList);

    public void shutdownModule() {
    }

    protected abstract boolean subscribeImpl(boolean z);

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("getBoolean", "-s"));
        arrayList.add(new Pair("getDeviceBoolean", "+sii"));
        arrayList.add(new Pair("getDeviceDouble", "+sii"));
        arrayList.add(new Pair("getDeviceLong", "+sii"));
        arrayList.add(new Pair("getDeviceString", "+sii"));
        arrayList.add(new Pair("getDouble", "-s"));
        arrayList.add(new Pair("getLong", "-s"));
        arrayList.add(new Pair("getString", "-s"));
        arrayList.add(new Pair("prefetch", "j"));
        arrayList.add(new Pair("subscribe", "-b"));
        return arrayList;
    }

    public final void emitOnSubscriptionFailure(String str) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DeviceConfigModule_onSubscriptionFailure", String.valueOf(str));
    }

    protected final void emitOnSubscriptionParamChanged(ParamChangedInfo paramChangedInfo) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DeviceConfigModule_onSubscriptionParamChanged", String.valueOf(paramChangedInfo.convertToJSONObject()));
    }

    public final void emitOnSubscriptionPrefetched(ConfigParamList configParamList) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DeviceConfigModule_onSubscriptionPrefetched", String.valueOf(configParamList.convertToJSONObject()));
    }

    public final void emitOnSubscriptionSuccess(String str) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DeviceConfigModule_onSubscriptionSuccess", String.valueOf(str));
    }

    protected final Object getBoolean(String str) {
        return Boolean.valueOf(getBooleanImpl(str));
    }

    protected final void getDeviceBoolean(String str, int i, int i2) {
        getDeviceBooleanImpl(str, ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void getDeviceDouble(String str, int i, int i2) {
        getDeviceDoubleImpl(str, ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void getDeviceLong(String str, int i, int i2) {
        getDeviceLongImpl(str, ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void getDeviceString(String str, int i, int i2) {
        getDeviceStringImpl(str, ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final Object getDouble(String str) {
        return Double.valueOf(getDoubleImpl(str));
    }

    protected final Object getLong(String str) {
        return Double.valueOf(getLongImpl(str));
    }

    protected final Object getString(String str) {
        return getStringImpl(str);
    }

    protected final void prefetch(JSONObject jSONObject) {
        prefetchImpl(ConfigParamList.makeFromJSONObject(jSONObject));
    }

    protected final Object subscribe(boolean z) {
        return Boolean.valueOf(subscribeImpl(z));
    }

    public static class ParamChangedInfo extends NativeModuleParcel {
        public JSONObject newValue;
        public String paramName;
        public JSONObject previousValue;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("newValue", this.newValue);
                jSONObject.put("paramName", this.paramName);
                jSONObject.put("previousValue", this.previousValue);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.newValue = jSONObject.optJSONObject("newValue");
            this.paramName = jSONObject.optString("paramName");
            this.previousValue = jSONObject.optJSONObject("previousValue");
        }

        public static final ParamChangedInfo makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            ParamChangedInfo paramChangedInfo = new ParamChangedInfo();
            paramChangedInfo.setFromJSONObject(jSONObject);
            return paramChangedInfo;
        }
    }

    public static class ConfigParamList extends NativeModuleParcel {
        public List<String> paramNames;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("paramNames", NativeModuleParcel.convertStringListToJSONArray(this.paramNames));
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.paramNames = NativeModuleParcel.convertJSONArrayToStringList(jSONObject.optJSONArray("paramNames"));
        }

        public static final ConfigParamList makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            ConfigParamList configParamList = new ConfigParamList();
            configParamList.setFromJSONObject(jSONObject);
            return configParamList;
        }
    }
}
