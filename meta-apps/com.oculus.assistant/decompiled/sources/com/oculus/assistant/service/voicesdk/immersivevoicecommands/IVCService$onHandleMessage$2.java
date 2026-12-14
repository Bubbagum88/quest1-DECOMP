package com.oculus.assistant.service.voicesdk.immersivevoicecommands;

import X.AbstractServiceC05850f9;
import X.AnonymousClass000;
import X.AnonymousClass027;
import X.C013009p;
import X.C02940Rv;
import X.C05750er;
import X.C05820f2;
import X.C05840f6;
import X.C06310gO;
import X.C06330gQ;
import X.C08Z;
import X.C0A3;
import X.C0AW;
import X.C0EC;
import X.C0Gs;
import X.C0LX;
import X.C0S9;
import X.C0iA;
import X.C16B;
import android.os.Bundle;
import android.os.Message;
import com.facebook.assistant.ecosystems.voicesdk.VoiceSDKRequestParameters;
import com.facebook.assistant.oacr.OacrConstants;
import java.util.HashMap;
import java.util.Map;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.jvm.internal.KtLambdaShape0S1100000;

@DebugMetadata(c = "com.oculus.assistant.service.voicesdk.immersivevoicecommands.IVCService$onHandleMessage$2", f = "IVCService.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class IVCService$onHandleMessage$2 extends AnonymousClass027 implements C08Z {
    public final /* synthetic */ C0A3 $caller;
    public final /* synthetic */ Bundle $data;
    public final /* synthetic */ String $sessionId;
    public final /* synthetic */ int $what;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IVCService$onHandleMessage$2(Bundle bundle, String str, C0Gs c0Gs, C0A3 c0a3, int i) {
        super(2, c0Gs);
        this.$what = i;
        this.$data = bundle;
        this.$sessionId = str;
        this.$caller = c0a3;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        return new IVCService$onHandleMessage$2(this.$data, this.$sessionId, c0Gs, this.$caller, this.$what);
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((IVCService$onHandleMessage$2) create(obj, (C0Gs) obj2)).invokeSuspend(C0EC.A00);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        C0iA c0iA;
        String str;
        Map map;
        C0iA c0iA2;
        if (this.label != 0) {
            throw AnonymousClass000.A0A("call to 'resume' before 'invoke' with coroutine");
        }
        C0AW.A00(obj);
        switch (this.$what) {
            case 1001:
                C05840f6 c05840f6 = (C05840f6) IVCService.A03.getValue();
                Bundle bundle = this.$data;
                C02940Rv.A02(bundle);
                String str2 = this.$sessionId;
                String str3 = (String) this.$caller.element;
                C0S9.A1A(str2, 1, str3);
                C0LX.A0H("VoiceSDK:IVCS", "activate!!!!!");
                C05750er c05750er = c05840f6.A01;
                synchronized (c05750er) {
                    map = c05750er.A01;
                    C06310gO c06310gO = (C06310gO) map.get(str2);
                    c0iA2 = c06310gO != null ? c06310gO.A01 : null;
                }
                String A01 = c05750er.A01(str2);
                if (!C02940Rv.A0D(A01, OacrConstants.AUTO_SPEECH_DOMAIN)) {
                    if (c0iA2 != null) {
                        C02940Rv.A07(A01, 0);
                        c0iA2.A00.deactivate(A01);
                    }
                    synchronized (c05750er) {
                        C02940Rv.A07(A01, 0);
                        HashMap hashMap = c05750er.A00;
                        String str4 = (String) hashMap.get(A01);
                        hashMap.remove(A01);
                        C06310gO c06310gO2 = (C06310gO) map.get(str4);
                        if (c06310gO2 != null) {
                            c06310gO2.A00.remove(A01);
                        }
                    }
                }
                String string = bundle.getString("options", OacrConstants.AUTO_SPEECH_DOMAIN);
                C02940Rv.A03(string);
                String str5 = C16B.A00(string).A00;
                String string2 = bundle.getString("clientSDKVersion", OacrConstants.AUTO_SPEECH_DOMAIN);
                C02940Rv.A03(string2);
                if (string2.length() == 0) {
                    C0LX.A0J("VoiceSDK:IVCS", "Client SDK Version is Empty !!!");
                }
                C06330gQ c06330gQ = new C06330gQ();
                c06330gQ.A00(bundle.getBundle("config"));
                C02940Rv.A02(str5);
                C013009p A03 = c05750er.A03(c06330gQ, str2, str5, string2, str3);
                C0iA c0iA3 = (C0iA) A03.first;
                ((C05820f2) A03.second).A00(c0iA3, str5, new KtLambdaShape0S1100000(c05840f6, str2, 1));
                IVCService iVCService = c05840f6.A00;
                str = "service";
                if (iVCService != null) {
                    iVCService.A06(str2, 1012);
                    IVCService iVCService2 = c05840f6.A00;
                    if (iVCService2 != null) {
                        iVCService2.A06(str2, 1015);
                        String str6 = c06330gQ.A09.A00;
                        C02940Rv.A02(str6);
                        VoiceSDKRequestParameters voiceSDKRequestParameters = new VoiceSDKRequestParameters(str6, "audio/raw");
                        if ("False".equals("True")) {
                            voiceSDKRequestParameters.setContextMap(OacrConstants.AUTO_SPEECH_DOMAIN);
                            voiceSDKRequestParameters.setSessionID(OacrConstants.AUTO_SPEECH_DOMAIN);
                            c0iA3.A00.activateConverse(voiceSDKRequestParameters, str5);
                        } else {
                            c0iA3.A00.activateSpeech(voiceSDKRequestParameters, str5);
                        }
                        return C0EC.A00;
                    }
                }
                break;
            case 1002:
                C05840f6 c05840f62 = (C05840f6) IVCService.A03.getValue();
                C02940Rv.A02(this.$data);
                String str7 = this.$sessionId;
                C02940Rv.A07(str7, 1);
                C05750er c05750er2 = c05840f62.A01;
                String A012 = c05750er2.A01(str7);
                synchronized (c05750er2) {
                    C06310gO c06310gO3 = (C06310gO) c05750er2.A01.get(str7);
                    c0iA = c06310gO3 != null ? c06310gO3.A01 : null;
                }
                C05820f2 A00 = c05750er2.A00(A012);
                if (!C02940Rv.A0D(A012, OacrConstants.AUTO_SPEECH_DOMAIN) && c0iA != null && A00 != null) {
                    C02940Rv.A07(A012, 0);
                    c0iA.A00.deactivate(A012);
                    A00.A01(A012);
                    str = "service";
                    if (c05840f62.A00 != null) {
                        Message A02 = AbstractServiceC05850f9.A02(1013);
                        A02.getData().putInt("stopReason", 3);
                        IVCService iVCService3 = c05840f62.A00;
                        if (iVCService3 != null) {
                            iVCService3.A05(A02, str7);
                        }
                    }
                }
                return C0EC.A00;
            case 1003:
                C05840f6 c05840f63 = (C05840f6) IVCService.A03.getValue();
                Bundle bundle2 = this.$data;
                C02940Rv.A02(bundle2);
                String str8 = this.$sessionId;
                String str9 = (String) this.$caller.element;
                C0S9.A1B(str8, str9);
                C0LX.A0F("VoiceSDK:IVCS", "Sending message request...");
                String string3 = bundle2.getString("options", OacrConstants.AUTO_SPEECH_DOMAIN);
                C02940Rv.A03(string3);
                String str10 = C16B.A00(string3).A00;
                String string4 = bundle2.getString("clientSDKVersion", OacrConstants.AUTO_SPEECH_DOMAIN);
                C02940Rv.A03(string4);
                if (string4.length() == 0) {
                    C0LX.A0J("VoiceSDK:IVCS", "Client SDK Version is Empty !!!");
                }
                C06330gQ c06330gQ2 = new C06330gQ();
                c06330gQ2.A00(bundle2.getBundle("config"));
                C05750er c05750er3 = c05840f63.A01;
                C02940Rv.A02(str10);
                C0iA c0iA4 = (C0iA) c05750er3.A03(c06330gQ2, str8, str10, string4, str9).first;
                String string5 = bundle2.getString("text", OacrConstants.AUTO_SPEECH_DOMAIN);
                String str11 = c06330gQ2.A09.A00;
                C02940Rv.A02(str11);
                VoiceSDKRequestParameters voiceSDKRequestParameters2 = new VoiceSDKRequestParameters(str11, OacrConstants.AUTO_SPEECH_DOMAIN);
                if ("False".equals("True")) {
                    voiceSDKRequestParameters2.setContextMap(OacrConstants.AUTO_SPEECH_DOMAIN);
                    voiceSDKRequestParameters2.setSessionID(OacrConstants.AUTO_SPEECH_DOMAIN);
                    C02940Rv.A03(string5);
                    c0iA4.A00.activateEvent(voiceSDKRequestParameters2, string5, str10);
                } else {
                    C02940Rv.A03(string5);
                    c0iA4.A00.activateMessage(voiceSDKRequestParameters2, string5, str10);
                }
                return C0EC.A00;
            default:
                return C0EC.A00;
        }
        C02940Rv.A0A(str);
        throw null;
    }
}
