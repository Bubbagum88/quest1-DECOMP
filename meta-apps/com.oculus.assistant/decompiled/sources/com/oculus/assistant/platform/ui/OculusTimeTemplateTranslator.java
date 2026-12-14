package com.oculus.assistant.platform.ui;

import X.C02910Rs;
import X.C02940Rv;
import X.C05470eE;
import X.C06900iO;
import X.C0LX;
import X.C0S9;
import X.C0Z0;
import X.C0Z5;
import com.facebook.assistant.thrift.ux.AssistantTemplate;
import com.facebook.hyperthrift.HyperThriftBase;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.AssistantPanelManager;

/* loaded from: classes2.dex */
public final class OculusTimeTemplateTranslator {
    public static final Companion Companion = new Companion();
    public static final String TAG = "OculusTimeTemplateTranslator";

    public final class Companion {
        public final OculusTimeTemplateTranslator getInstance() {
            OculusTimeTemplateTranslator oculusTimeTemplateTranslator = SingletonHolder.INSTANCE$1;
            if (oculusTimeTemplateTranslator == null) {
                oculusTimeTemplateTranslator = new OculusTimeTemplateTranslator();
                SingletonHolder.INSTANCE$1 = oculusTimeTemplateTranslator;
            }
            C02940Rv.A09(oculusTimeTemplateTranslator, "null cannot be cast to non-null type com.oculus.assistant.platform.ui.OculusTimeTemplateTranslator");
            return oculusTimeTemplateTranslator;
        }

        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    public final class SingletonHolder {
        public static final SingletonHolder INSTANCE = new SingletonHolder();
        public static OculusTimeTemplateTranslator INSTANCE$1;

        public final void setINSTANCE(OculusTimeTemplateTranslator oculusTimeTemplateTranslator) {
            INSTANCE$1 = oculusTimeTemplateTranslator;
        }

        public final OculusTimeTemplateTranslator getINSTANCE() {
            return INSTANCE$1;
        }
    }

    public static final OculusTimeTemplateTranslator getInstance() {
        return Companion.getInstance();
    }

    public final void display(OculusUIRenderer oculusUIRenderer, AssistantTemplate assistantTemplate) {
        byte[] bArr = (byte[]) assistantTemplate.A00(C0S9.A1V(oculusUIRenderer, assistantTemplate) ? 1 : 0);
        if (bArr == null || bArr.length == 0) {
            C0LX.A0H(TAG, "Empty or null payload, skip UI rendering.");
            return;
        }
        HyperThriftBase A01 = C05470eE.A01(C06900iO.A00(), "com.facebook.assistant.thrift.ux.TimeTemplate", bArr);
        C0Z5 c0z5 = new C0Z5(R.layout.time_shell_game);
        c0z5.A01(A01.A00(0), "setText", R.id.primary_text);
        c0z5.A01(C0S9.A0W(A01), "setText", R.id.secondary_text);
        c0z5.A00(R.drawable.time_outline_2_24);
        C0Z0 A00 = C0Z0.A00();
        A00.A06(c0z5);
        C0Z0.A01(A00, 2500);
        AssistantPanelManager.A05(AssistantPanelManager.A0A, A00);
    }

    public OculusTimeTemplateTranslator() {
    }

    public /* synthetic */ OculusTimeTemplateTranslator(C02910Rs c02910Rs) {
    }
}
