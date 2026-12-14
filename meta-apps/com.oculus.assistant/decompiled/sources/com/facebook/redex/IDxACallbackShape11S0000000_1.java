package com.facebook.redex;

import X.C02660Qm;
import X.C03710a4;
import X.C09740po;
import X.C0Hx;
import X.C0UL;
import X.InterfaceC04620br;
import android.content.Intent;
import com.oculus.assistant.assistantutils.SystemUXUtil;

/* loaded from: classes2.dex */
public class IDxACallbackShape11S0000000_1 implements InterfaceC04620br {
    public final int A00;

    public IDxACallbackShape11S0000000_1(int i) {
        this.A00 = i;
    }

    @Override // X.InterfaceC04620br
    public final void A1N(String str, String str2, byte[] bArr) {
        String str3;
        switch (this.A00) {
            case 0:
                C03710a4.A02(C03710a4.A01("dlg-voice-selection"), C0Hx.A00());
                return;
            case 1:
            default:
                return;
            case 2:
                C0UL.A01(C09740po.A00, "Launching Assistant Debug");
                str3 = "com.oculus.assistant.testui.AssistantTestActivity";
                break;
            case 3:
                C0UL.A01(C09740po.A00, "Launching Assistant Typeahead Debug");
                str3 = "com.oculus.assistant.testui.AssistantTypeaheadTestActivity";
                break;
        }
        Intent A04 = SystemUXUtil.A04(str3);
        C02660Qm.A00().A01().A01(C0Hx.A00(), A04);
    }
}
