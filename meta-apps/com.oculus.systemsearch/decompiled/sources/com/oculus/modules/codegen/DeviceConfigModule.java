package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class DeviceConfigModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "DeviceConfigModule";

    public static class a extends d {
        public List a;

        public static final a a(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            a aVar = new a();
            JSONArray optJSONArray = jSONObject.optJSONArray("paramNames");
            ArrayList arrayList = new ArrayList();
            for (int i = 0; i < optJSONArray.length(); i++) {
                arrayList.add(optJSONArray.optString(i));
            }
            aVar.a = arrayList;
            return aVar;
        }

        @Override // com.oculus.modules.codegen.d
        public final JSONObject a() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("paramNames", d.d(this.a));
            } catch (JSONException unused) {
            }
            return jSONObject;
        }
    }

    public static class b extends d {
        public JSONObject a;
        public String b;
        public JSONObject c;

        @Override // com.oculus.modules.codegen.d
        public final JSONObject a() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("newValue", this.a);
                jSONObject.put("paramName", this.b);
                jSONObject.put("previousValue", this.c);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }
    }

    protected static final List describe() {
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

    protected final void emitOnSubscriptionParamChanged(b bVar) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DeviceConfigModule_onSubscriptionParamChanged", String.valueOf(bVar.a()));
    }

    public final void emitOnSubscriptionPrefetched(a aVar) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DeviceConfigModule_onSubscriptionPrefetched", String.valueOf(aVar.a()));
    }

    public final void emitOnSubscriptionSuccess(String str) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DeviceConfigModule_onSubscriptionSuccess", String.valueOf(str));
    }

    public final void emitOnSubscriptionUpdate(String str) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DeviceConfigModule_onSubscriptionUpdate", String.valueOf(str));
    }

    protected final Object getBoolean(String str) {
        return Boolean.valueOf(getBooleanImpl(str));
    }

    protected abstract boolean getBooleanImpl(String str);

    protected final void getDeviceBoolean(String str, int i, int i2) {
        getDeviceBooleanImpl(str, i.b(this, i, i2));
    }

    protected abstract void getDeviceBooleanImpl(String str, h hVar);

    protected final void getDeviceDouble(String str, int i, int i2) {
        getDeviceDoubleImpl(str, i.b(this, i, i2));
    }

    protected abstract void getDeviceDoubleImpl(String str, h hVar);

    protected final void getDeviceLong(String str, int i, int i2) {
        getDeviceLongImpl(str, i.b(this, i, i2));
    }

    protected abstract void getDeviceLongImpl(String str, h hVar);

    protected final void getDeviceString(String str, int i, int i2) {
        getDeviceStringImpl(str, i.b(this, i, i2));
    }

    protected abstract void getDeviceStringImpl(String str, h hVar);

    protected final Object getDouble(String str) {
        return Double.valueOf(getDoubleImpl(str));
    }

    protected abstract double getDoubleImpl(String str);

    protected final Object getLong(String str) {
        return Double.valueOf(getLongImpl(str));
    }

    protected abstract double getLongImpl(String str);

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected final Object getString(String str) {
        return getStringImpl(str);
    }

    protected abstract String getStringImpl(String str);

    protected final String marshallJSConstants() {
        return null;
    }

    protected final void prefetch(JSONObject jSONObject) {
        prefetchImpl(a.a(jSONObject));
    }

    protected abstract void prefetchImpl(a aVar);

    public void shutdownModule() {
    }

    protected final Object subscribe(boolean z) {
        return Boolean.valueOf(subscribeImpl(z));
    }

    protected abstract boolean subscribeImpl(boolean z);
}
