package com.oculus.modules;

import android.content.Context;
import android.util.Log;
import com.oculus.common.build.BuildConfig;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.modules.codegen.DeviceConfigModule;
import com.oculus.modules.codegen.Resolver;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class DeviceConfigModuleImpl extends DeviceConfigModule {
    private static final String TAG = "DeviceConfigModuleImpl";
    private final Context mContext;

    public DeviceConfigModuleImpl(Context context) {
        this.mContext = context;
    }

    private DeviceConfigClient getDeviceConfigClient() {
        return DeviceConfigHolder.getInstanceWithoutAutoSubscribe(this.mContext);
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public double getDoubleImpl(String str) {
        try {
            return getDeviceConfigClient().getDouble(str);
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.getDouble(" + str + ") threw an exception " + e.getMessage());
            return 0.0d;
        }
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public double getLongImpl(String str) {
        try {
            return getDeviceConfigClient().getLong(str);
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.getLong(" + str + ") threw an exception " + e.getMessage());
            return 0.0d;
        }
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public String getStringImpl(String str) {
        try {
            return getDeviceConfigClient().getString(str);
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.getString(" + str + ") threw an exception " + e.getMessage());
            return BuildConfig.PROVIDER_SUFFIX;
        }
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public boolean getBooleanImpl(String str) {
        try {
            return getDeviceConfigClient().getBoolean(str);
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.getBoolean(" + str + ") threw an exception " + e.getMessage());
            return false;
        }
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public void getDeviceLongImpl(String str, Resolver<Double> resolver) {
        try {
            resolver.resolve(Double.valueOf(getDeviceConfigClient().getDeviceLong(str)));
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.getDeviceLong(" + str + ") threw an exception " + e.getMessage());
            resolver.reject(e);
        }
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public void getDeviceBooleanImpl(String str, Resolver<Boolean> resolver) {
        try {
            resolver.resolve(Boolean.valueOf(getDeviceConfigClient().getDeviceBoolean(str)));
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.getDeviceBoolean(" + str + ") threw an exception " + e.getMessage());
            resolver.reject(e);
        }
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public void getDeviceDoubleImpl(String str, Resolver<Double> resolver) {
        try {
            resolver.resolve(Double.valueOf(getDeviceConfigClient().getDeviceDouble(str)));
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.getDeviceDouble(" + str + ") threw an exception " + e.getMessage());
            resolver.reject(e);
        }
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public void getDeviceStringImpl(String str, Resolver<String> resolver) {
        try {
            resolver.resolve(getDeviceConfigClient().getDeviceString(str));
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.getDeviceString(" + str + ") threw an exception " + e.getMessage());
            resolver.reject(e);
        }
    }

    protected final void emitOnSubscriptionParamChanged(JSONObject jSONObject) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DeviceConfigModule_onSubscriptionParamChanged", jSONObject.toString());
    }

    @Override // com.oculus.modules.codegen.DeviceConfigModule
    public boolean subscribeImpl() {
        try {
            return getDeviceConfigClient().subscribe(new DeviceConfigCallback() { // from class: com.oculus.modules.DeviceConfigModuleImpl.1
                @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                public void onSuccess() {
                    DeviceConfigModuleImpl.this.emitOnSubscriptionSuccess("\"success\"");
                }

                @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                public void onFailure(String str) {
                    DeviceConfigModuleImpl.this.emitOnSubscriptionFailure("\"" + str + "\"");
                }

                @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                public DeviceConfigCallback.ParamChangedResult onParamChanged(String str, Object obj, Object obj2) {
                    JSONObject jSONObject = new JSONObject();
                    try {
                        jSONObject.put("paramName", str);
                        jSONObject.put("previousValue", obj);
                        jSONObject.put("newValue", obj2);
                    } catch (JSONException unused) {
                    }
                    DeviceConfigModuleImpl.this.emitOnSubscriptionParamChanged(jSONObject);
                    return DeviceConfigCallback.ParamChangedResult.UpdateAtNextStart;
                }
            });
        } catch (Exception e) {
            Log.e(TAG, "DeviceConfigClient.subscribe() threw an exception " + e.getMessage());
            emitOnSubscriptionFailure("\"Exception thrown: " + e.getClass().getName() + "\"");
            return false;
        }
    }
}
