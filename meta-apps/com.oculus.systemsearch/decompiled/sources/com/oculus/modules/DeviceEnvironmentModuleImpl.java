package com.oculus.modules;

import android.content.Context;
import android.os.Build;
import com.oculus.modules.codegen.DeviceEnvironmentModule;
import com.oculus.panellib.AppDetails;
import com.oculus.panellib.SystemProperties;
import java.util.HashMap;

/* loaded from: classes.dex */
public class DeviceEnvironmentModuleImpl extends DeviceEnvironmentModule {
    private static final String TAG = "DeviceEnvironmentModuleImpl";
    private final Context mContext;

    public DeviceEnvironmentModuleImpl(Context context) {
        this.mContext = context;
    }

    public static DeviceEnvironmentModule.b getHeaders(Context context) {
        HashMap hashMap = new HashMap();
        hashMap.put("Accept-Language", com.oculus.e.a.a(context));
        hashMap.put("User-Agent", com.oculus.e.c.a());
        hashMap.put("X-ANDROID-ID", com.oculus.e.a.b(context));
        hashMap.put("X-Build-Model", com.oculus.e.a.a());
        hashMap.put("X-Build-Number", String.valueOf(AppDetails.get(context, context.getPackageName()).versionCode));
        hashMap.put("X-Build-Version-Incremental", SystemProperties.getString("ro.build.version.incremental", com.oculus.d.a.a.e));
        hashMap.put("X-OC-Selected-Headset-Serial", com.oculus.e.a.b());
        hashMap.put("X-OC-VrShell-Build-Name", AppDetails.get(context, "com.oculus.vrshell").versionName);
        DeviceEnvironmentModule.b bVar = new DeviceEnvironmentModule.b();
        bVar.a = (String) hashMap.get("Accept-Language");
        bVar.b = (String) hashMap.get("User-Agent");
        bVar.c = (String) hashMap.get("X-ANDROID-ID");
        bVar.d = (String) hashMap.get("X-Build-Model");
        bVar.e = (String) hashMap.get("X-Build-Number");
        bVar.f = (String) hashMap.get("X-Build-Version-Incremental");
        bVar.g = (String) hashMap.get("X-OC-Selected-Headset-Serial");
        bVar.h = (String) hashMap.get("X-OC-VrShell-Build-Name");
        return bVar;
    }

    @Override // com.oculus.modules.codegen.DeviceEnvironmentModule
    public void getDeviceEnvironmentHeadersImpl(com.oculus.modules.codegen.h hVar) {
        hVar.a(getHeaders(this.mContext));
    }

    @Override // com.oculus.modules.codegen.DeviceEnvironmentModule
    public DeviceEnvironmentModule.a marshallJSConstantEnvironment() {
        DeviceEnvironmentModule.a aVar = new DeviceEnvironmentModule.a();
        aVar.a = com.oculus.e.a.b(this.mContext);
        aVar.b = com.oculus.e.a.a(this.mContext);
        aVar.c = com.oculus.e.a.a();
        aVar.d = Build.PRODUCT.hashCode();
        aVar.e = com.oculus.e.a.b();
        aVar.f = Build.DISPLAY;
        aVar.h = com.oculus.e.c.a();
        String packageName = this.mContext.getPackageName();
        aVar.g = packageName;
        AppDetails appDetails = AppDetails.get(this.mContext, packageName);
        aVar.i = appDetails.versionCode;
        aVar.j = appDetails.versionName;
        return aVar;
    }
}
