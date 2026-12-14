package com.oculus.assistant.platform.ui;

import X.AnonymousClass000;
import X.C02910Rs;
import X.C02940Rv;
import X.C0LX;
import X.C0S9;
import X.C0SA;
import com.facebook.assistant.thrift.ux.AssistantTemplate;
import java.util.List;

/* loaded from: classes2.dex */
public final class OculusTemplateTranslator {
    public static final Companion Companion = new Companion();
    public static final String TAG = "OculusTemplateTranslator";

    public final class Companion {
        public final OculusTemplateTranslator getInstance() {
            OculusTemplateTranslator oculusTemplateTranslator = SingletonHolder.INSTANCE$1;
            if (oculusTemplateTranslator == null) {
                oculusTemplateTranslator = new OculusTemplateTranslator();
                SingletonHolder.INSTANCE$1 = oculusTemplateTranslator;
            }
            C02940Rv.A09(oculusTemplateTranslator, "null cannot be cast to non-null type com.oculus.assistant.platform.ui.OculusTemplateTranslator");
            return oculusTemplateTranslator;
        }

        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    public final class SingletonHolder {
        public static final SingletonHolder INSTANCE = new SingletonHolder();
        public static OculusTemplateTranslator INSTANCE$1;

        public final void setINSTANCE(OculusTemplateTranslator oculusTemplateTranslator) {
            INSTANCE$1 = oculusTemplateTranslator;
        }

        public final OculusTemplateTranslator getINSTANCE() {
            return INSTANCE$1;
        }
    }

    public static final OculusTemplateTranslator getInstance() {
        return Companion.getInstance();
    }

    public final List getEditableAttributes(AssistantTemplate assistantTemplate) {
        C02940Rv.A07(assistantTemplate, 0);
        Integer A0H = C0SA.A0H(assistantTemplate, 0);
        C0LX.A0H(TAG, AnonymousClass000.A0F("Try to get EditableAttributes for AssistantTemplateType: ", A0H));
        if (A0H != null && A0H.intValue() == 2) {
            return OculusListTemplateTranslator.Companion.getInstance().getEditableAttributes(assistantTemplate);
        }
        C0LX.A0H(TAG, AnonymousClass000.A0F("Not supported AssistantTemplateType: ", A0H));
        return AnonymousClass000.A0R();
    }

    public static /* synthetic */ void display$default(OculusTemplateTranslator oculusTemplateTranslator, OculusUIRenderer oculusUIRenderer, AssistantTemplate assistantTemplate, boolean z, int i, Object obj) {
        if ((i & 4) != 0) {
            z = false;
        }
        oculusTemplateTranslator.display(oculusUIRenderer, assistantTemplate, z);
    }

    public OculusTemplateTranslator() {
    }

    public final void display(OculusUIRenderer oculusUIRenderer, AssistantTemplate assistantTemplate, boolean z) {
        boolean A1U = C0S9.A1U(oculusUIRenderer, assistantTemplate);
        Integer A0H = C0SA.A0H(assistantTemplate, A1U ? 1 : 0);
        C0LX.A0H(TAG, AnonymousClass000.A0F("Try to render AssistantTemplateType: ", A0H));
        if (A0H != null) {
            int intValue = A0H.intValue();
            if (intValue == 0) {
                OculusSimpleTemplateTranslator.Companion.getInstance().display(oculusUIRenderer, assistantTemplate, A1U);
                return;
            }
            if (intValue == 2) {
                OculusListTemplateTranslator.Companion.getInstance().display(oculusUIRenderer, assistantTemplate, z);
                return;
            }
            if (intValue == 3) {
                OculusWeatherTemplateTranslator.Companion.getInstance().display(oculusUIRenderer, assistantTemplate, A1U);
                return;
            } else if (intValue == 7) {
                OculusTimeTemplateTranslator.Companion.getInstance().display(oculusUIRenderer, assistantTemplate);
                return;
            } else if (intValue == 8) {
                OculusConfirmActionTemplateTranslator.instance.display(oculusUIRenderer, assistantTemplate, A1U);
                return;
            }
        }
        C0LX.A0H(TAG, AnonymousClass000.A0F("Not supported AssistantTemplateType: ", A0H));
    }

    public /* synthetic */ OculusTemplateTranslator(C02910Rs c02910Rs) {
    }
}
