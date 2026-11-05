package com.oculus.identitymanagement.capabilities.database;

import kotlin.AnonymousClass253;
import kotlin.AnonymousClass295;
import kotlin.C23o;
import kotlin.C24w;

/* loaded from: classes2.dex */
public final class AccountCapabilityDao_Impl implements AccountCapabilityDao {
    public final AnonymousClass295 __db;
    public final C23o<AccountCapability> __insertionAdapterOfAccountCapability;
    public final AnonymousClass253 __preparedStmtOfDelete;
    public final C24w<AccountCapability> __updateAdapterOfAccountCapability;

    public AccountCapabilityDao_Impl(AnonymousClass295 anonymousClass295) {
        this.__db = anonymousClass295;
        this.__insertionAdapterOfAccountCapability = new C23o<AccountCapability>(anonymousClass295) { // from class: com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao_Impl.1
        };
        this.__updateAdapterOfAccountCapability = new C24w<AccountCapability>(anonymousClass295) { // from class: com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao_Impl.2
        };
        this.__preparedStmtOfDelete = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao_Impl.3
        };
    }
}
