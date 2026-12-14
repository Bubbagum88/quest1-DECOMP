package com.oculus.auth.receiver;

import android.app.IntentService;
import android.content.Intent;
import com.oculus.auth.service.contract.ServiceContract;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C1q1;
import kotlin.C1yq;
import kotlin.C1z4;
import kotlin.C24q;

/* loaded from: classes2.dex */
public class LoginHandlersService extends IntentService {
    public C24q _UL_mInjectionContext;
    public final C1q1<LoginHandlersRunner> mLoginHandlersRunner;

    public LoginHandlersService() {
        super("LoginHandlersService");
        this.mLoginHandlersRunner = C1yq.A00(C1z4.A0Z);
    }

    @Override // android.app.IntentService, android.app.Service
    public void onCreate() {
        super.onCreate();
    }

    @Override // android.app.IntentService
    public void onHandleIntent(Intent intent) {
        String action = intent.getAction();
        if (action.equals(ServiceContract.BROADCAST_LOGIN)) {
            this.mLoginHandlersRunner.get().runLoginHandlers();
        } else {
            C0P1.A01("TAG", C03K.A05("Unsupported action: ", action));
        }
    }
}
