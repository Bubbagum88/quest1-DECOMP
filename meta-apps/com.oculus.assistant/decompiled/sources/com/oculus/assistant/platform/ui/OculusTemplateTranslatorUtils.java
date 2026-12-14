package com.oculus.assistant.platform.ui;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.AnonymousClass004;
import X.C006004d;
import X.C00E;
import X.C013009p;
import X.C02940Rv;
import X.C03560Wo;
import X.C05470eE;
import X.C06900iO;
import X.C09740po;
import X.C0Hx;
import X.C0I5;
import X.C0LX;
import X.C0S9;
import X.C0SA;
import X.C0SB;
import X.C0UR;
import X.C0VQ;
import X.C0XF;
import X.C0Z6;
import X.EnumC04110ao;
import android.content.ActivityNotFoundException;
import android.content.Intent;
import android.os.Bundle;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.assistant.thrift.ux.AssistantCard;
import com.facebook.assistant.thrift.ux.AssistantHeader;
import com.facebook.assistant.thrift.ux.AssistantTemplate;
import com.facebook.assistant.thrift.ux.AssistantTemplateLogging;
import com.facebook.assistant.thrift.ux.AssistantTextUnion;
import com.facebook.hyperthrift.HyperThriftBase;
import com.oculus.assistant.R;
import com.oculus.assistant.assistantutils.SystemUXUtil;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.panel.components.BaseComponentBuilder;
import com.oculus.assistant.panel.components.Icon;
import com.oculus.assistant.panel.components.LinearLayoutComponentBuilder;
import com.oculus.assistant.panel.components.RemoteImageViewComponentBuilder;
import com.oculus.assistant.panel.components.TextComponentBuilder;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* loaded from: classes2.dex */
public final class OculusTemplateTranslatorUtils {
    public static final int DEFAULT_HEIGHT = 476;
    public static final int DEFAULT_WIDTH = 420;
    public static final OculusTemplateTranslatorUtils INSTANCE = new OculusTemplateTranslatorUtils();
    public static final String TAG = "OculusTemplateTranslatorUtils";

    public final void displayTexts(OculusUIRenderer oculusUIRenderer, String str, String str2, AssistantTextUnion assistantTextUnion) {
        C02940Rv.A07(oculusUIRenderer, 0);
        Object obj = str;
        Object obj2 = str2;
        if (assistantTextUnion != null) {
            HyperThriftBase A0B = C0SA.A0B(assistantTextUnion, 0);
            obj = str;
            obj2 = str2;
            if (A0B != null) {
                r0 = C0SA.A0H(A0B, 1) != null ? r2.intValue() : 0L;
                List list = (List) A0B.A00(0);
                obj = str;
                obj2 = str2;
                if (list != null) {
                    obj = str;
                    obj2 = str2;
                    if (!list.isEmpty()) {
                        Object obj3 = list.get(0);
                        obj = obj3;
                        obj2 = str2;
                        if (list.size() > 1) {
                            obj = obj3;
                            obj2 = list.get(1);
                        }
                    }
                }
            }
        }
        String str3 = (String) obj;
        if (str3 != null) {
            oculusUIRenderer.showPrimaryText(str3);
        }
        String str4 = (String) obj2;
        if (str4 != null) {
            oculusUIRenderer.showTipWithDelay(str4, r0);
        }
    }

