package com.oculus.assistant.platform.ui;

import X.AnonymousClass000;
import X.C02910Rs;
import X.C02940Rv;
import X.C05470eE;
import X.C06900iO;
import X.C0LX;
import X.C0S9;
import com.facebook.assistant.thrift.ux.AssistantCard;
import com.facebook.assistant.thrift.ux.AssistantTemplate;
import com.facebook.assistant.thrift.ux.ListTemplate;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes2.dex */
public final class OculusListTemplateTranslator {
    public static final Companion Companion = new Companion();
    public static final String DIALOG_ID = "assistant-template-dialog";
    public static final String TAG = "OculusListTemplateTranslator";

    public final class Companion {
        public final OculusListTemplateTranslator getInstance() {
            OculusListTemplateTranslator oculusListTemplateTranslator = SingletonHolder.INSTANCE$1;
            if (oculusListTemplateTranslator == null) {
                oculusListTemplateTranslator = new OculusListTemplateTranslator();
                SingletonHolder.INSTANCE$1 = oculusListTemplateTranslator;
            }
            C02940Rv.A09(oculusListTemplateTranslator, "null cannot be cast to non-null type com.oculus.assistant.platform.ui.OculusListTemplateTranslator");
            return oculusListTemplateTranslator;
        }

        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    public final class SingletonHolder {
        public static final SingletonHolder INSTANCE = new SingletonHolder();
        public static OculusListTemplateTranslator INSTANCE$1;

        public final void setINSTANCE(OculusListTemplateTranslator oculusListTemplateTranslator) {
            INSTANCE$1 = oculusListTemplateTranslator;
        }

        public final OculusListTemplateTranslator getINSTANCE() {
            return INSTANCE$1;
        }
    }

