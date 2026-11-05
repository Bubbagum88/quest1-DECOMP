package com.oculus.auth.receiver;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.oculus.auth.service.contract.ServiceContract;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C0Qr;
import kotlin.C0To;
import kotlin.C0Tp;

/* loaded from: classes2.dex */
public class AuthBroadcastReceiver extends BroadcastReceiver implements C0To {
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public BaseLoginHandler mHandler;

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        this.mHandler = (BaseLoginHandler) C08520qb.A0g(context, AnonymousClass123.A4a);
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
            C0Qr.A0D("TAG", C003303x.A02("Unsupported action: ", action));
        }
    }
}
