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

    public static class a extends d {
        public String a;
        public String b;
        public String c;
        public double d;
        public String e;
        public String f;
        public String g;
        public String h;
        public double i;
        public String j;

        @Override // com.oculus.modules.codegen.d
        public final JSONObject a() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("deviceId", this.a);
                jSONObject.put("deviceLocale", this.b);
                jSONObject.put("deviceName", this.c);
                jSONObject.put("deviceProductHash", this.d);
                jSONObject.put("deviceSerial", this.e);
                jSONObject.put("osVersionName", this.f);
                jSONObject.put("packageName", this.g);
                jSONObject.put("userAgent", this.h);
                jSONObject.put("versionCode", this.i);
                jSONObject.put("versionName", this.j);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }
    }

    public static class b extends d {
        public String a;
        public String b;
        public String c;
        public String d;
        public String e;
        public String f;
        public String g;
        public String h;

        @Override // com.oculus.modules.codegen.d
        public final JSONObject a() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("Accept-Language", this.a);
                jSONObject.put("User-Agent", this.b);
                jSONObject.put("X-ANDROID-ID", this.c);
                jSONObject.put("X-Build-Model", this.d);
                jSONObject.put("X-Build-Number", this.e);
                jSONObject.put("X-Build-Version-Incremental", this.f);
                jSONObject.put("X-OC-Selected-Headset-Serial", this.g);
                jSONObject.put("X-OC-VrShell-Build-Name", this.h);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }
    }

    protected static final List describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("getDeviceEnvironmentHeaders", "+ii"));
        return arrayList;
    }

    protected final void getDeviceEnvironmentHeaders(int i, int i2) {
        getDeviceEnvironmentHeadersImpl(i.c(this, i, i2));
    }

    protected abstract void getDeviceEnvironmentHeadersImpl(h hVar);

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected abstract a marshallJSConstantEnvironment();

    protected final String marshallJSConstants() {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("ENVIRONMENT", marshallJSConstantEnvironment().a());
        } catch (JSONException unused) {
        }
        return jSONObject.toString();
    }

    public void shutdownModule() {
    }
}
