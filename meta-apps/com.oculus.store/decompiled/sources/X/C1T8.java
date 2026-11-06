package X;

/* renamed from: X.1T8, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C1T8 implements Runnable {
    public static final String __redex_internal_original_name = "OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda5";
    public final /* synthetic */ C1TC A00;
    public final /* synthetic */ String A01;
    public final /* synthetic */ String A02;
    public final /* synthetic */ String A03;

    public /* synthetic */ C1T8(C1TC c1tc, String str, String str2, String str3) {
        this.A00 = c1tc;
        this.A01 = str;
        this.A02 = str2;
        this.A03 = str3;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C2O1 c2o1;
        Object c27261Sz;
        C1TC c1tc = this.A00;
        String str = this.A01;
        String str2 = this.A02;
        String str3 = this.A03;
        C1TO c1to = c1tc.A00;
        if (c1to.A04.get()) {
            boolean zA0d = C12060fs.A0d(str2, str3);
            C12060fs.A0P(str, 2);
            C27411To c27411ToA00 = C1TO.A00(c1to, str2);
            if (c27411ToA00 != null) {
                if (str3.equals("7")) {
                    c27411ToA00.A01 = zA0d;
                    c2o1 = c27411ToA00.A02.A05;
                    c27261Sz = C1TA.A03;
                } else {
                    c2o1 = c27411ToA00.A02.A00;
                    c27261Sz = new C27261Sz((str3.equals("SERVICE_BUSY") || str3.equals("DICTATION_ACTIVE") || str3.equals("RECOGNIZER_BUSY") || str3.equals("TOO_MANY_REQUESTS") || str3.equals("8") || str3.equals("10")) ? C1VU.A00 : (str3.equals("NETWORK_TIMEOUT") || str3.equals("SPEECH_TIMEOUT") || str3.equals("1") || str3.equals("6")) ? C1VU.A01 : (str3.equals("MIC_NOT_AVAILABLE") || str3.equals("MIC_PERMISSION_OFF") || str3.equals("MIC_MUTED") || str3.equals("MIC_ALREADY_OCCUPIED") || str3.equals("PRIVACY_NOT_ACCEPTED") || str3.equals("AUDIO") || str3.equals("INSUFFICIENT_PERMISSIONS") || str3.equals("3") || str3.equals("9")) ? C1VU.A0C : (str3.equals("LANGUAGE_NOT_SUPPORTED") || str3.equals("LANGUAGE_UNAVAILABLE") || str3.equals("12") || str3.equals("13")) ? C1VU.A0N : (str3.equals("CLIENT") || str3.equals("5")) ? C1VU.A0X : C1VU.A0W, str3, str);
                }
                c2o1.ABE(c27261Sz);
            }
            c1to.A02("error_stopped_dictation");
        }
    }
}
