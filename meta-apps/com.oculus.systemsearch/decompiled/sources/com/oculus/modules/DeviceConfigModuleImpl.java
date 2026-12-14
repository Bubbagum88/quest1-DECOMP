package com.oculus.modules;

import android.content.Context;
import android.util.Log;
import com.oculus.modules.codegen.DeviceConfigModule;
import java.util.List;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class DeviceConfigModuleImpl extends DeviceConfigModule {
    private static final String TAG = "DeviceConfigModuleImpl";
    private Context mContext;
    private com.oculus.deviceconfigclient.e mDeviceConfigClient = null;

    public DeviceConfigModuleImpl(Context context) {
        this.mContext = null;
        this.mContext = context;
    }

    private com.oculus.deviceconfigclient.e getDeviceConfigClient() {
        if (this.mDeviceConfigClient == null) {
            this.mDeviceConfigClient = new com.oculus.deviceconfigclient.e(this.mContext);
        }
        return this.mDeviceConfigClient;
    }

    protected final void emitOnSubscriptionParamChanged(JSONObject jSONObject) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DeviceConfigModule_onSubscriptionParamChanged", jSONObject.toString());
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public boolean getBooleanImpl(String str) {
        try {
            return getDeviceConfigClient().a(str);
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.getBoolean(" + str + ") threw an exception " + e.getMessage());
            return false;
        }
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public void getDeviceBooleanImpl(String str, com.oculus.modules.codegen.h hVar) {
        try {
            hVar.a(Boolean.valueOf(getDeviceConfigClient().e(str)));
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.getDeviceBoolean(" + str + ") threw an exception " + e.getMessage());
            hVar.a((Throwable) e);
        }
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public void getDeviceDoubleImpl(String str, com.oculus.modules.codegen.h hVar) {
        try {
            hVar.a(Double.valueOf(getDeviceConfigClient().f(str)));
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.getDeviceDouble(" + str + ") threw an exception " + e.getMessage());
            hVar.a((Throwable) e);
        }
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public void getDeviceLongImpl(String str, com.oculus.modules.codegen.h hVar) {
        try {
            hVar.a(Double.valueOf(getDeviceConfigClient().g(str)));
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.getDeviceLong(" + str + ") threw an exception " + e.getMessage());
            hVar.a((Throwable) e);
        }
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public void getDeviceStringImpl(String str, com.oculus.modules.codegen.h hVar) {
        try {
            hVar.a(getDeviceConfigClient().h(str));
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.getDeviceString(" + str + ") threw an exception " + e.getMessage());
            hVar.a((Throwable) e);
        }
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public double getDoubleImpl(String str) {
        try {
            return getDeviceConfigClient().b(str);
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.getDouble(" + str + ") threw an exception " + e.getMessage());
            return 0.0d;
        }
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public double getLongImpl(String str) {
        try {
            return getDeviceConfigClient().c(str);
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.getLong(" + str + ") threw an exception " + e.getMessage());
            return 0.0d;
        }
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public String getStringImpl(String str) {
        try {
            return getDeviceConfigClient().d(str);
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.getString(" + str + ") threw an exception " + e.getMessage());
            return com.oculus.d.a.a.e;
        }
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public void prefetchImpl(DeviceConfigModule.a aVar) {
        List list = aVar.a;
        try {
            getDeviceConfigClient().a((String[]) list.toArray(new String[list.size()]));
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.prefetch() threw an exception " + e.getMessage());
        }
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public boolean subscribeImpl(boolean z) {
        try {
            return getDeviceConfigClient().a(new b(this, z));
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.subscribe() threw an exception " + e.getMessage());
            emitOnSubscriptionFailure("\"Exception thrown: " + e.getClass().getName() + "\"");
            return false;
        }
    }
}
