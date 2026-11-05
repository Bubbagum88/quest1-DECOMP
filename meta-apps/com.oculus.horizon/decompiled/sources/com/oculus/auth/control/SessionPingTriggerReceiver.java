package com.oculus.auth.control;

import android.content.Context;
import android.content.Intent;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.security.basecomponent.OculusSystemSecureBroadcastReceiver;
import kotlin.AnonymousClass123;
import kotlin.C03900dT;
import kotlin.C04330eZ;
import kotlin.C08540qd;
import kotlin.InterfaceC06560ly;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J \u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0014¨\u0006\u000b"}, d2 = {"Lcom/oculus/auth/control/SessionPingTriggerReceiver;", "Lcom/oculus/security/basecomponent/OculusSystemSecureBroadcastReceiver;", "()V", "onReceive", "", "context", "Landroid/content/Context;", "intent", "Landroid/content/Intent;", "receiver", "Lcom/facebook/secure/receiver/BroadcastReceiverLike;", "fbandroid.java.com.oculus.auth.control.control"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class SessionPingTriggerReceiver extends OculusSystemSecureBroadcastReceiver {
    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public void onReceive(@NotNull Context context, @NotNull Intent intent, @NotNull InterfaceC06560ly interfaceC06560ly) {
        C03900dT.A01(0, context);
        C03900dT.A01(1, intent);
        intent.getAction();
        SessionPingScheduler sessionPingScheduler = (SessionPingScheduler) C04330eZ.A00(context, AnonymousClass123.A6K);
        String action = intent.getAction();
        if (action != null) {
            int iHashCode = action.hashCode();
            if (iHashCode != -1542846910) {
                if (iHashCode != 798292259 || !action.equals("android.intent.action.BOOT_COMPLETED")) {
                    return;
                }
            } else if (!action.equals("com.oculus.intent.action.MOUNT_STATE_CHANGED") || !intent.getBooleanExtra("state", false)) {
                return;
            }
            sessionPingScheduler.scheduleAsap();
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public SessionPingTriggerReceiver() {
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = "android.intent.action.BOOT_COMPLETED";
        strArrA1b[1] = "com.oculus.intent.action.MOUNT_STATE_CHANGED";
        super(strArrA1b);
    }
}
