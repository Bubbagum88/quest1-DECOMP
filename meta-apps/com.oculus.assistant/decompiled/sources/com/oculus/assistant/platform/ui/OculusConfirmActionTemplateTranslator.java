package com.oculus.assistant.platform.ui;

import X.C02910Rs;
import X.C02940Rv;
import X.C03560Wo;
import X.C05470eE;
import X.C06900iO;
import X.C0Hx;
import X.C0LX;
import X.C0S9;
import X.C0US;
import X.C0Z0;
import X.C0Z5;
import X.C0ZH;
import X.C0ZI;
import com.facebook.assistant.thrift.ux.AssistantTemplate;
import com.facebook.hyperthrift.HyperThriftBase;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.AssistantPanelManager;
import java.util.LinkedHashSet;
import java.util.Map;
import java.util.Set;
import kotlin.jvm.internal.KtLambdaShape0S1200000;

/* loaded from: classes2.dex */
public final class OculusConfirmActionTemplateTranslator {
    public static final String TAG = "OculusConfirmActionTemplateTranslator";
    public static final Companion Companion = new Companion();
    public static final OculusConfirmActionTemplateTranslator instance = new OculusConfirmActionTemplateTranslator();

    public final void display(OculusUIRenderer oculusUIRenderer, AssistantTemplate assistantTemplate, boolean z) {
        boolean A1V = C0S9.A1V(oculusUIRenderer, assistantTemplate);
        byte[] bArr = (byte[]) assistantTemplate.A00(A1V ? 1 : 0);
        if (bArr == null || bArr.length == 0) {
            C0LX.A0H(TAG, "Empty or null payload, skip UI rendering.");
            return;
        }
        HyperThriftBase A01 = C05470eE.A01(C06900iO.A00(), "com.facebook.assistant.thrift.ux.ConfirmActionTemplate", bArr);
        String A0c = C0S9.A0c(A01, A1V ? 1 : 0);
        Object A0W = C0S9.A0W(A01);
        String A0c2 = C0S9.A0c(A01, 0);
        if (A0c2 != null) {
            oculusUIRenderer.showPrimaryText(A0c2);
        }
        String A0c3 = C0S9.A0c(A01, 0);
        C0ZI.A00 = new KtLambdaShape0S1200000(new OculusConfirmActionTemplateTranslator$display$2(oculusUIRenderer), A0W, A0c, A1V ? 1 : 0);
        AssistantPanelManager assistantPanelManager = AssistantPanelManager.A0A;
        C0Z0 A00 = C0Z0.A00();
        C0Z0.A01(A00, 1500);
        A00.A0C = A0c3;
        A00.A06(new C0Z5(R.layout.open_resource_confirm_game));
        A00.A0D = "RESPONDING";
        AssistantPanelManager.A05(assistantPanelManager, A00);
        C0ZH c0zh = C0ZI.A01;
        Map map = C03560Wo.A01;
        Set set = (Set) map.get("open_resource_confirm_in_game_attribution");
        if (set == null) {
            set = new LinkedHashSet();
        }
        set.add(c0zh);
        map.put("open_resource_confirm_in_game_attribution", set);
        String resourceEntryName = C0Hx.A00().getResources().getResourceEntryName(R.layout.open_resource_confirm_game);
        C02940Rv.A03(resourceEntryName);
        C03560Wo.A00(new C0US() { // from class: X.0ZG
            @Override // X.C0US
            public final void A4z(String str, String str2, String str3) {
                AnonymousClass097 anonymousClass097 = C0ZI.A00;
                if (anonymousClass097 != null) {
                    anonymousClass097.invoke();
                }
            }
        }, resourceEntryName);
    }

    public final class Companion {
        public Companion() {
        }

        public final OculusConfirmActionTemplateTranslator getInstance() {
            return OculusConfirmActionTemplateTranslator.instance;
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    public static /* synthetic */ void display$default(OculusConfirmActionTemplateTranslator oculusConfirmActionTemplateTranslator, OculusUIRenderer oculusUIRenderer, AssistantTemplate assistantTemplate, boolean z, int i, Object obj) {
        if ((i & 4) != 0) {
            z = false;
        }
        oculusConfirmActionTemplateTranslator.display(oculusUIRenderer, assistantTemplate, z);
    }
}