    public static final OculusListTemplateTranslator getInstance() {
        return Companion.getInstance();
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x005e  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0093  */
    /* JADX WARN: Removed duplicated region for block: B:24:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void display(com.oculus.assistant.platform.ui.OculusUIRenderer r12, com.facebook.assistant.thrift.ux.AssistantTemplate r13, boolean r14) {
        /*
            r11 = this;
            r6 = 0
            r8 = r12
            boolean r4 = X.C0S9.A1V(r12, r13)
            java.lang.Object r2 = r13.A00(r4)
            byte[] r2 = (byte[]) r2
            r0 = 4
            com.facebook.hyperthrift.HyperThriftBase r3 = X.C0SA.A0B(r13, r0)
            java.lang.String r5 = "OculusListTemplateTranslator"
            if (r2 == 0) goto Lc6
            int r0 = r2.length
            if (r0 == 0) goto Lc6
            X.0Mu r1 = X.C06900iO.A00()
            java.lang.String r0 = "com.facebook.assistant.thrift.ux.ListTemplate"
            com.facebook.hyperthrift.HyperThriftBase r2 = X.C05470eE.A01(r1, r0, r2)
            com.facebook.assistant.thrift.ux.ListTemplate r2 = (com.facebook.assistant.thrift.ux.ListTemplate) r2
            java.lang.String r0 = "Render ListTemplate type "
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0O(r0)
            X.C0S9.A10(r2, r1, r6)
            java.lang.String r0 = " isSubPage: "
            r1.append(r0)
            r1.append(r14)
            java.lang.String r0 = r1.toString()
            X.C0LX.A0F(r5, r0)
            java.lang.Integer r0 = X.C0SA.A0H(r2, r6)
            r1 = 2
            java.lang.String r9 = "assistant-template-dialog"
            if (r0 == 0) goto Lb4
            int r5 = r0.intValue()
            if (r5 != r1) goto L9f
            com.oculus.assistant.platform.ui.OculusTemplateTranslatorUtils r7 = com.oculus.assistant.platform.ui.OculusTemplateTranslatorUtils.INSTANCE
            java.lang.Object r0 = r13.A00(r1)
            com.facebook.assistant.thrift.ux.AssistantHeader r0 = (com.facebook.assistant.thrift.ux.AssistantHeader) r0
            java.lang.String r0 = r7.getDialogTitleFromHeader(r0)
            com.oculus.assistant.platform.ui.OculusListImageFocused r10 = new com.oculus.assistant.platform.ui.OculusListImageFocused
            r10.<init>(r9, r2, r14, r0)
        L5c:
            if (r14 != 0) goto L6c
            java.util.List r11 = r11.getEditableAttributesImpl(r2)
            r0 = 4
            java.lang.Object r12 = r13.A00(r0)
            com.facebook.assistant.thrift.ux.AssistantTemplateLogging r12 = (com.facebook.assistant.thrift.ux.AssistantTemplateLogging) r12
            r7.registerTouchAction(r8, r9, r10, r11, r12)
        L6c:
            r6 = 0
            if (r3 == 0) goto L8c
            java.lang.String r5 = X.C0S9.A0c(r3, r4)
            if (r5 == 0) goto L8c
            java.lang.String r0 = "general_help"
            boolean r0 = X.AnonymousClass004.A05(r5, r0)
            if (r0 != r4) goto L8c
            com.facebook.assistant.clientplatform.logger.AssistantLogger r5 = X.C09740po.A00
            java.lang.String r3 = X.C0S9.A0c(r3, r4)
            java.lang.String r0 = " - RENDER"
            java.lang.String r0 = X.AnonymousClass002.A02(r3, r0)
            X.C0SB.A01(r5, r0)
        L8c:
            r0 = r14 ^ 1
            r8.showPanel(r10, r0)
            if (r14 != 0) goto L9e
            java.lang.String r3 = X.C0S9.A0c(r2, r4)
            java.lang.String r0 = X.C0S9.A0c(r2, r1)
            r7.displayTexts(r8, r3, r0, r6)
        L9e:
            return
        L9f:
            r0 = 4
            if (r5 != r0) goto Lb4
            com.oculus.assistant.platform.ui.OculusTemplateTranslatorUtils r7 = com.oculus.assistant.platform.ui.OculusTemplateTranslatorUtils.INSTANCE
            java.lang.Object r0 = r13.A00(r1)
            com.facebook.assistant.thrift.ux.AssistantHeader r0 = (com.facebook.assistant.thrift.ux.AssistantHeader) r0
            java.lang.String r0 = r7.getDialogTitleFromHeader(r0)
            com.oculus.assistant.platform.ui.OculusListTextOnly r10 = new com.oculus.assistant.platform.ui.OculusListTextOnly
            r10.<init>(r9, r2, r14, r0)
            goto L5c
        Lb4:
            com.oculus.assistant.platform.ui.OculusTemplateTranslatorUtils r7 = com.oculus.assistant.platform.ui.OculusTemplateTranslatorUtils.INSTANCE
            java.lang.Object r0 = r13.A00(r1)
            com.facebook.assistant.thrift.ux.AssistantHeader r0 = (com.facebook.assistant.thrift.ux.AssistantHeader) r0
            java.lang.String r0 = r7.getDialogTitleFromHeader(r0)
            com.oculus.assistant.platform.ui.OculusListTextFocused r10 = new com.oculus.assistant.platform.ui.OculusListTextFocused
            r10.<init>(r9, r2, r14, r0)
            goto L5c
        Lc6:
            java.lang.String r0 = "Empty or null payload, skip UI rendering."
            X.C0LX.A0H(r5, r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.platform.ui.OculusListTemplateTranslator.display(com.oculus.assistant.platform.ui.OculusUIRenderer, com.facebook.assistant.thrift.ux.AssistantTemplate, boolean):void");
    }

    public final List getEditableAttributes(AssistantTemplate assistantTemplate) {
        C02940Rv.A07(assistantTemplate, 0);
        byte[] bArr = (byte[]) assistantTemplate.A00(1);
        if (bArr != null && bArr.length != 0) {
            return getEditableAttributesImpl((ListTemplate) C05470eE.A01(C06900iO.A00(), "com.facebook.assistant.thrift.ux.ListTemplate", bArr));
        }
        C0LX.A0H(TAG, "Empty or null payload, skip getting editableAttributes");
        return AnonymousClass000.A0R();
    }

    public static /* synthetic */ void display$default(OculusListTemplateTranslator oculusListTemplateTranslator, OculusUIRenderer oculusUIRenderer, AssistantTemplate assistantTemplate, boolean z, int i, Object obj) {
        if ((i & 4) != 0) {
            z = false;
        }
        oculusListTemplateTranslator.display(oculusUIRenderer, assistantTemplate, z);
    }

    public OculusListTemplateTranslator() {
    }

    private final List getEditableAttributesImpl(ListTemplate listTemplate) {
        ArrayList A0R = AnonymousClass000.A0R();
        Object A00 = listTemplate.A00(7);
        if (A00 != null) {
            A0R.add(C0S9.A0o(A00, null));
        }
        List<AssistantCard> list = (List) listTemplate.A00(3);
        if (list != null) {
            for (AssistantCard assistantCard : list) {
                OculusTemplateTranslatorUtils oculusTemplateTranslatorUtils = OculusTemplateTranslatorUtils.INSTANCE;
                C02940Rv.A01(assistantCard);
                A0R.addAll(oculusTemplateTranslatorUtils.getEditableAttributesFromCardDeeply(assistantCard));
            }
        }
        return A0R;
    }

    public /* synthetic */ OculusListTemplateTranslator(C02910Rs c02910Rs) {
    }
}
