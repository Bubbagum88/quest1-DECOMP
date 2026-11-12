package com.oculus.store;

import X.AbstractC20080w4;
import X.C12060fs;
import X.C18750ti;
import X.C1VU;
import X.C31561fJ;
import X.InterfaceC18120s9;
import android.content.Context;
import android.content.Intent;

/* loaded from: classes.dex */
public final class ControllerPairingReceiver extends AbstractC20080w4 {
    @Override // X.AbstractC20160wC
    public final void doReceive(Context context, Intent intent, InterfaceC18120s9 interfaceC18120s9) {
        C31561fJ c31561fJ;
        String str;
        C12060fs.A0T(context, intent);
        String action = intent.getAction();
        if (action != null) {
            int iHashCode = action.hashCode();
            if (iHashCode == -1822876692) {
                if (action.equals("horizonos.os.controllers.action.PAIRED_CONTROLLERS_CHANGED")) {
                    C31561fJ.A00(context, C1VU.A0N, "broadcast", new C18750ti(C31561fJ.A00, 4));
                    return;
                }
                return;
            }
            if (iHashCode != 798292259) {
                if (iHashCode != 1737074039 || !action.equals("android.intent.action.MY_PACKAGE_REPLACED")) {
                    return;
                }
                c31561fJ = C31561fJ.A00;
                str = "package_replaced";
            } else {
                if (!action.equals("android.intent.action.BOOT_COMPLETED")) {
                    return;
                }
                c31561fJ = C31561fJ.A00;
                str = "boot";
            }
            C31561fJ.A00(context, C1VU.A01, str, new C18750ti(c31561fJ, 4));
        }
    }
}
