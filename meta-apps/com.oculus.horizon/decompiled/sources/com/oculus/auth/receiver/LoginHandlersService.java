package com.oculus.auth.receiver;

import android.app.IntentService;
import android.content.Intent;
import com.oculus.auth.service.contract.ServiceContract;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class LoginHandlersService extends IntentService {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<LoginHandlersRunner> mLoginHandlersRunner;

    public LoginHandlersService() {
        super("LoginHandlersService");
        this.mLoginHandlersRunner = C08530qc.A0G(AnonymousClass123.A5b);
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
            C0Qr.A0D("TAG", C003303x.A02("Unsupported action: ", action));
        }
    }
}
