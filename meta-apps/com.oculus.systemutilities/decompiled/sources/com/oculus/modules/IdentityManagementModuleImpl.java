package com.oculus.modules;

import android.content.Context;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderHelper;
import com.oculus.identitymanagement.capabilities.contentprovider.SystemCapability;
import com.oculus.modules.codegen.IdentityManagementModule;
import com.oculus.modules.codegen.Resolver;

/* loaded from: classes.dex */
public final class IdentityManagementModuleImpl extends IdentityManagementModule {
    private final Context mContext;

    public IdentityManagementModuleImpl(Context context) {
        this.mContext = context;
    }

    @Override // com.oculus.modules.codegen.IdentityManagementModule
    public final void isSystemCapabilityEnabledImpl(String str, Resolver<Boolean> resolver) {
        resolver.resolve(Boolean.valueOf(CapabilitiesProviderHelper.isSystemCapabilityEnabled(this.mContext, SystemCapability.fromString(str))));
    }
}
