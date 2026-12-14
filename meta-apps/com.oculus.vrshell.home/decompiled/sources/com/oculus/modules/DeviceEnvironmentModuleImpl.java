package com.oculus.modules;

import android.content.Context;
import android.os.Build;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.device.DeviceEnvironmentLib;
import com.oculus.device.NetworkHeaders;
import com.oculus.modules.codegen.DeviceEnvironmentModule;
import com.oculus.modules.codegen.Resolver;
import com.oculus.panellib.AppDetails;
import java.util.Map;

/* loaded from: classes.dex */
public class DeviceEnvironmentModuleImpl extends DeviceEnvironmentModule {
    private static final String TAG = "DeviceEnvironmentModuleImpl";
    private final Context mContext;

    public DeviceEnvironmentModuleImpl(Context context) {
        this.mContext = context;
    }

    @Override // com.oculus.modules.codegen.DeviceEnvironmentModule
    public DeviceEnvironmentModule.DeviceEnvironmentBlobType marshallJSConstantEnvironment() {
        DeviceEnvironmentModule.DeviceEnvironmentBlobType deviceEnvironmentBlobType = new DeviceEnvironmentModule.DeviceEnvironmentBlobType();
        deviceEnvironmentBlobType.deviceId = DeviceEnvironmentLib.getDeviceId(this.mContext);
        deviceEnvironmentBlobType.deviceLocale = DeviceEnvironmentLib.getDeviceLocale(this.mContext);
        deviceEnvironmentBlobType.deviceName = DeviceEnvironmentLib.getDeviceName();
        deviceEnvironmentBlobType.deviceTypeHash = Build.DEVICE.hashCode();
        deviceEnvironmentBlobType.deviceSerial = DeviceEnvironmentLib.getDeviceSerial();
        deviceEnvironmentBlobType.osVersionName = Build.DISPLAY;
        deviceEnvironmentBlobType.userAgent = NetworkHeaders.getUserAgent();
        String packageName = this.mContext.getPackageName();
        deviceEnvironmentBlobType.packageName = packageName;
        AppDetails appDetails = AppDetails.get(this.mContext, packageName);
        deviceEnvironmentBlobType.versionCode = String.valueOf(appDetails.versionCode);
        deviceEnvironmentBlobType.versionName = appDetails.versionName;
        return deviceEnvironmentBlobType;
    }

    @Override // com.oculus.modules.codegen.DeviceEnvironmentModule
    public boolean marshallJSConstantIsDeviceUnlocked() {
        return !Build.TYPE.equals(ServiceContract.EXTRA_USER);
    }

    @Override // com.oculus.modules.codegen.DeviceEnvironmentModule
    public void getDeviceEnvironmentHeadersImpl(Resolver<DeviceEnvironmentModule.DeviceEnvironmentHeadersType> resolver) {
        resolver.resolve(getHeaders(this.mContext));
    }

    public static DeviceEnvironmentModule.DeviceEnvironmentHeadersType getHeaders(Context context) {
        Map<String, String> headerMap = NetworkHeaders.getHeaderMap(context);
        DeviceEnvironmentModule.DeviceEnvironmentHeadersType deviceEnvironmentHeadersType = new DeviceEnvironmentModule.DeviceEnvironmentHeadersType();
        deviceEnvironmentHeadersType.Accept_Language = headerMap.get("Accept-Language");
        deviceEnvironmentHeadersType.User_Agent = headerMap.get("User-Agent");
        deviceEnvironmentHeadersType.X_ANDROID_ID = headerMap.get("X-ANDROID-ID");
        deviceEnvironmentHeadersType.X_Build_Model = headerMap.get("X-Build-Model");
        deviceEnvironmentHeadersType.X_Build_Number = headerMap.get("X-Build-Number");
        deviceEnvironmentHeadersType.X_Build_Version_Incremental = headerMap.get("X-Build-Version-Incremental");
        deviceEnvironmentHeadersType.X_OC_Selected_Headset_Serial = headerMap.get("X-OC-Selected-Headset-Serial");
        deviceEnvironmentHeadersType.X_OC_VrShell_Build_Name = headerMap.get("X-OC-VrShell-Build-Name");
        return deviceEnvironmentHeadersType;
    }
}
