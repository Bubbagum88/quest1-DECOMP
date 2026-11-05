package com.oculus.identitymanagement.capabilities.database;

import kotlin.AnonymousClass253;
import kotlin.AnonymousClass295;
import kotlin.C23o;
import kotlin.C24w;

/* loaded from: classes2.dex */
public final class AccountApplicationCapabilityDao_Impl implements AccountApplicationCapabilityDao {
    public final AnonymousClass295 __db;
    public final C23o<AccountApplicationCapability> __insertionAdapterOfAccountApplicationCapability;
    public final AnonymousClass253 __preparedStmtOfDelete;
    public final C24w<AccountApplicationCapability> __updateAdapterOfAccountApplicationCapability;

    public AccountApplicationCapabilityDao_Impl(AnonymousClass295 anonymousClass295) {
        this.__db = anonymousClass295;
        this.__insertionAdapterOfAccountApplicationCapability = new C23o<AccountApplicationCapability>(anonymousClass295) { // from class: com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao_Impl.1
        };
        this.__updateAdapterOfAccountApplicationCapability = new C24w<AccountApplicationCapability>(anonymousClass295) { // from class: com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao_Impl.2
        };
        this.__preparedStmtOfDelete = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao_Impl.3
        };
    }
}
