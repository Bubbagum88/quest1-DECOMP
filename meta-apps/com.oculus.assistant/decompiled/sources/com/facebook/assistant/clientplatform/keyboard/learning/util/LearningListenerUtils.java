package com.facebook.assistant.clientplatform.keyboard.learning.util;

import X.C00G;
import X.C01410Ac;
import X.C01S;
import X.C08270lv;
import X.C0LX;
import X.InterfaceC000500g;
import X.InterfaceC000600i;
import X.InterfaceC10950tn;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.assistant.learning.log.FederatedEventLogger;

/* loaded from: classes2.dex */
public final class LearningListenerUtils {
    public static void A00(final InterfaceC10950tn interfaceC10950tn, final Runnable runnable) {
        final String name = interfaceC10950tn.getName();
        if (!interfaceC10950tn.A3k()) {
            C0LX.A0D(name, "com.facebook.assistant.clientplatform.keyboard.learning.util.LearningListenerUtils", "Executor %s is disabled, not scheduling FL Training");
            return;
        }
        C08270lv c08270lv = C08270lv.A04;
        if (c08270lv == null) {
            c08270lv = new C08270lv();
            C08270lv.A04 = c08270lv;
        }
        ListenableFuture A00 = c08270lv.A00();
        InterfaceC000500g interfaceC000500g = new InterfaceC000500g() { // from class: X.0sl
            @Override // X.InterfaceC000500g
            public final /* bridge */ /* synthetic */ ListenableFuture A1J(Object obj) {
                C10550sd c10550sd = (C10550sd) obj;
                C0LX.A0F("com.facebook.assistant.clientplatform.keyboard.learning.util.LearningListenerUtils", "Scheduling job executing");
                if (c10550sd == null) {
                    return new C01N(false);
                }
                C0LX.A0D(name, "com.facebook.assistant.clientplatform.keyboard.learning.util.LearningListenerUtils", "Submitting executor: %s");
                InterfaceC10950tn interfaceC10950tn2 = interfaceC10950tn;
                SettableFuture settableFuture = new SettableFuture();
                c10550sd.A02.execute(new RunnableC10580sj(interfaceC10950tn2, c10550sd, settableFuture));
                return settableFuture;
            }
        };
        C01S c01s = C01S.INSTANCE;
        C00G c00g = new C00G(interfaceC000500g, A00);
        A00.addListener(c00g, c01s);
        C01410Ac.A01(new InterfaceC000600i() { // from class: X.0sb
            @Override // X.InterfaceC000600i
            public final void A4T(Throwable th) {
                String str = name;
                C0LX.A0S("com.facebook.assistant.clientplatform.keyboard.learning.util.LearningListenerUtils", "Papaya scheduling job failed for executor %s", th, str);
                FederatedEventLogger.A00(C0Hx.A00(), false, str, "ScheduleExecutorJob", null);
            }

            @Override // X.InterfaceC000600i
            public final /* bridge */ /* synthetic */ void A4u(Object obj) {
                Boolean bool = (Boolean) obj;
                boolean booleanValue = bool.booleanValue();
                String str = name;
                if (booleanValue) {
                    C0LX.A0D(str, "com.facebook.assistant.clientplatform.keyboard.learning.util.LearningListenerUtils", "Scheduling job succeeded for executor %s");
                    runnable.run();
                } else {
                    C0LX.A0U("com.facebook.assistant.clientplatform.keyboard.learning.util.LearningListenerUtils", "Failed to submit Papaya executor %s", str);
                }
                FederatedEventLogger.A00(C0Hx.A00(), bool, str, "ScheduleExecutorJob", null);
            }
        }, c00g, c01s);
    }
}
