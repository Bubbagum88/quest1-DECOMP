package X;

import com.facebook.assistant.clientplatform.clientstate.AssistantErrorType;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.quicklog.QuickPerformanceLogger;

/* renamed from: X.0dQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05200dQ {
    public static boolean A00;
    public static boolean A01;
    public static final C05190dP A02 = C03090Tq.A00;

    public static final void A01(C06350gS c06350gS, C06370gW c06370gW, String str) {
        String str2;
        C02940Rv.A07(c06370gW, 1);
        C0LX.A0F("LatencyLogger", AnonymousClass002.A02("logging client config info ", str));
        C05190dP c05190dP = A02;
        c05190dP.A04(C0dT.JOIN_ID, str, str);
        c05190dP.A04(C0dT.JOIN_SOURCE, str, "client");
        c05190dP.A04(C0dT.OACR_INTERACTION_ID, str, str);
        C0dT c0dT = C0dT.OACR_MODULE;
        AbstractC06750hg abstractC06750hg = c06370gW.A02;
        c05190dP.A04(c0dT, str, C0S9.A0c(abstractC06750hg.getSpec(), 4));
        c05190dP.A04(C0dT.OACR_TRIM_NAME, str, C0S9.A0c(abstractC06750hg.getSpec(), 0));
        c05190dP.A04(C0dT.PROTOCOL, str, OacrConstants.OACR_PROTOCOL_NAME);
        c05190dP.A02(C0dT.IS_TEST_TRAFFIC, str);
        c05190dP.A02(C0dT.IS_DEBUG_BUILD, str);
        c05190dP.A02(C0dT.IS_PERF_TEST_BUILD, str);
        C0dT c0dT2 = C0dT.OACR_ENDPOINT;
        if (c06350gS == null || (str2 = c06350gS.A02) == null) {
            str2 = "https://prod.facebookvirtualassistant.com";
        }
        c05190dP.A04(c0dT2, str, str2);
    }

    public static final void A02(String str) {
        C02940Rv.A07(str, 0);
        C0LX.A0F("LatencyLogger", AnonymousClass002.A02("logging interaction end ", str));
        C05190dP c05190dP = A02;
        C05190dP.A00(c05190dP, str, ((AbstractC05210dS) c05190dP).A00.currentMonotonicTimestamp(), (short) 2);
    }

    public static final void A03(String str, String str2) {
        C02940Rv.A07(str2, 1);
        StringBuilder A0O = AnonymousClass000.A0O("logging start type ");
        C0SA.A0d(str2, A0O);
        C0LX.A0F("LatencyLogger", AnonymousClass000.A0G(str, A0O));
        C05190dP c05190dP = A02;
        ((AbstractC05210dS) c05190dP).A00.markerAnnotate(((AbstractC05210dS) c05190dP).A03, c05190dP.A01(str), C0dT.START_TYPE.getExtraName(), str2);
    }

    public static final void A04(String str, String str2) {
        StringBuilder A0O = AnonymousClass000.A0O("logging voice request type ");
        C0SA.A0d(str2, A0O);
        C0LX.A0F("LatencyLogger", AnonymousClass000.A0G(str, A0O));
        A02.A04(C0dT.VOICE_REQUEST_TYPE, str, str2);
    }

    public static final void A00(AssistantErrorType assistantErrorType, String str, String str2) {
        C02940Rv.A08(str, assistantErrorType);
        C02940Rv.A07(str2, 2);
        C05190dP c05190dP = A02;
        QuickPerformanceLogger quickPerformanceLogger = ((AbstractC05210dS) c05190dP).A00;
        long currentMonotonicTimestamp = quickPerformanceLogger.currentMonotonicTimestamp();
        int i = ((AbstractC05210dS) c05190dP).A03;
        quickPerformanceLogger.markerAnnotate(i, c05190dP.A01(str), C0dT.ERROR_TYPE.getExtraName(), assistantErrorType.name());
        quickPerformanceLogger.markerAnnotate(i, c05190dP.A01(str), C0dT.ERROR_MESSAGE.getExtraName(), str2);
        C05190dP.A00(c05190dP, str, currentMonotonicTimestamp, (short) 87);
    }
}
