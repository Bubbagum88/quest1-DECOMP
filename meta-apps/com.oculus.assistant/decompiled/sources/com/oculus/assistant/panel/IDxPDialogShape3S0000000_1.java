package com.oculus.assistant.panel;

import X.C03410Vt;
import X.C0SA;
import X.C0TG;
import X.C0V4;
import X.C0V9;
import X.C0VK;
import X.C0VQ;
import com.oculus.aidl.OVRServiceInterface;

/* loaded from: classes2.dex */
public class IDxPDialogShape3S0000000_1 extends C0VQ {
    public final int A00;

    public IDxPDialogShape3S0000000_1(int i) {
        this.A00 = i;
    }

    @Override // X.C0VQ
    public final void onPrimaryAction() {
        switch (this.A00) {
            case 2:
            case 3:
            case 4:
                break;
            case 5:
                AssistantPanelManager.A04();
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                AssistantPanelManager.A04();
                return;
            default:
                return;
        }
        C0TG.A01();
    }

    @Override // X.C0VQ
    public final void onSecondaryAction() {
        if (6 - this.A00 == 0) {
            AssistantPanelManager.A04();
        }
    }

    @Override // X.C0VQ
    public final void onTertiaryAction() {
        switch (this.A00) {
            case 0:
                C03410Vt.A00(C0TG.A00(), C0VK.NEVER, false);
                C0V4 c0v4 = new C0V4();
                if (!c0v4.A01.isEmpty()) {
                    c0v4.A00();
                    break;
                }
                break;
            case 1:
                C0SA.A0Z(C0V9.A0E, C0V9.A09, "NUX_DOUBLE_TAP_STEP_DIALOG");
                C0TG.A01();
                break;
            case 5:
                AssistantPanelManager.A04();
                break;
        }
    }
}
