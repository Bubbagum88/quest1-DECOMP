package com.facebook.redex;

import X.C09740po;
import X.C0S9;
import X.InterfaceC000600i;
import com.facebook.assistant.clientplatform.logger.assistantfederatedanalyticslogger.AssistantFederatedAnalyticsLogger;
import java.util.Map;

/* loaded from: classes2.dex */
public class IDxFCallbackShape0S1200000_1 implements InterfaceC000600i {
    public Object A00;
    public Object A01;
    public String A02;
    public final int A03;

    public IDxFCallbackShape0S1200000_1(Object obj, Object obj2, String str, int i) {
        this.A03 = i;
        this.A00 = obj;
        this.A02 = str;
        this.A01 = obj2;
    }

    @Override // X.InterfaceC000600i
    public final void A4T(Throwable th) {
        Map map = (Map) this.A01;
        map.put("ExceptionMessage", String.valueOf(th.getMessage()));
        C09740po.A00.logAssistantFederatedAnalyticsEvent(AssistantFederatedAnalyticsLogger.PAPAYA_STORAGE_EVENT, this.A02, false, map);
    }

    @Override // X.InterfaceC000600i
    public final /* bridge */ /* synthetic */ void A4u(Object obj) {
        C09740po.A00.logAssistantFederatedAnalyticsEvent(AssistantFederatedAnalyticsLogger.PAPAYA_STORAGE_EVENT, this.A02, C0S9.A0Q(), (Map) this.A01);
    }
}
