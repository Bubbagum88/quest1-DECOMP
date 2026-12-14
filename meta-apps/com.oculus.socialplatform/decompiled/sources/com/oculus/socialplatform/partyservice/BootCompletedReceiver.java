package com.oculus.socialplatform.partyservice;

import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.security.basecomponent.OculusSystemSecureBroadcastReceiver;
import com.oculus.socialplatform.sharedstate.PartySharedState;
import kotlin.C15K;
import kotlin.C1q1;
import kotlin.C1yq;
import kotlin.C1z4;
import kotlin.C24q;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class BootCompletedReceiver extends OculusSystemSecureBroadcastReceiver {
    public static final String TAG = "BootCompletedReceiver";
    public C24q _UL_mInjectionContext;
    public final C1q1<PartySharedState> mSharedPartyState;

    public BootCompletedReceiver() {
        super("android.intent.action.BOOT_COMPLETED");
        this.mSharedPartyState = C1yq.A00(C1z4.A1s);
    }

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public void onReceive(Context context, Intent intent, C15K c15k) {
        if ("android.intent.action.BOOT_COMPLETED".equals(intent.getAction())) {
            this.mSharedPartyState.get().setReboot(true);
        }
    }
}
