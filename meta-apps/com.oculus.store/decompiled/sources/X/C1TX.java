package X;

/* renamed from: X.1TX, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C1TX implements Runnable {
    public static final String __redex_internal_original_name = "OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda1";
    public final /* synthetic */ int A00;
    public final /* synthetic */ C1TC A01;
    public final /* synthetic */ String A02;

    public /* synthetic */ C1TX(C1TC c1tc, String str, int i) {
        this.A01 = c1tc;
        this.A00 = i;
        this.A02 = str;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C2O1<Integer, C2RN> c2o1;
        C1TC c1tc = this.A01;
        int i = this.A00;
        String str = this.A02;
        C1TO c1to = c1tc.A00;
        if (c1to.A04.get()) {
            C12060fs.A0P(str, 0);
            C27411To c27411ToA00 = C1TO.A00(c1to, str);
            if (c27411ToA00 == null || (c2o1 = c27411ToA00.A02.A02) == null) {
                return;
            }
            c2o1.ABE(Integer.valueOf(i));
        }
    }
}
