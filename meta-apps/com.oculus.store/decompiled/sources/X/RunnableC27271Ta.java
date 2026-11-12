package X;

/* renamed from: X.1Ta, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class RunnableC27271Ta implements Runnable {
    public static final String __redex_internal_original_name = "OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda4";
    public final /* synthetic */ C1TC A00;
    public final /* synthetic */ String A01;
    public final /* synthetic */ String A02;

    public /* synthetic */ RunnableC27271Ta(C1TC c1tc, String str, String str2) {
        this.A00 = c1tc;
        this.A01 = str;
        this.A02 = str2;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C2O1<String, C2RN> c2o1;
        C1TC c1tc = this.A00;
        String str = this.A01;
        String str2 = this.A02;
        C1TO c1to = c1tc.A00;
        if (c1to.A04.get()) {
            C12060fs.A0T(str2, str);
            C27411To c27411ToA00 = C1TO.A00(c1to, str2);
            if (c27411ToA00 == null || (c2o1 = c27411ToA00.A02.A03) == null) {
                return;
            }
            c2o1.ABE(str);
        }
    }
}
