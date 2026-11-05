package com.oculus.horizon.auth;

import android.content.Context;
import android.content.Intent;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.receiver.BaseLoginHandler;
import com.oculus.auth.receiver.LoginHandlersService;
import com.oculus.auth.receiver.LogoutHandlersRunner;
import com.oculus.auth.service.contract.ServiceContract;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class HorizonLoginHandler implements BaseLoginHandler {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<LogoutHandlersRunner> mLogoutHandlersRunner;

    @Override // com.oculus.auth.receiver.BaseLoginHandler
    public final void onLogin() {
        Intent intent = new Intent(C08520qb.A0A(this.mContext), (Class<?>) LoginHandlersService.class);
        intent.setAction(ServiceContract.BROADCAST_LOGIN);
        C08520qb.A0A(this.mContext).startService(intent);
    }

    @Override // com.oculus.auth.receiver.BaseLoginHandler
    public final void onLogout() {
        this.mLogoutHandlersRunner.get().runLogoutHandlers();
    }

    @Inject
    public HorizonLoginHandler(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mLogoutHandlersRunner = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A6a);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    @Override // com.oculus.auth.receiver.BaseLoginHandler
    public final void onRelogin() {
        onLogin();
    }
}
