package com.oculus.auth.receiver;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.oculus.auth.service.contract.ServiceContract;
import javax.annotation.Nullable;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C1z4;
import kotlin.C24n;
import kotlin.C24q;
import kotlin.InterfaceC02610cT;

/* loaded from: classes2.dex */
public class AuthBroadcastReceiver extends BroadcastReceiver implements InterfaceC02610cT {
    public C24q _UL_mInjectionContext;

    @Nullable
    public BaseLoginHandler mHandler;

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        this.mHandler = (BaseLoginHandler) C24n.A00(context, null, C1z4.A1K);
        String action = intent.getAction();
        if (action != null) {
            if (action.equals(ServiceContract.BROADCAST_LOGOUT)) {
                this.mHandler.onLogout();
            } else if (action.equals(ServiceContract.BROADCAST_LOGIN)) {
                boolean z = intent.getExtras().getBoolean("is_relogin", false);
                BaseLoginHandler baseLoginHandler = this.mHandler;
                if (z) {
                    baseLoginHandler.onRelogin();
                    return;
                } else {
                    baseLoginHandler.onLogin();
                    return;
                }
            }
            C0P1.A01("TAG", C03K.A05("Unsupported action: ", action));
        }
    }
}
