package com.oculus.assistant.service;

import X.AnonymousClass097;
import X.C03260Vb;
import X.C04G;
import X.C05420dw;
import X.C0EC;
import X.C0S9;
import X.C0SA;
import X.C0V9;
import X.C0VS;
import X.C0Z7;
import X.C0ZK;
import X.C0bF;
import android.content.IntentFilter;
import com.oculus.assistant.panel.AssistantPanelManager;
import java.io.IOException;

/* loaded from: classes2.dex */
public final class AssistantService$showUserAcknowledgementPrivacy$5 extends C04G implements AnonymousClass097 {
    public final /* synthetic */ AssistantService this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssistantService$showUserAcknowledgementPrivacy$5(AssistantService assistantService) {
        super(0);
        this.this$0 = assistantService;
    }

    /* renamed from: invoke, reason: collision with other method in class */
    public final void m6invoke() {
        C0VS c0vs = this.this$0.A0O;
        if (c0vs != null) {
            AssistantPanelManager.A03();
            C0S9.A0s(C0SA.A07(), "user_in_nux", true);
            C0Z7 A00 = AssistantPanelManager.A00();
            if (A00 != null && A00.A01()) {
                if (!(A00 instanceof C0ZK ? C0bF.A04() : !A00.A02)) {
                    try {
                        AssistantPanelManager.A04();
                        C03260Vb.A05(c0vs.A0B);
                    } catch (IOException unused) {
                    }
                    C0V9.A0E.logNuxEvent(C0V9.A08);
                }
            }
            IntentFilter intentFilter = new IntentFilter("com.oculus.assistant.UI_LIFECYCLE_EVENT");
            if (!c0vs.A09) {
                c0vs.A09 = true;
                c0vs.A0A.registerReceiver(c0vs.A0C, intentFilter);
            }
            if (C05420dw.A00.A00.getBoolean("assistant_nux_refresh_enabled", false)) {
                C0S9.A0s(C0SA.A07(), "show_mini_nux", false);
            }
        }
    }

    @Override // X.AnonymousClass097
    public /* bridge */ /* synthetic */ Object invoke() {
        m6invoke();
        return C0EC.A00;
    }
}
