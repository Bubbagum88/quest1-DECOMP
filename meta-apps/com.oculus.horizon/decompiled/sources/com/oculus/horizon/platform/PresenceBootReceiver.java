package com.oculus.horizon.platform;

import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC06560ly;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PresenceBootReceiver extends OculusPublicBroadcastReceiver {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<PresenceManager> mPresenceManager;

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
        this.mPresenceManager.get().onLockStateChange();
    }

    public PresenceBootReceiver() {
        super(C08530qc.A1b());
        this.mPresenceManager = C08530qc.A0G(AnonymousClass123.A27);
    }
}
