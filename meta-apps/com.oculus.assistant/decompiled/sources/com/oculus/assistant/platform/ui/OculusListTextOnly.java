package com.oculus.assistant.platform.ui;

import X.C02910Rs;
import X.C02940Rv;
import X.C0LX;
import X.C0S9;
import X.C0SA;
import X.C0VQ;
import X.C0X9;
import X.C0XF;
import com.facebook.assistant.thrift.ux.AssistantCard;
import com.facebook.assistant.thrift.ux.ListTemplate;
import com.facebook.hyperthrift.HyperThriftBase;
import com.oculus.assistant.panel.components.BaseComponentBuilder;
import java.util.Collection;

/* loaded from: classes2.dex */
public final class OculusListTextOnly extends C0VQ {
    public static final Companion Companion = new Companion();
    public static final String TAG = "OculusListTextOnly";

    public OculusListTextOnly(String str, ListTemplate listTemplate, boolean z, String str2) {
        Short sh;
        Short sh2;
        C0S9.A1A(str, 1, listTemplate);
        Collection<AssistantCard> collection = (Collection) listTemplate.A00(3);
        if (collection == null || collection.isEmpty()) {
            return;
        }
        C0LX.A0H(TAG, "Show cards in panel");
        setId(str);
        HyperThriftBase A0B = C0SA.A0B(listTemplate, 10);
        setWidth((A0B == null || (sh2 = (Short) C0S9.A0V(A0B)) == null) ? (short) 420 : sh2.shortValue());
        HyperThriftBase A0B2 = C0SA.A0B(listTemplate, 10);
        setHeight((A0B2 == null || (sh = (Short) A0B2.A00(1)) == null) ? (short) 476 : sh.shortValue());
        setBackButtonEnabled(z);
        setDialogType("exp-attn-system");
        if (str2 != null) {
            setTitle(str2);
        }
        addComponent(OculusTemplateTranslatorUtils.INSTANCE.getVoiceCommandTextComponent(z));
        for (AssistantCard assistantCard : collection) {
            C0X9 A00 = C0XF.A00();
            C02940Rv.A01(assistantCard);
            BaseComponentBuilder A002 = A00.A00(assistantCard, (Integer) C0S9.A0V(listTemplate));
            if (A002 != null) {
                addComponent(A002);
            }
        }
    }

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }
}
