package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class DeviceEnvironmentModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "DeviceEnvironmentModule";

    protected abstract void getDeviceEnvironmentHeadersImpl(Resolver<DeviceEnvironmentHeadersType> resolver);

    protected abstract DeviceEnvironmentBlobType marshallJSConstantEnvironment();

    protected abstract boolean marshallJSConstantIsDeviceUnlocked();

    public void shutdownModule() {
    }

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("getDeviceEnvironmentHeaders", "+ii"));
        return arrayList;
    }

    protected final String marshallJSConstants() {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("ENVIRONMENT", marshallJSConstantEnvironment().convertToJSONObject());
            jSONObject.put("IS_DEVICE_UNLOCKED", marshallJSConstantIsDeviceUnlocked());
        } catch (JSONException unused) {
        }
        return jSONObject.toString();
    }

    protected final void getDeviceEnvironmentHeaders(int i, int i2) {
        getDeviceEnvironmentHeadersImpl(ResolverFactory.createParcelResolver(this, i, i2));
    }

    public static class DeviceEnvironmentBlobType extends NativeModuleParcel {
        public String deviceId;
        public String deviceLocale;
        public String deviceName;
        public String deviceSerial;
        public double deviceTypeHash;
        public String osVersionName;
        public String packageName;
        public String userAgent;
        public String versionCode;
        public String versionName;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("deviceId", this.deviceId);
                jSONObject.put("deviceLocale", this.deviceLocale);
                jSONObject.put("deviceName", this.deviceName);
                jSONObject.put("deviceSerial", this.deviceSerial);
                jSONObject.put("deviceTypeHash", this.deviceTypeHash);
                jSONObject.put("osVersionName", this.osVersionName);
                jSONObject.put("packageName", this.packageName);
                jSONObject.put("userAgent", this.userAgent);
                jSONObject.put("versionCode", this.versionCode);
                jSONObject.put("versionName", this.versionName);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.deviceId = jSONObject.optString("deviceId");
            this.deviceLocale = jSONObject.optString("deviceLocale");
            this.deviceName = jSONObject.optString("deviceName");
            this.deviceSerial = jSONObject.optString("deviceSerial");
            this.deviceTypeHash = jSONObject.optDouble("deviceTypeHash", 0.0d);
            this.osVersionName = jSONObject.optString("osVersionName");
            this.packageName = jSONObject.optString("packageName");
            this.userAgent = jSONObject.optString("userAgent");
            this.versionCode = jSONObject.optString("versionCode");
            this.versionName = jSONObject.optString("versionName");
        }

        public static final DeviceEnvironmentBlobType makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            DeviceEnvironmentBlobType deviceEnvironmentBlobType = new DeviceEnvironmentBlobType();
            deviceEnvironmentBlobType.setFromJSONObject(jSONObject);
            return deviceEnvironmentBlobType;
        }
    }

    public static class DeviceEnvironmentHeadersType extends NativeModuleParcel {
        public String Accept_Language;
        public String User_Agent;
        public String X_ANDROID_ID;
        public String X_Build_Model;
        public String X_Build_Number;
        public String X_Build_Version_Incremental;
        public String X_OC_Selected_Headset_Serial;
        public String X_OC_VrShell_Build_Name;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("Accept-Language", this.Accept_Language);
                jSONObject.put("User-Agent", this.User_Agent);
                jSONObject.put("X-ANDROID-ID", this.X_ANDROID_ID);
                jSONObject.put("X-Build-Model", this.X_Build_Model);
                jSONObject.put("X-Build-Number", this.X_Build_Number);
                jSONObject.put("X-Build-Version-Incremental", this.X_Build_Version_Incremental);
                jSONObject.put("X-OC-Selected-Headset-Serial", this.X_OC_Selected_Headset_Serial);
                jSONObject.put("X-OC-VrShell-Build-Name", this.X_OC_VrShell_Build_Name);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.Accept_Language = jSONObject.optString("Accept-Language");
            this.User_Agent = jSONObject.optString("User-Agent");
            this.X_ANDROID_ID = jSONObject.optString("X-ANDROID-ID");
            this.X_Build_Model = jSONObject.optString("X-Build-Model");
            this.X_Build_Number = jSONObject.optString("X-Build-Number");
            this.X_Build_Version_Incremental = jSONObject.optString("X-Build-Version-Incremental");
            this.X_OC_Selected_Headset_Serial = jSONObject.optString("X-OC-Selected-Headset-Serial");
            this.X_OC_VrShell_Build_Name = jSONObject.optString("X-OC-VrShell-Build-Name");
        }

        public static final DeviceEnvironmentHeadersType makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            DeviceEnvironmentHeadersType deviceEnvironmentHeadersType = new DeviceEnvironmentHeadersType();
            deviceEnvironmentHeadersType.setFromJSONObject(jSONObject);
            return deviceEnvironmentHeadersType;
        }
    }
}
