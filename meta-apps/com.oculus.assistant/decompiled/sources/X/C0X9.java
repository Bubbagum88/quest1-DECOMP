package X;

import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.assistant.thrift.ux.AssistantCard;
import com.facebook.assistant.thrift.ux.AssistantImage;
import com.facebook.assistant.thrift.ux.HelpCard;
import com.facebook.assistant.thrift.ux.SimpleCard;
import com.facebook.assistant.thrift.ux.VideoCard;
import com.facebook.hyperthrift.HyperThriftBase;
import com.oculus.assistant.panel.components.BaseComponentBuilder;
import com.oculus.assistant.panel.components.ButtonComponentBuilder;
import com.oculus.assistant.panel.components.FrameLayoutComponentBuilder;
import com.oculus.assistant.panel.components.LinearLayoutComponentBuilder;
import com.oculus.assistant.panel.components.RemoteImageViewComponentBuilder;
import com.oculus.assistant.panel.components.TextComponentBuilder;
import com.oculus.assistant.panel.components.VideoComponentBuilder;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import org.json.JSONArray;
import org.json.JSONObject;

/* renamed from: X.0X9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0X9 {
    public static final Map A00;

    public final BaseComponentBuilder A00(AssistantCard assistantCard, Integer num) {
        String str;
        C02940Rv.A07(assistantCard, 0);
        Integer A0H = C0SA.A0H(assistantCard, 0);
        byte[] bArr = (byte[]) assistantCard.A00(1);
        if (bArr != null) {
            if (bArr.length != 0) {
                C0LX.A0H("OculusCardTranslator", AnonymousClass000.A0F("Try to render AssistantCardType: ", A0H));
                if (A0H != null) {
                    int intValue = A0H.intValue();
                    if (intValue == 3) {
                        C0LX.A0H("OculusCardTranslator", "Try to build SimpleCard");
                        final String A0c = C0S9.A0c(assistantCard, 2);
                        final SimpleCard simpleCard = (SimpleCard) C05470eE.A01(C06900iO.A00(), "com.facebook.assistant.thrift.ux.SimpleCard", bArr);
                        if (num != null) {
                            int intValue2 = num.intValue();
                            if (intValue2 == 2) {
                                return new FrameLayoutComponentBuilder(simpleCard, A0c) { // from class: X.0X0
                                    public final SimpleCard A00;

                                    {
                                        RemoteImageViewComponentBuilder A002;
                                        C02940Rv.A07(simpleCard, 1);
                                        this.A00 = simpleCard;
                                        C0LX.A0H("OculusImageFocusedSimpleCard", "Initialize");
                                        LinearLayoutComponentBuilder linearLayoutComponentBuilder = new LinearLayoutComponentBuilder();
                                        linearLayoutComponentBuilder.orientation = 1;
                                        C0S9.A15(linearLayoutComponentBuilder, 3);
                                        linearLayoutComponentBuilder.width = 170;
                                        C0S9.A16(linearLayoutComponentBuilder, -2);
                                        linearLayoutComponentBuilder.setPadding(12);
                                        AssistantImage assistantImage = (AssistantImage) C0S9.A0W(simpleCard);
                                        if (assistantImage != null && (A002 = C0Wy.A00(assistantImage, 24)) != null) {
                                            C0LX.A0H("OculusImageFocusedSimpleCard", "Show image");
                                            linearLayoutComponentBuilder.addComponentBuilder(A002);
                                        }
                                        String A0c2 = C0S9.A0c(simpleCard, 0);
                                        if (A0c2 != null) {
                                            C0LX.A0H("OculusImageFocusedSimpleCard", "Show title");
                                            TextComponentBuilder textComponentBuilder = new TextComponentBuilder(A0c2);
                                            C0S9.A14(textComponentBuilder, -1);
                                            linearLayoutComponentBuilder.addComponentBuilder(textComponentBuilder);
                                        }
                                        String A0c3 = C0S9.A0c(simpleCard, 1);
                                        if (A0c3 != null) {
                                            C0LX.A0H("OculusImageFocusedSimpleCard", "Show subtitle");
                                            TextComponentBuilder textComponentBuilder2 = new TextComponentBuilder(AnonymousClass002.A03("\"", A0c3, '\"'));
                                            C0S9.A14(textComponentBuilder2, -1);
                                            textComponentBuilder2.textStyle = "body2-secondary";
                                            linearLayoutComponentBuilder.addComponentBuilder(textComponentBuilder2);
                                        }
                                        FrameLayoutComponentBuilder frameLayoutComponentBuilder = new FrameLayoutComponentBuilder();
                                        frameLayoutComponentBuilder.addComponentBuilder(linearLayoutComponentBuilder);
                                        addComponentBuilder(frameLayoutComponentBuilder);
                                        if (A0c == null || A0c.length() == 0) {
                                            return;
                                        }
                                        C0LX.A0F("OculusImageFocusedSimpleCard", "Card is clickable");
                                        ButtonComponentBuilder A0D = C0SA.A0D(OacrConstants.AUTO_SPEECH_DOMAIN);
                                        A0D.id = A0c;
                                        A0D.buttonStyle = "bordered";
                                        A0D.width = 170;
                                        C0S9.A16(A0D, -1);
                                        addComponentBuilder(A0D);
                                    }
                                };
                            }
                            if (intValue2 == 4) {
                                return new LinearLayoutComponentBuilder(simpleCard) { // from class: X.0X1
                                    public final SimpleCard A00;

                                    {
                                        Integer A0H2;
                                        C02940Rv.A07(simpleCard, 1);
                                        this.A00 = simpleCard;
                                        C0LX.A0H("OculusSimpleTextCard", "Initialize");
                                        setTopMargin(4);
                                        setLeftMargin(6);
                                        String A0c2 = C0S9.A0c(simpleCard, 0);
                                        if (A0c2 != null) {
                                            C0LX.A0H("OculusSimpleTextCard", "Show title");
                                            addComponentBuilder(new TextComponentBuilder(AnonymousClass002.A03("\"", A0c2, '\"')));
                                        }
                                        HyperThriftBase A0B = C0SA.A0B(simpleCard, 4);
                                        if (A0B == null || (A0H2 = C0SA.A0H(A0B, 0)) == null || A0H2.intValue() != 5) {
                                            return;
                                        }
                                        C0LX.A0H("OculusSimpleTextCard", "Show sub title");
                                        FrameLayoutComponentBuilder frameLayoutComponentBuilder = new FrameLayoutComponentBuilder();
                                        frameLayoutComponentBuilder.setLeftMargin(4);
                                        C0S9.A15(frameLayoutComponentBuilder, 17);
                                        C0S9.A14(frameLayoutComponentBuilder, -2);
                                        C0S9.A16(frameLayoutComponentBuilder, 22);
                                        ButtonComponentBuilder A0D = C0SA.A0D(C0S9.A0c(A0B, 1));
                                        A0D.buttonStyle = "primary";
                                        C0S9.A13(A0D, -1);
                                        A0D.setVerticalPadding(1);
                                        A0D.setHorizontalPadding(3);
                                        frameLayoutComponentBuilder.addComponentBuilder(A0D);
                                        addComponentBuilder(frameLayoutComponentBuilder);
                                    }
                                };
                            }
                        }
                        return new FrameLayoutComponentBuilder(simpleCard, A0c) { // from class: X.0Wz
                            public final SimpleCard A00;
                            public final String A01;

                            /* JADX WARN: Code restructure failed: missing block: B:45:0x0136, code lost:
                            
                                if (r2 != 0) goto L48;
                             */
                            /* JADX WARN: Code restructure failed: missing block: B:64:0x017b, code lost:
                            
                                if (r5.length() == 0) goto L63;
                             */
                            /* JADX WARN: Removed duplicated region for block: B:23:0x007e  */
                            /* JADX WARN: Removed duplicated region for block: B:31:0x00df  */
                            /* JADX WARN: Removed duplicated region for block: B:34:0x00ee  */
                            /* JADX WARN: Removed duplicated region for block: B:37:0x0103  */
                            /* JADX WARN: Removed duplicated region for block: B:39:0x0116  */
                            /* JADX WARN: Removed duplicated region for block: B:48:0x0142  */
                            /* JADX WARN: Removed duplicated region for block: B:61:0x0172  */
                            {
                                /*
                                    Method dump skipped, instructions count: 507
                                    To view this dump add '--comments-level debug' option
                                */
                                throw new UnsupportedOperationException("Method not decompiled: X.C03590Wz.<init>(com.facebook.assistant.thrift.ux.SimpleCard, java.lang.String):void");
                            }
                        };
                    }
                    if (intValue == 4) {
                        C0LX.A0H("OculusCardTranslator", AnonymousClass000.A0F("Try to build HelpCard. ListLayout = ", num));
                        final boolean z = num != null && num.intValue() == 4;
                        final HelpCard helpCard = (HelpCard) C05470eE.A01(C06900iO.A00(), "com.facebook.assistant.thrift.ux.HelpCard", bArr);
                        return new LinearLayoutComponentBuilder(helpCard, z) { // from class: X.0X2
                            {
                                int i;
                                C02940Rv.A07(helpCard, 1);
                                C0LX.A0H("OculusSimpleTextCard", "Initialize");
                                setLeftMargin(6);
                                if (z) {
                                    setTopMargin(2);
                                    i = -1;
                                } else {
                                    i = 170;
                                }
                                C0S9.A14(this, i);
                                this.orientation = 1;
                                String A0c2 = C0S9.A0c(helpCard, 0);
                                if (A0c2 != null) {
                                    C0LX.A0H("OculusSimpleTextCard", "Show title");
                                    if (A0c2.length() > 0) {
                                        char upperCase = Character.toUpperCase(A0c2.charAt(0));
                                        String substring = A0c2.substring(1);
                                        C02940Rv.A03(substring);
                                        StringBuilder A0L = AnonymousClass000.A0L();
                                        A0L.append(upperCase);
                                        A0c2 = AnonymousClass000.A0G(substring, A0L);
                                    }
                                    TextComponentBuilder textComponentBuilder = new TextComponentBuilder(A0c2);
                                    textComponentBuilder.textStyle = "body2-secondary";
                                    textComponentBuilder.setBottomMargin(2);
                                    addComponentBuilder(textComponentBuilder);
                                }
                                Iterable iterable = (Iterable) helpCard.A00(3);
                                if (iterable != null) {
                                    Iterator it = iterable.iterator();
                                    while (it.hasNext()) {
                                        addComponentBuilder(new TextComponentBuilder(AnonymousClass002.A03("\"", C0S9.A0c((HyperThriftBase) it.next(), 0), '\"')));
                                    }
                                }
                            }
                        };
                    }
                    if (intValue == 5) {
                        C0LX.A0H("OculusCardTranslator", AnonymousClass000.A0F("Try to build VideoCard. ListLayout = ", num));
                        final VideoCard videoCard = (VideoCard) C05470eE.A01(C06900iO.A00(), "com.facebook.assistant.thrift.ux.VideoCard", bArr);
                        return new LinearLayoutComponentBuilder(videoCard) { // from class: X.0X5
                            public final VideoCard A00;

                            {
                                C02940Rv.A07(videoCard, 1);
                                this.A00 = videoCard;
                                C0LX.A0F("OculusVideoCard", "Initialize");
                                List<HyperThriftBase> list = (List) C0S9.A0V(videoCard);
                                if (list == null || list.isEmpty()) {
                                    return;
                                }
                                JSONArray jSONArray = new JSONArray();
                                for (HyperThriftBase hyperThriftBase : list) {
                                    Object A002 = hyperThriftBase.A00(0);
                                    Short sh = (Short) hyperThriftBase.A00(1);
                                    Short sh2 = (Short) C0S9.A0W(hyperThriftBase);
                                    if (sh != null && sh2 != null && sh.shortValue() > 0 && sh2.shortValue() > 0) {
                                        jSONArray.put(JSONObject.wrap(C005904c.A00(C0S9.A0o("videoUri", String.valueOf(A002)), C0S9.A0o("height", String.valueOf(sh)), C0S9.A0o("width", String.valueOf(sh2)))));
                                    }
                                }
                                String jSONArray2 = jSONArray.toString();
                                C02940Rv.A03(jSONArray2);
                                C0LX.A0F("OculusVideoCard", jSONArray2);
                                addComponentBuilder(new VideoComponentBuilder(jSONArray2));
                            }
                        };
                    }
                }
                str = AnonymousClass000.A0F("Not supported AssistantCardType: ", A0H);
                C0LX.A0H("OculusCardTranslator", str);
                return null;
            }
        }
        str = "Empty or null payload, skip UI rendering for AssistantCard.";
        C0LX.A0H("OculusCardTranslator", str);
        return null;
    }

    static {
        C013009p[] c013009pArr = new C013009p[38];
        System.arraycopy(new C013009p[]{C0S9.A0o("chanceflurries", 7), C0S9.A0o("chancerain", 14), C0S9.A0o("chancesleet", 15), C0S9.A0o("chancesnow", 16), C0S9.A0o("chancetstorms", 18), C0S9.A0o("clear", 17), C0S9.A0o("cloudy", 6), C0S9.A0o("flurries", 7), C0S9.A0o("fog", 8), C0S9.A0o("hazy", 8), C0S9.A0o("mostlycloudy", 6), C0S9.A0o("mostlysunny", 17), C0S9.A0o("partlycloudy", 12), C0S9.A0o("partlysunny", 12), C0S9.A0o("rain", 14), C0S9.A0o("sleet", 15), C0S9.A0o("snow", 16), C0S9.A0o("sunny", 17), C0S9.A0o("tstorms", 18), C0S9.A0o("nt_chanceflurries", 7), C0S9.A0o("nt_chancerain", 14), C0S9.A0o("nt_chancesleet", 15), C0S9.A0o("nt_chancesnow", 16), C0S9.A0o("nt_chancetstorms", 18), C0S9.A0o("nt_clear", 24), C0S9.A0o("nt_cloudy", 6), C0S9.A0o("nt_flurries", 7)}, 0, c013009pArr, 0, 27);
        System.arraycopy(new C013009p[]{C0S9.A0o("nt_fog", 8), C0S9.A0o("nt_hazy", 8), C0S9.A0o("nt_mostlycloudy", 6), C0S9.A0o("nt_mostlysunny", 24), C0S9.A0o("nt_partlycloudy", 31), C0S9.A0o("nt_partlysunny", 31), C0S9.A0o("nt_rain", 14), C0S9.A0o("nt_sleet", 15), C0S9.A0o("nt_snow", 16), C0S9.A0o("nt_sunny", 24), C0S9.A0o("nt_tstorms", 18)}, 0, c013009pArr, 27, 11);
        A00 = C005904c.A00(c013009pArr);
    }
}
