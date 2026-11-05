package com.oculus.horizon.accountlinking.dropbox.interceptor;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.linkedaccounts.database.LinkedAccountsSQLiteHelper;
import com.oculus.http.core.interceptor.AuthorizationInterceptor;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class DropboxAuthorizationInterceptor extends AuthorizationInterceptor {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<LinkedAccountsSQLiteHelper> mLinkedAccountsSQLiteHelper = C08530qc.A0G(AnonymousClass123.A0i);

    @Inject
    public DropboxAuthorizationInterceptor(InterfaceC04240eO interfaceC04240eO) {
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
