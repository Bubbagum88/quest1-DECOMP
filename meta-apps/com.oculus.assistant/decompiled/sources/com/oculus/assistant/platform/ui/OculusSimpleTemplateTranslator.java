package com.oculus.assistant.platform.ui;

import X.AnonymousClass000;
import X.C02910Rs;
import X.C02940Rv;
import X.C05470eE;
import X.C06900iO;
import X.C0LX;
import X.C0S9;
import X.C0SA;
import X.C0VQ;
import X.C0XF;
import com.facebook.assistant.thrift.ux.AssistantCard;
import com.facebook.assistant.thrift.ux.AssistantHeader;
import com.facebook.assistant.thrift.ux.AssistantTemplate;
import com.facebook.assistant.thrift.ux.AssistantTemplateLogging;
import com.facebook.assistant.thrift.ux.AssistantTextUnion;
import com.facebook.hyperthrift.HyperThriftBase;
import com.oculus.assistant.panel.components.BaseComponentBuilder;
import java.util.ArrayList;

/* loaded from: classes2.dex */
public final class OculusSimpleTemplateTranslator {
    public static final Companion Companion = new Companion();
    public static final int DEFAULT_HEIGHT = 250;
    public static final int DEFAULT_WIDTH = 500;
    public static final String DIALOG_ID = "assistant-template-dialog";
    public static final String TAG = "OculusSimpleTemplateTranslator";

    public final class Companion {
        public final OculusSimpleTemplateTranslator getInstance() {
            OculusSimpleTemplateTranslator oculusSimpleTemplateTranslator = SingletonHolder.INSTANCE$1;
            if (oculusSimpleTemplateTranslator == null) {
                oculusSimpleTemplateTranslator = new OculusSimpleTemplateTranslator();
                SingletonHolder.INSTANCE$1 = oculusSimpleTemplateTranslator;
            }
            C02940Rv.A09(oculusSimpleTemplateTranslator, "null cannot be cast to non-null type com.oculus.assistant.platform.ui.OculusSimpleTemplateTranslator");
            return oculusSimpleTemplateTranslator;
        }

        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    public final class SingletonHolder {
        public static final SingletonHolder INSTANCE = new SingletonHolder();
        public static OculusSimpleTemplateTranslator INSTANCE$1;

        public final void setINSTANCE(OculusSimpleTemplateTranslator oculusSimpleTemplateTranslator) {
            INSTANCE$1 = oculusSimpleTemplateTranslator;
        }

        public final OculusSimpleTemplateTranslator getINSTANCE() {
            return INSTANCE$1;
        }
    }

    public static final OculusSimpleTemplateTranslator getInstance() {
        return Companion.getInstance();
    }

    public final void display(OculusUIRenderer oculusUIRenderer, AssistantTemplate assistantTemplate, boolean z) {
        BaseComponentBuilder A00;
        Short sh;
        Short sh2;
        boolean A1V = C0S9.A1V(oculusUIRenderer, assistantTemplate);
        byte[] bArr = (byte[]) assistantTemplate.A00(A1V ? 1 : 0);
        if (bArr == null || bArr.length == 0) {
            C0LX.A0H(TAG, "Empty or null payload, skip UI rendering.");
            return;
        }
        HyperThriftBase A01 = C05470eE.A01(C06900iO.A00(), "com.facebook.assistant.thrift.ux.SimpleTemplate", bArr);
        AssistantCard assistantCard = (AssistantCard) C0S9.A0W(A01);
        if (assistantCard != null && (A00 = C0XF.A00().A00(assistantCard, Integer.valueOf(A1V ? 1 : 0))) != null) {
            C0VQ c0vq = new C0VQ();
            c0vq.setId("assistant-template-dialog");
            HyperThriftBase A0B = C0SA.A0B(A01, 8);
            c0vq.setWidth((A0B == null || (sh2 = (Short) A0B.A00(0)) == null) ? 500 : sh2.shortValue());
            HyperThriftBase A0B2 = C0SA.A0B(A01, 8);
            c0vq.setHeight((A0B2 == null || (sh = (Short) A0B2.A00(A1V ? 1 : 0)) == null) ? 250 : sh.shortValue());
            c0vq.setBackButtonEnabled(z);
            c0vq.addComponent(A00);
            c0vq.setDialogType("exp-attn-system");
            OculusTemplateTranslatorUtils oculusTemplateTranslatorUtils = OculusTemplateTranslatorUtils.INSTANCE;
            String dialogTitleFromHeader = oculusTemplateTranslatorUtils.getDialogTitleFromHeader((AssistantHeader) assistantTemplate.A00(2));
            if (dialogTitleFromHeader != null) {
                c0vq.setTitle(dialogTitleFromHeader);
            }
            if (!z) {
                ArrayList A0R = AnonymousClass000.A0R();
                AssistantCard assistantCard2 = (AssistantCard) A01.A00(2);
                if (assistantCard2 != null) {
                    A0R.addAll(oculusTemplateTranslatorUtils.getEditableAttributesFromCardDeeply(assistantCard2));
                }
                oculusTemplateTranslatorUtils.registerTouchAction(oculusUIRenderer, "assistant-template-dialog", c0vq, A0R, (AssistantTemplateLogging) assistantTemplate.A00(4));
            }
            oculusUIRenderer.showPanel(c0vq, !z);
        }
        OculusTemplateTranslatorUtils.INSTANCE.displayTexts(oculusUIRenderer, C0S9.A0c(A01, 0), C0S9.A0c(A01, A1V ? 1 : 0), (AssistantTextUnion) A01.A00(10));
    }

    public static /* synthetic */ void display$default(OculusSimpleTemplateTranslator oculusSimpleTemplateTranslator, OculusUIRenderer oculusUIRenderer, AssistantTemplate assistantTemplate, boolean z, int i, Object obj) {
        if ((i & 4) != 0) {
            z = false;
        }
        oculusSimpleTemplateTranslator.display(oculusUIRenderer, assistantTemplate, z);
    }

    public OculusSimpleTemplateTranslator() {
    }

    public /* synthetic */ OculusSimpleTemplateTranslator(C02910Rs c02910Rs) {
    }
}
