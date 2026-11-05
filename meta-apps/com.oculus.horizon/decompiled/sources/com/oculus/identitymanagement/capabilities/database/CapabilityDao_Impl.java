package com.oculus.identitymanagement.capabilities.database;

import kotlin.AnonymousClass253;
import kotlin.AnonymousClass295;
import kotlin.C23o;
import kotlin.C24w;

/* loaded from: classes2.dex */
public final class CapabilityDao_Impl implements CapabilityDao {
    public final AnonymousClass295 __db;
    public final C23o<Capability> __insertionAdapterOfCapability;
    public final AnonymousClass253 __preparedStmtOfDeleteById;
    public final C24w<Capability> __updateAdapterOfCapability;

    public CapabilityDao_Impl(AnonymousClass295 anonymousClass295) {
        this.__db = anonymousClass295;
        this.__insertionAdapterOfCapability = new C23o<Capability>(anonymousClass295) { // from class: com.oculus.identitymanagement.capabilities.database.CapabilityDao_Impl.1
        };
        this.__updateAdapterOfCapability = new C24w<Capability>(anonymousClass295) { // from class: com.oculus.identitymanagement.capabilities.database.CapabilityDao_Impl.2
        };
        this.__preparedStmtOfDeleteById = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.identitymanagement.capabilities.database.CapabilityDao_Impl.3
        };
    }
}
