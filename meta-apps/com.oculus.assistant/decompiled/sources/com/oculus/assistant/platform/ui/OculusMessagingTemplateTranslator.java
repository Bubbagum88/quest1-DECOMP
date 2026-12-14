package com.oculus.assistant.platform.ui;

import X.AnonymousClass002;
import X.C02910Rs;
import X.C02940Rv;
import X.C05470eE;
import X.C06900iO;
import X.C0LX;
import X.C0S9;
import X.C0SA;
import X.C0Z0;
import X.C0Z5;
import com.facebook.assistant.thrift.ux.AssistantTemplate;
import com.facebook.hyperthrift.HyperThriftBase;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.AssistantPanelManager;

/* loaded from: classes2.dex */
public final class OculusMessagingTemplateTranslator {
    public static final Companion Companion = new Companion();
    public static final String TAG = "OculusMessagingTemplateTranslator";

    public final class Companion {
        public final OculusMessagingTemplateTranslator getInstance() {
            OculusMessagingTemplateTranslator oculusMessagingTemplateTranslator = SingletonHolder.INSTANCE$1;
            if (oculusMessagingTemplateTranslator == null) {
                oculusMessagingTemplateTranslator = new OculusMessagingTemplateTranslator();
                SingletonHolder.INSTANCE$1 = oculusMessagingTemplateTranslator;
            }
            C02940Rv.A09(oculusMessagingTemplateTranslator, "null cannot be cast to non-null type com.oculus.assistant.platform.ui.OculusMessagingTemplateTranslator");
            return oculusMessagingTemplateTranslator;
        }

        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    public final class SingletonHolder {
        public static final SingletonHolder INSTANCE = new SingletonHolder();
        public static OculusMessagingTemplateTranslator INSTANCE$1;

        public final void setINSTANCE(OculusMessagingTemplateTranslator oculusMessagingTemplateTranslator) {
            INSTANCE$1 = oculusMessagingTemplateTranslator;
        }

        public final OculusMessagingTemplateTranslator getINSTANCE() {
            return INSTANCE$1;
        }
    }

    public static final OculusMessagingTemplateTranslator getInstance() {
        return Companion.getInstance();
    }

    public final void display(OculusUIRenderer oculusUIRenderer, AssistantTemplate assistantTemplate, boolean z) {
        C0Z5 c0z5;
        Integer A0H;
        byte[] bArr;
        boolean A1V = C0S9.A1V(oculusUIRenderer, assistantTemplate);
        byte[] bArr2 = (byte[]) assistantTemplate.A00(A1V ? 1 : 0);
        if (bArr2 == null || bArr2.length == 0) {
            C0LX.A0H(TAG, "Empty or null payload, skip UI rendering.");
            return;
        }
        HyperThriftBase A01 = C05470eE.A01(C06900iO.A00(), "com.facebook.assistant.thrift.ux.SimpleTemplate", bArr2);
        HyperThriftBase hyperThriftBase = (HyperThriftBase) C0S9.A0W(A01);
        if (hyperThriftBase == null || (A0H = C0SA.A0H(hyperThriftBase, 0)) == null || A0H.intValue() != 3 || (bArr = (byte[]) hyperThriftBase.A00(A1V ? 1 : 0)) == null || bArr.length == 0) {
            c0z5 = null;
        } else {
            HyperThriftBase A012 = C05470eE.A01(C06900iO.A00(), "com.facebook.assistant.thrift.ux.SimpleCard", bArr);
            String A0c = C0S9.A0c(A012, 0);
            HyperThriftBase hyperThriftBase2 = (HyperThriftBase) C0S9.A0W(A012);
            Object A00 = hyperThriftBase2 != null ? hyperThriftBase2.A00(A1V ? 1 : 0) : null;
            Object A002 = A01.A00(A1V ? 1 : 0);
            c0z5 = new C0Z5(R.layout.send_message);
            c0z5.A01(AnonymousClass002.A02("To: ", A0c), "setText", R.id.primary_text);
            c0z5.A01(A002, "setText", R.id.secondary_text);
            c0z5.A01(A00, "setImageUri", R.id.profile_image);
        }
        C0Z0 c0z0 = new C0Z0(null, null, 511);
        c0z0.A0C = C0S9.A0c(A01, 0);
        if (c0z5 != null) {
            c0z0.A06(c0z5);
            C0Z0.A01(c0z0, 20000);
        }
        AssistantPanelManager.A05(AssistantPanelManager.A0A, c0z0);
    }

    public static /* synthetic */ void display$default(OculusMessagingTemplateTranslator oculusMessagingTemplateTranslator, OculusUIRenderer oculusUIRenderer, AssistantTemplate assistantTemplate, boolean z, int i, Object obj) {
        if ((i & 4) != 0) {
            z = false;
        }
        oculusMessagingTemplateTranslator.display(oculusUIRenderer, assistantTemplate, z);
    }

    public OculusMessagingTemplateTranslator() {
    }

    public /* synthetic */ OculusMessagingTemplateTranslator(C02910Rs c02910Rs) {
    }
}
