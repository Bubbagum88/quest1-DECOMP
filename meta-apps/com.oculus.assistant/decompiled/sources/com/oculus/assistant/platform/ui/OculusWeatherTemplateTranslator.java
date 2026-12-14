package com.oculus.assistant.platform.ui;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C013009p;
import X.C02910Rs;
import X.C02940Rv;
import X.C05470eE;
import X.C06900iO;
import X.C0Hx;
import X.C0LX;
import X.C0S9;
import X.C0SA;
import X.C0Z0;
import X.C0Z5;
import android.content.res.Resources;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.assistant.thrift.ux.AssistantTemplate;
import com.facebook.assistant.thrift.ux.WeatherCard;
import com.facebook.hyperthrift.HyperThriftBase;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.AssistantPanelManager;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.List;
import org.json.JSONArray;

/* loaded from: classes2.dex */
public final class OculusWeatherTemplateTranslator {
    public static final Companion Companion = new Companion();
    public static final int DEFAULT_HEIGHT = 250;
    public static final int DEFAULT_WIDTH = 500;
    public static final String DIALOG_ID = "assistant-template-dialog";
    public static final String TAG = "OculusWeatherTemplateTranslator";

    public final class Companion {
        public final OculusWeatherTemplateTranslator getInstance() {
            OculusWeatherTemplateTranslator oculusWeatherTemplateTranslator = SingletonHolder.INSTANCE$1;
            if (oculusWeatherTemplateTranslator == null) {
                oculusWeatherTemplateTranslator = new OculusWeatherTemplateTranslator();
                SingletonHolder.INSTANCE$1 = oculusWeatherTemplateTranslator;
            }
            C02940Rv.A09(oculusWeatherTemplateTranslator, "null cannot be cast to non-null type com.oculus.assistant.platform.ui.OculusWeatherTemplateTranslator");
            return oculusWeatherTemplateTranslator;
        }

        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    public final class SingletonHolder {
        public static final SingletonHolder INSTANCE = new SingletonHolder();
        public static OculusWeatherTemplateTranslator INSTANCE$1;

        public final void setINSTANCE(OculusWeatherTemplateTranslator oculusWeatherTemplateTranslator) {
            INSTANCE$1 = oculusWeatherTemplateTranslator;
        }

        public final OculusWeatherTemplateTranslator getINSTANCE() {
            return INSTANCE$1;
        }
    }

