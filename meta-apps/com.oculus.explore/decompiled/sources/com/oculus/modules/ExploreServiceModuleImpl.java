package com.oculus.modules;

import android.annotation.SuppressLint;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.modules.codegen.ExploreServiceModule;
import com.oculus.modules.codegen.Resolver;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ExploreServiceModuleImpl extends ExploreServiceModule {
    private static ExploreServiceModule.ServiceType sServiceType = null;
    private static boolean sServiceTypeSet = false;

    public static void setServiceType(ExploreServiceModule.ServiceType serviceType) {
        sServiceTypeSet = true;
        sServiceType = serviceType;
    }

    public static ExploreServiceModule.ServiceType getServiceType() {
        if (!sServiceTypeSet) {
            throw new RuntimeException("Requesting ServiceType before set.");
        }
        return sServiceType;
    }

    public static String getServiceTypeString() {
        return getServiceType().toString();
    }

    @Override // com.oculus.modules.codegen.ExploreServiceModule
    @SuppressLint({"Parameter Not Nullable"})
    public void onAccessTokenImpl(String str, Resolver<Void> resolver) {
        resolver.resolve(null);
    }

    @Override // com.oculus.modules.codegen.ExploreServiceModule
    public ExploreServiceModule.ServiceType marshallJSConstantServiceType() {
        return getServiceType();
    }
}