    public final List getEditableAttributesFromCardDeeply(AssistantCard assistantCard) {
        C02940Rv.A07(assistantCard, 0);
        ArrayList A0R = AnonymousClass000.A0R();
        C0XF.A00();
        Integer A0H = C0SA.A0H(assistantCard, 0);
        byte[] bArr = (byte[]) assistantCard.A00(1);
        if (bArr == null || bArr.length == 0) {
            C0LX.A0H("OculusCardTranslator", "Empty or null payload, skip getting EditableAttributes for AssistantCard.");
        } else if (A0H != null && A0H.intValue() == 3) {
            Object A0W = C0S9.A0W(assistantCard);
            Object A00 = C05470eE.A01(C06900iO.A00(), "com.facebook.assistant.thrift.ux.SimpleCard", bArr).A00(6);
            if (A00 != null) {
                C013009p A0o = C0S9.A0o(A00, A0W);
                A0R.add(A0o);
                Map map = (Map) ((HyperThriftBase) A0o.first).A00(0);
                if (map != null) {
                    Iterator A0V = AnonymousClass000.A0V(map);
                    while (A0V.hasNext()) {
                        Map.Entry A0W2 = AnonymousClass000.A0W(A0V);
                        Integer num = (Integer) A0W2.getKey();
                        String str = (String) A0W2.getValue();
                        if (num != null && num.intValue() == 10) {
                            C02940Rv.A01(str);
                            byte[] bytes = str.getBytes(C0I5.A05);
                            C02940Rv.A03(bytes);
                            A0R.addAll(OculusTemplateTranslator.Companion.getInstance().getEditableAttributes((AssistantTemplate) C05470eE.A01(C06900iO.A00(), "com.facebook.assistant.thrift.ux.AssistantTemplate", bytes)));
                        }
                    }
                }
            }
        }
        return A0R;
    }

