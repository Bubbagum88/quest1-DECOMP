package com.oculus.autoupdates;

import android.content.Context;
import android.content.IntentFilter;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.common.init.INeedInit;
import com.oculus.ocms.updates.UpdateManager;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class AutoUpdatesInit implements INeedInit {
    public C0NL _UL_mInjectionContext;
    public final AutoUpdateScheduler mAutoUpdateScheduler = (AutoUpdateScheduler) C02660Uo.A00(C0xV.A0r);
    public final InterfaceC02590Uh<Context> mContext;

    @Override // com.oculus.common.init.INeedInit
    public final void A3p() {
        this.mAutoUpdateScheduler.A00();
        Context contextA0B = C04780kz.A0B(this.mContext);
        C0Z0.A06(contextA0B, 0);
        UpdateManager.ShouldUpdateBeforeShutdownReceiver shouldUpdateBeforeShutdownReceiver = UpdateManager.shouldUpdateBeforeShutdownReceiver;
        IntentFilter intentFilter = shouldUpdateBeforeShutdownReceiver.mIntentFilter;
        if (intentFilter == null) {
            throw new UnsupportedOperationException("intent filter is not initialized");
        }
        contextA0B.registerReceiver(shouldUpdateBeforeShutdownReceiver, intentFilter);
    }

    @Inject
    public AutoUpdatesInit(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
