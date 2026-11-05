package com.oculus.identitymanagement.capabilities.database;

import kotlin.AnonymousClass253;
import kotlin.AnonymousClass295;
import kotlin.C23o;
import kotlin.C24w;

/* loaded from: classes2.dex */
public final class ActiveUserDao_Impl implements ActiveUserDao {
    public final AnonymousClass295 __db;
    public final C23o<ActiveUser> __insertionAdapterOfActiveUser;
    public final AnonymousClass253 __preparedStmtOfDelete;
    public final C24w<ActiveUser> __updateAdapterOfActiveUser;

    public ActiveUserDao_Impl(AnonymousClass295 anonymousClass295) {
        this.__db = anonymousClass295;
        this.__insertionAdapterOfActiveUser = new C23o<ActiveUser>(anonymousClass295) { // from class: com.oculus.identitymanagement.capabilities.database.ActiveUserDao_Impl.1
        };
        this.__updateAdapterOfActiveUser = new C24w<ActiveUser>(anonymousClass295) { // from class: com.oculus.identitymanagement.capabilities.database.ActiveUserDao_Impl.2
        };
        this.__preparedStmtOfDelete = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.identitymanagement.capabilities.database.ActiveUserDao_Impl.3
        };
    }
}
