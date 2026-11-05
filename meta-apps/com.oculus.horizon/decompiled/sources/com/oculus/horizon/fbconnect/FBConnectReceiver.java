package com.oculus.horizon.fbconnect;

import android.content.Context;
import android.content.Intent;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0To;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC06560ly;

/* loaded from: classes2.dex */
public class FBConnectReceiver extends OculusPublicBroadcastReceiver implements C0To {
    public static final String ACTION_UPDATE_CURRENT_FACEBOOK_ACCOUNT = "com.oculus.fbconnect.UPDATE_CURRENT_FACEBOOK_ACCOUNT";
    public static final String TAG = "FBConnectReceiver";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<FBConnectHelper> mFBConnectHelper;

    public FBConnectReceiver() {
        super("com.oculus.fbconnect.UPDATE_CURRENT_FACEBOOK_ACCOUNT");
        this.mFBConnectHelper = C08530qc.A0G(AnonymousClass123.A5V);
    }

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
        String action = intent.getAction();
        if (action.equals("com.oculus.fbconnect.UPDATE_CURRENT_FACEBOOK_ACCOUNT")) {
            String str = TAG;
            C0Qr.A0C(action, str, "Updating linked FB account on %s");
            C08540qd.A0T(this.mFBConnectHelper).updateFBConnectAccountAsync(str);
        }
    }
}
