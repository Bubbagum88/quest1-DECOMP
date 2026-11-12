package com.oculus.auth.receiver;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.oculus.auth.service.contract.ServiceContract;
import javax.annotation.Nullable;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C0LP;
import kotlin.C0NK;
import kotlin.C0NL;
import kotlin.C0xV;

/* loaded from: classes2.dex */
public class AuthBroadcastReceiver extends BroadcastReceiver implements C0NK {
    public C0NL _UL_mInjectionContext;

    @Nullable
    public BaseLoginHandler mHandler;

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        this.mHandler = (BaseLoginHandler) C04780kz.A0k(context, C0xV.A1V);
        String action = intent.getAction();
        if (action != null) {
            int iHashCode = action.hashCode();
            if (iHashCode != 168677078) {
                if (iHashCode == 698177661 && action.equals(ServiceContract.BROADCAST_LOGIN)) {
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
            } else if (action.equals(ServiceContract.BROADCAST_LOGOUT)) {
                this.mHandler.onLogout();
            }
            C0LP.A0H("TAG", AnonymousClass008.A06("Unsupported action: ", action));
        }
    }
}