    public final void registerTouchAction(final OculusUIRenderer oculusUIRenderer, final String str, final C0VQ c0vq, List list, final AssistantTemplateLogging assistantTemplateLogging) {
        C02940Rv.A08(oculusUIRenderer, str);
        C02940Rv.A07(c0vq, 2);
        C02940Rv.A07(list, 3);
        final List actionsByEditableActionType = getActionsByEditableActionType(list, 11);
        final List browserLinksFromDictAction = getBrowserLinksFromDictAction(list);
        final Map editableAttributesMap = getEditableAttributesMap(list);
        C03560Wo.A03.put(str, new C0UR() { // from class: com.oculus.assistant.platform.ui.OculusTemplateTranslatorUtils$registerTouchAction$1
            @Override // X.C0UR
            public boolean onDialogResult(String str2, String str3, Bundle bundle) {
                StringBuilder A0O;
                Map map;
                boolean A1V = C0S9.A1V(str2, str3);
                C0LX.A0F(OculusTemplateTranslatorUtils.TAG, AnonymousClass002.A08("ID: ", str2, ", Action: ", str3));
                AssistantTemplateLogging assistantTemplateLogging2 = AssistantTemplateLogging.this;
                C0LX.A0F(OculusTemplateTranslatorUtils.TAG, AnonymousClass002.A08("Domain: ", assistantTemplateLogging2 != null ? C0S9.A0c(assistantTemplateLogging2, 0) : null, " - Task: ", assistantTemplateLogging2 != null ? C0S9.A0c(assistantTemplateLogging2, A1V ? 1 : 0) : null));
                if (str2.equals(str)) {
                    if (editableAttributesMap.containsKey(str3)) {
                        AssistantLogger assistantLogger = C09740po.A00;
                        AssistantTemplateLogging assistantTemplateLogging3 = AssistantTemplateLogging.this;
                        assistantLogger.logFulfillment(AnonymousClass002.A07(assistantTemplateLogging3 != null ? C0S9.A0c(assistantTemplateLogging3, A1V ? 1 : 0) : null, " - ACTION - ", str3), OacrConstants.AUTO_SPEECH_DOMAIN);
                        HyperThriftBase hyperThriftBase = (HyperThriftBase) editableAttributesMap.get(str3);
                        if (hyperThriftBase != null && (map = (Map) hyperThriftBase.A00(0)) != null) {
                            OculusUIRenderer oculusUIRenderer2 = oculusUIRenderer;
                            AssistantTemplateLogging assistantTemplateLogging4 = AssistantTemplateLogging.this;
                            Iterator A0V = AnonymousClass000.A0V(map);
                            while (A0V.hasNext()) {
                                Map.Entry A0W = AnonymousClass000.A0W(A0V);
                                Integer num = (Integer) A0W.getKey();
                                String str4 = (String) A0W.getValue();
                                if (num != null) {
                                    int intValue = num.intValue();
                                    if (intValue == 5) {
                                        C0LX.A0F(OculusTemplateTranslatorUtils.TAG, "AssistantEditableActionType.SELECT");
                                        C02940Rv.A01(str4);
                                        oculusUIRenderer2.handleTouchEvent(str3, str4);
                                        assistantLogger.logFulfillment(AnonymousClass002.A07(assistantTemplateLogging4 != null ? C0S9.A0c(assistantTemplateLogging4, A1V ? 1 : 0) : null, " - SELECT - ", str3), OacrConstants.AUTO_SPEECH_DOMAIN);
                                    } else if (intValue == 10) {
                                        C0LX.A0F(OculusTemplateTranslatorUtils.TAG, "AssistantEditableActionType.SUB_PAGE");
                                        assistantLogger.logFulfillment(AnonymousClass002.A07(assistantTemplateLogging4 != null ? C0S9.A0c(assistantTemplateLogging4, A1V ? 1 : 0) : null, " - SUBPAGE - ", str3), OacrConstants.AUTO_SPEECH_DOMAIN);
                                        C02940Rv.A01(str4);
                                        byte[] bytes = str4.getBytes(C0I5.A05);
                                        C02940Rv.A03(bytes);
                                        OculusTemplateTranslator.Companion.getInstance().display(oculusUIRenderer2, (AssistantTemplate) C05470eE.A01(C06900iO.A00(), "com.facebook.assistant.thrift.ux.AssistantTemplate", bytes), A1V);
                                    }
                                }
                            }
                        }
                    } else if ("back".equals(str3)) {
                        C0LX.A0F(OculusTemplateTranslatorUtils.TAG, "Buttons.ACTION_BACK");
                        AssistantLogger assistantLogger2 = C09740po.A00;
                        AssistantTemplateLogging assistantTemplateLogging5 = AssistantTemplateLogging.this;
                        C0SB.A01(assistantLogger2, AnonymousClass002.A07(assistantTemplateLogging5 != null ? C0S9.A0c(assistantTemplateLogging5, A1V ? 1 : 0) : null, " - ACTION - ", str3));
                        oculusUIRenderer.showPanel(c0vq, A1V);
                    } else {
                        if (actionsByEditableActionType.contains(str3)) {
                            C0LX.A0F(OculusTemplateTranslatorUtils.TAG, "Try it button clicked");
                            oculusUIRenderer.handleTryItAction(str3);
                            AssistantLogger assistantLogger3 = C09740po.A00;
                            AssistantTemplateLogging assistantTemplateLogging6 = AssistantTemplateLogging.this;
                            C0SB.A01(assistantLogger3, AnonymousClass002.A07(assistantTemplateLogging6 != null ? C0S9.A0c(assistantTemplateLogging6, A1V ? 1 : 0) : null, " - TRY IT ACTION - ", str3));
                            return A1V;
                        }
                        if (browserLinksFromDictAction.contains(str3)) {
                            String A03 = AnonymousClass004.A03("web_browser:", str3);
                            C0S9.A1H("Here is the url: ", str3, OculusTemplateTranslatorUtils.TAG);
                            Intent A01 = SystemUXUtil.A01(EnumC04110ao.DEFAULT_BROWSER, A03);
                            AssistantPanelManager.A04();
                            try {
                                C0Hx.A00().sendBroadcast(A01);
                            } catch (ActivityNotFoundException unused) {
                                C0S9.A0x(C09740po.A00, AnonymousClass002.A02("Could not find activity to handle url: ", A03));
                            }
                        }
                        A0O = AnonymousClass000.A0O("unrecognized action ");
                        A0O.append(str3);
                    }
                    return A1V;
                }
                A0O = AnonymousClass000.A0O("Event comes from ");
                A0O.append(str2);
                A0O.append(". But the event listener is registered for ");
                A0O.append(str);
                A0O.append('.');
                C0LX.A0F(OculusTemplateTranslatorUtils.TAG, A0O.toString());
                return false;
            }
        });
    }

