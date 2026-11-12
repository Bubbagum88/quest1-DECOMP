package X;

/* renamed from: X.1TB, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C1TB implements Runnable {
    public static final String __redex_internal_original_name = "OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda6";
    public final /* synthetic */ C1TC A00;
    public final /* synthetic */ String A01;

    public /* synthetic */ C1TB(C1TC c1tc, String str) {
        this.A00 = c1tc;
        this.A01 = str;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C1TC c1tc = this.A00;
        String str = this.A01;
        C1TO c1to = c1tc.A00;
        if (c1to.A04.get()) {
            C12060fs.A0P(str, 0);
            C27411To c27411ToA00 = C1TO.A00(c1to, str);
            if (c27411ToA00 != null) {
                c27411ToA00.A01 = true;
                c27411ToA00.A02.A05.ABE(C1TA.A02);
            }
            c1to.A02("autostopped");
        }
    }
}
