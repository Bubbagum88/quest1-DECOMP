package com.oculus.auth.receiver;

import android.app.IntentService;
import android.content.Intent;
import com.oculus.auth.service.contract.ServiceContract;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

/* loaded from: classes2.dex */
public class LoginHandlersService extends IntentService {
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<LoginHandlersRunner> mLoginHandlersRunner;

    public LoginHandlersService() {
        super("LoginHandlersService");
        this.mLoginHandlersRunner = C04780kz.A0J(C0xV.A34);
    }

    @Override // android.app.IntentService, android.app.Service
    public void onCreate() {
        super.onCreate();
    }

    @Override // android.app.IntentService
    public void onHandleIntent(Intent intent) {
        String action = intent.getAction();
        if (action.hashCode() == 698177661 && action.equals(ServiceContract.BROADCAST_LOGIN)) {
            this.mLoginHandlersRunner.get().runLoginHandlers();
        } else {
            C0LP.A0H("TAG", AnonymousClass008.A06("Unsupported action: ", action));
        }
    }
}