    private final List getBrowserLinksFromDictAction(List list) {
        List actionsByEditableActionType = getActionsByEditableActionType(list, 9);
        ArrayList A0R = AnonymousClass000.A0R();
        Iterator it = actionsByEditableActionType.iterator();
        while (it.hasNext()) {
            List A05 = AnonymousClass003.A05(C0Z6.A00(AnonymousClass000.A0K(it)));
            ArrayList A0S = AnonymousClass000.A0S(C006004d.A0E(A05));
            Iterator it2 = A05.iterator();
            while (it2.hasNext()) {
                A0S.add(AnonymousClass002.A02("web_browser:", (String) ((C013009p) it2.next()).second));
            }
            A0R.addAll(A0S);
        }
        return A0R;
    }

    public final String getDialogTitleFromHeader(AssistantHeader assistantHeader) {
        HyperThriftBase A0B;
        if (assistantHeader == null || (A0B = C0SA.A0B(assistantHeader, 0)) == null) {
            return null;
        }
        return C0S9.A0c(A0B, 0);
    }

    public final BaseComponentBuilder getVoiceCommandTextComponent(boolean z) {
        LinearLayoutComponentBuilder linearLayoutComponentBuilder = new LinearLayoutComponentBuilder();
        C0S9.A13(linearLayoutComponentBuilder, -2);
        C0S9.A15(linearLayoutComponentBuilder, 3);
        linearLayoutComponentBuilder.orientation = 0;
        linearLayoutComponentBuilder.setLeftMargin(6);
        if (z) {
            linearLayoutComponentBuilder.setBottomMargin(4);
        }
        TextComponentBuilder A0E = C0SA.A0E(R.string.double_press_text_before_icon);
        A0E.textStyle = "body2-secondary";
        linearLayoutComponentBuilder.addComponentBuilder(A0E);
        RemoteImageViewComponentBuilder remoteImageViewComponentBuilder = new RemoteImageViewComponentBuilder();
        C0S9.A15(remoteImageViewComponentBuilder, 16);
        C0S9.A13(remoteImageViewComponentBuilder, 12);
        remoteImageViewComponentBuilder.setHorizontalMargin(1);
        remoteImageViewComponentBuilder.setTopMargin(1);
        Icon icon = new Icon("oculus", 0, Icon.ASSISTANT_PACKAGE);
        icon.resStr = "oculus_filled_24";
        remoteImageViewComponentBuilder.icon = icon;
        linearLayoutComponentBuilder.addComponentBuilder(remoteImageViewComponentBuilder);
        TextComponentBuilder A0E2 = C0SA.A0E(R.string.double_press_text_after_icon);
        A0E2.setLeftMargin(1);
        A0E2.textStyle = "body2-secondary";
        linearLayoutComponentBuilder.addComponentBuilder(A0E2);
        return linearLayoutComponentBuilder;
    }

    private final List getActionsByEditableActionType(List list, int i) {
        ArrayList A0R = AnonymousClass000.A0R();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            Map map = (Map) C0S9.A0V((HyperThriftBase) ((C013009p) it.next()).first);
            if (map != null) {
                LinkedHashMap linkedHashMap = new LinkedHashMap();
                Iterator A0V = AnonymousClass000.A0V(map);
                while (A0V.hasNext()) {
                    Map.Entry A0W = AnonymousClass000.A0W(A0V);
                    Integer num = (Integer) A0W.getKey();
                    if (num != null && num.intValue() == i) {
                        linkedHashMap.put(A0W.getKey(), A0W.getValue());
                    }
                }
                ArrayList A0S = AnonymousClass000.A0S(linkedHashMap.size());
                Iterator A0V2 = AnonymousClass000.A0V(linkedHashMap);
                while (A0V2.hasNext()) {
                    A0S.add(AnonymousClass000.A0W(A0V2).getValue());
                }
                A0R.add(A0S);
            }
        }
        ArrayList A0R2 = AnonymousClass000.A0R();
        Iterator it2 = A0R.iterator();
        while (it2.hasNext()) {
            C00E.A0D((Iterable) it2.next(), A0R2);
        }
        return A0R2;
    }

    private final Map getEditableAttributesMap(List list) {
        HashMap A0T = AnonymousClass000.A0T();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            C013009p c013009p = (C013009p) it.next();
            Object obj = c013009p.second;
            if (obj != null) {
                A0T.put(obj, c013009p.first);
            }
        }
        return A0T;
    }
}