    private final String getHighLowTempsText(WeatherCard weatherCard) {
        if (weatherCard.A00(4) == null && weatherCard.A00(5) == null) {
            return OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        String units = getUnits(weatherCard);
        Resources resources = C0Hx.A00().getResources();
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(resources.getString(R.string.hi_temp));
        A0L.append(' ');
        C0S9.A10(weatherCard, A0L, 4);
        A0L.append(units);
        A0L.append(" - ");
        A0L.append(resources.getString(R.string.lo_temp));
        A0L.append(' ');
        C0S9.A10(weatherCard, A0L, 5);
        return AnonymousClass000.A0G(units, A0L);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000c, code lost:
    
        if (r2.length() == 0) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final java.lang.Integer getIconResForWeatherCard(com.facebook.assistant.thrift.ux.WeatherCard r2) {
        /*
            r1 = this;
            r0 = 1
            java.lang.String r2 = X.C0S9.A0c(r2, r0)
            if (r2 == 0) goto Le
            int r0 = r2.length()
            r1 = 0
            if (r0 != 0) goto Lf
        Le:
            r1 = 1
        Lf:
            r0 = 0
            if (r1 != 0) goto L22
            java.util.Map r1 = X.C0X9.A00
            java.lang.Object r1 = r1.get(r2)
            if (r1 == 0) goto L22
            java.util.Map r0 = X.C0XE.A01
            java.lang.Object r0 = r0.get(r1)
            java.lang.Integer r0 = (java.lang.Integer) r0
        L22:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.platform.ui.OculusWeatherTemplateTranslator.getIconResForWeatherCard(com.facebook.assistant.thrift.ux.WeatherCard):java.lang.Integer");
    }

    public static final OculusWeatherTemplateTranslator getInstance() {
        return Companion.getInstance();
    }

    private final String getUnits(WeatherCard weatherCard) {
        Integer A0H = C0SA.A0H(weatherCard, 6);
        return (A0H == null || A0H.intValue() != 1) ? "˚C" : "˚F";
    }

    /* JADX WARN: Type inference failed for: r3v0, types: [boolean] */
    public final void display(OculusUIRenderer oculusUIRenderer, AssistantTemplate assistantTemplate, boolean z) {
        String str;
        ?? A1V = C0S9.A1V(oculusUIRenderer, assistantTemplate);
        byte[] bArr = (byte[]) assistantTemplate.A00(A1V == true ? 1 : 0);
        if (bArr != null) {
            if (bArr.length != 0) {
                HyperThriftBase A01 = C05470eE.A01(C06900iO.A00(), "com.facebook.assistant.thrift.ux.WeatherTemplate", bArr);
                C0Z5 c0z5 = new C0Z5(R.layout.weather_shell_game);
                List list = (List) A01.A00(2);
                if ((list != null ? list.size() : 0) > A1V) {
                    ArrayList A0R = AnonymousClass000.A0R();
                    Iterable<WeatherCard> iterable = (Iterable) A01.A00(2);
                    if (iterable != null) {
                        for (WeatherCard weatherCard : iterable) {
                            C02940Rv.A01(weatherCard);
                            C0Z5 createDayWeatherListItem = createDayWeatherListItem(weatherCard);
                            if (createDayWeatherListItem != null) {
                                JSONArray jSONArray = createDayWeatherListItem.A00;
                                if (jSONArray.length() > 0) {
                                    createDayWeatherListItem.A01.put("bindings", jSONArray);
                                }
                                A0R.add(createDayWeatherListItem.A01);
                            }
                        }
                    }
                    c0z5.A01(new JSONArray((Collection) A0R), "setItems", R.id.list_view);
                    str = AnonymousClass002.A02("The forecast for ", C0S9.A0c(A01, 0));
                } else {
                    WeatherCard weatherCard2 = (WeatherCard) A01.A00(A1V == true ? 1 : 0);
                    if (weatherCard2 != null) {
                        String A0c = C0S9.A0c(A01, 0);
                        if (A0c == null) {
                            A0c = OacrConstants.AUTO_SPEECH_DOMAIN;
                        }
                        C013009p weatherText = getWeatherText(weatherCard2, A0c);
                        C0Z5 createDayWeatherListItem2 = createDayWeatherListItem((String) weatherText.first, (String) weatherText.second, getIconResForWeatherCard(weatherCard2));
                        JSONArray jSONArray2 = createDayWeatherListItem2.A00;
                        if (jSONArray2.length() > 0) {
                            createDayWeatherListItem2.A01.put("bindings", jSONArray2);
                        }
                        List singletonList = Collections.singletonList(createDayWeatherListItem2.A01);
                        C02940Rv.A03(singletonList);
                        c0z5.A01(new JSONArray((Collection) singletonList), "setItems", R.id.list_view);
                    }
                    str = null;
                }
                C0Z0 c0z0 = new C0Z0(null, null, 511);
                if (str != null) {
                    c0z0.A0C = str;
                }
                c0z0.A06(c0z5);
                List list2 = (List) A01.A00(2);
                C0Z0.A01(c0z0, (list2 != null ? list2.size() : 1) * 2500);
                AssistantPanelManager.A05(AssistantPanelManager.A0A, c0z0);
                return;
            }
        }
        C0LX.A0H(TAG, "Empty or null payload, skip UI rendering.");
    }

    public static /* synthetic */ void display$default(OculusWeatherTemplateTranslator oculusWeatherTemplateTranslator, OculusUIRenderer oculusUIRenderer, AssistantTemplate assistantTemplate, boolean z, int i, Object obj) {
        if ((i & 4) != 0) {
            z = false;
        }
        oculusWeatherTemplateTranslator.display(oculusUIRenderer, assistantTemplate, z);
    }

    private final C013009p getWeatherText(WeatherCard weatherCard, String str) {
        String A0G;
        if (weatherCard != null) {
            String units = getUnits(weatherCard);
            if (weatherCard.A00(4) == null || weatherCard.A00(5) == null) {
                String A0c = C0S9.A0c(weatherCard, 2);
                if (A0c != null) {
                    StringBuilder A0N = AnonymousClass000.A0N(A0c);
                    A0N.append(' ');
                    C0S9.A10(weatherCard, A0N, 3);
                    A0G = AnonymousClass000.A0G(units, A0N);
                }
            } else {
                A0G = getHighLowTempsText(weatherCard);
            }
            return C0S9.A0o(A0G, str);
        }
        return new C013009p(OacrConstants.AUTO_SPEECH_DOMAIN, OacrConstants.AUTO_SPEECH_DOMAIN);
    }

    public OculusWeatherTemplateTranslator() {
    }

    private final C0Z5 createDayWeatherListItem(String str, String str2, Integer num) {
        C0Z5 c0z5 = new C0Z5(R.layout.list_item);
        c0z5.A01(str, "setText", R.id.primary_text);
        c0z5.A01(str2, "setText", R.id.secondary_text);
        if (num != null) {
            c0z5.A00(num.intValue());
        }
        return c0z5;
    }

    public /* synthetic */ OculusWeatherTemplateTranslator(C02910Rs c02910Rs) {
    }

    private final C0Z5 createDayWeatherListItem(WeatherCard weatherCard) {
        String A0c = C0S9.A0c(weatherCard, 0);
        if (A0c != null && A0c.length() != 0 && weatherCard.A00(4) != null && weatherCard.A00(5) != null) {
            String highLowTempsText = getHighLowTempsText(weatherCard);
            String A0c2 = C0S9.A0c(weatherCard, 0);
            if (A0c2 == null) {
                A0c2 = OacrConstants.AUTO_SPEECH_DOMAIN;
            }
            return createDayWeatherListItem(A0c2, highLowTempsText, Integer.valueOf(R.drawable.ic_partially_cloudy));
        }
        C0LX.A0G(TAG, "missing mandatory fields to show weather condition. returning");
        return null;
    }
}
