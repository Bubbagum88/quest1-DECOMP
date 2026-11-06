package X;

/* renamed from: X.1TY, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C1TY implements Runnable {
    public static final String __redex_internal_original_name = "OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda2";
    public final /* synthetic */ C1TC A00;
    public final /* synthetic */ String A01;

    public /* synthetic */ C1TY(C1TC c1tc, String str) {
        this.A00 = c1tc;
        this.A01 = str;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C2O1<String, C2RN> c2o1;
        C1TC c1tc = this.A00;
        String str = this.A01;
        C1TO c1to = c1tc.A00;
        if (c1to.A04.get()) {
            C12060fs.A0P(str, 0);
            C27411To c27411ToA00 = C1TO.A00(c1to, str);
            if (c27411ToA00 == null || (c2o1 = c27411ToA00.A02.A04) == null) {
                return;
            }
            c2o1.ABE(null);
        }
    }
}
