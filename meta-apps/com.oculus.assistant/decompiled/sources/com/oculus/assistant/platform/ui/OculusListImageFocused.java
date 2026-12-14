package com.oculus.assistant.platform.ui;

import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C02910Rs;
import X.C02940Rv;
import X.C0LX;
import X.C0S9;
import X.C0SA;
import X.C0UW;
import X.C0VQ;
import X.C0XF;
import android.content.SharedPreferences;
import com.facebook.assistant.thrift.ux.AssistantCard;
import com.facebook.assistant.thrift.ux.ListTemplate;
import com.facebook.hyperthrift.HyperThriftBase;
import com.oculus.assistant.panel.components.BaseComponentBuilder;
import com.oculus.assistant.panel.components.FrameLayoutComponentBuilder;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public final class OculusListImageFocused extends C0VQ {
    public static final Companion Companion = new Companion();
    public static final String TAG = "OculusListImageFocused";

    public OculusListImageFocused(String str, ListTemplate listTemplate, boolean z, String str2) {
        Short sh;
        Short sh2;
        C02940Rv.A07(str, 1);
        C02940Rv.A07(listTemplate, 2);
        Collection collection = (Collection) listTemplate.A00(3);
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
        SharedPreferences sharedPreferences = C0UW.A00;
        if (sharedPreferences.getBoolean("hide_tip_in_wcis", false)) {
            C0S9.A0s(sharedPreferences.edit(), "hide_tip_in_wcis", false);
        } else {
            addComponent(OculusTemplateTranslatorUtils.INSTANCE.getVoiceCommandTextComponent(z));
        }
        Iterator it = AnonymousClass003.A07(collection, 2).iterator();
        while (it.hasNext()) {
            addComponent(getCardRow((List) it.next(), C0SA.A0H(listTemplate, 0), z));
        }
    }

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    private final BaseComponentBuilder getCardRow(List list, Integer num, boolean z) {
        C0LX.A0F(TAG, AnonymousClass002.A05("Create card row with ", " card", list.size()));
        FrameLayoutComponentBuilder frameLayoutComponentBuilder = new FrameLayoutComponentBuilder();
        C0S9.A15(frameLayoutComponentBuilder, 3);
        frameLayoutComponentBuilder.setLeftPadding(8);
        frameLayoutComponentBuilder.setRightPadding(8);
        frameLayoutComponentBuilder.setTopMargin(z ? 3 : 6);
        C0S9.A16(frameLayoutComponentBuilder, -2);
        C0S9.A14(frameLayoutComponentBuilder, -1);
        Iterator it = list.iterator();
        int i = 0;
        while (it.hasNext()) {
            int i2 = i + 1;
            BaseComponentBuilder A00 = C0XF.A00().A00((AssistantCard) it.next(), num);
            if (A00 != null) {
                A00.setLayoutGravity(i == 0 ? "left" : "right");
                frameLayoutComponentBuilder.addComponentBuilder(A00);
            }
            i = i2;
        }
        return frameLayoutComponentBuilder;
    }
}
