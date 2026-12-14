package com.oculus.modules;

import android.content.Context;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderHelper;
import com.oculus.identitymanagement.capabilities.contentprovider.SystemCapability;
import com.oculus.modules.codegen.IdentityManagementModule;
import com.oculus.modules.codegen.Resolver;

/* loaded from: classes2.dex */
public final class IdentityManagementModuleImpl extends IdentityManagementModule {
    public final Context mContext;

    @Override // com.oculus.modules.codegen.IdentityManagementModule
    public void isSystemCapabilityEnabledImpl(String str, Resolver<Boolean> resolver) {
        resolver.resolve(Boolean.valueOf(CapabilitiesProviderHelper.isSystemCapabilityEnabled(this.mContext, SystemCapability.fromString(str))));
    }

    public IdentityManagementModuleImpl(Context context) {
        this.mContext = context;
    }
}
