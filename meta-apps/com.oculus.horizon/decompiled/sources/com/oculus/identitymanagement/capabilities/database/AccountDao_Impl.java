package com.oculus.identitymanagement.capabilities.database;

import kotlin.AnonymousClass253;
import kotlin.AnonymousClass295;
import kotlin.C23o;
import kotlin.C24w;

/* loaded from: classes2.dex */
public final class AccountDao_Impl implements AccountDao {
    public final AnonymousClass295 __db;
    public final C23o<Account> __insertionAdapterOfAccount;
    public final AnonymousClass253 __preparedStmtOfDeleteById;
    public final C24w<Account> __updateAdapterOfAccount;

    public AccountDao_Impl(AnonymousClass295 anonymousClass295) {
        this.__db = anonymousClass295;
        this.__insertionAdapterOfAccount = new C23o<Account>(anonymousClass295) { // from class: com.oculus.identitymanagement.capabilities.database.AccountDao_Impl.1
        };
        this.__updateAdapterOfAccount = new C24w<Account>(anonymousClass295) { // from class: com.oculus.identitymanagement.capabilities.database.AccountDao_Impl.2
        };
        this.__preparedStmtOfDeleteById = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.identitymanagement.capabilities.database.AccountDao_Impl.3
        };
    }
}
