package com.oculus.modules;

import android.annotation.SuppressLint;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.modules.codegen.Resolver;
import com.oculus.modules.codegen.ServiceModule;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ServiceModuleImpl extends ServiceModule {
    private static ServiceModule.ServiceType sServiceType = null;
    private static boolean sServiceTypeSet = false;

    @Override // com.oculus.modules.codegen.ServiceModule
    @SuppressLint({"Parameter Not Nullable"})
    public void onAccessTokenImpl(String str, Resolver<Void> resolver) {
        resolver.resolve(null);
    }

    public static void setServiceType(ServiceModule.ServiceType serviceType) {
        sServiceTypeSet = true;
        sServiceType = serviceType;
    }

    public static ServiceModule.ServiceType getServiceType() {
        if (!sServiceTypeSet) {
            throw new RuntimeException("Requesting ServiceType before set.");
        }
        return sServiceType;
    }

    public static String getServiceTypeString() {
        return getServiceType().toString();
    }

    @Override // com.oculus.modules.codegen.ServiceModule
    public ServiceModule.ServiceType marshallJSConstantServiceType() {
        return getServiceType();
    }
}
