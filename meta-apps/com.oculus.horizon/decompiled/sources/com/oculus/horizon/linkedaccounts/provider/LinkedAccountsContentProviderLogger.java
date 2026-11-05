package com.oculus.horizon.linkedaccounts.provider;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.logging.AuthLogger;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@Immutable
/* loaded from: classes2.dex */
public final class LinkedAccountsContentProviderLogger {
    public static final String ACTION_DELETE = "LINKED_ACCOUNTS_PROVIDER_DELETE";
    public static final String ACTION_INSERT = "LINKED_ACCOUNTS_PROVIDER_INSERT";
    public static final String ACTION_QUERY = "LINKED_ACCOUNTS_PROVIDER_QUERY";
    public C0Tp _UL_mInjectionContext;
    public final AuthLogger mLogger;

    @Inject
    public LinkedAccountsContentProviderLogger(InterfaceC04240eO interfaceC04240eO) {
        this.mLogger = (AuthLogger) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A29);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
