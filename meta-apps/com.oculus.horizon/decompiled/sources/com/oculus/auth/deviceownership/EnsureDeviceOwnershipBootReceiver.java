package com.oculus.auth.deviceownership;

import android.content.Context;
import android.content.Intent;
import com.oculus.auth.components.DeviceOwnershipHelper;
import com.oculus.security.basecomponent.OculusSystemSecureBroadcastReceiver;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0To;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC06560ly;

/* loaded from: classes2.dex */
public final class EnsureDeviceOwnershipBootReceiver extends OculusSystemSecureBroadcastReceiver implements C0To {
    public static final String TAG = "EnsureDeviceOwnershipBootReceiver";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<DeviceOwnershipHelper> mHelper;

    @Nullable
    public InterfaceC04230eN<EnsureDeviceOwnershipJobScheduler> mScheduler;

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
        this.mHelper = C08530qc.A0H(context, AnonymousClass123.A61);
        this.mScheduler = C08530qc.A0H(context, AnonymousClass123.A5g);
        String action = intent.getAction();
        C0Qr.A0C(action, TAG, "Action: %s");
        if ("android.intent.action.BOOT_COMPLETED".equals(action)) {
            this.mHelper.get().resetIsOwnershipSet();
            this.mScheduler.get().scheduleJobIfNecessary();
        }
    }

    public EnsureDeviceOwnershipBootReceiver() {
        super(C08530qc.A1b());
    }
}
