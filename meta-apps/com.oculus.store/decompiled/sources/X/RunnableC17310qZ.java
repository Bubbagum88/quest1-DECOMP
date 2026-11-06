package X;

/* renamed from: X.0qZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC17310qZ<U, T extends U> extends C1e0<T> implements Runnable {
    public static final String __redex_internal_original_name = "TimeoutCoroutine";
    public final long A00;

    /* JADX WARN: Incorrect types in method signature: (JLX/0qF<-TU;>;)V */
    public RunnableC17310qZ(InterfaceC17170qF interfaceC17170qF, long j) {
        super(interfaceC17170qF, interfaceC17170qF.A6G());
        this.A00 = j;
    }

    @Override // java.lang.Runnable
    public final void run() {
        InterfaceC31911fw interfaceC31911fw = ((AbstractC30901e1) this).A00;
        InterfaceC32671hG interfaceC32671hGA5E = interfaceC31911fw.A5E(InterfaceC32511gx.A00);
        if (!(interfaceC32671hGA5E instanceof InterfaceC17390qh) || interfaceC32671hGA5E == null) {
            InterfaceC17390qh interfaceC17390qh = AbstractC17380qg.A00;
        }
        C17090q7 c17090q7 = (C17090q7) interfaceC31911fw.A5E(C17090q7.A01);
        String str = c17090q7 != null ? c17090q7.A00 : null;
        String strA0M = AbstractC10410d4.A0M("Timed out waiting for ", " ms", this.A00);
        if (str != null) {
            if (strA0M.length() > 0) {
                char lowerCase = Character.toLowerCase(strA0M.charAt(0));
                String strSubstring = strA0M.substring(1);
                StringBuilder sbA0l = AnonymousClass000.A0l();
                sbA0l.append(lowerCase);
                strA0M = AnonymousClass000.A0i(strSubstring, sbA0l);
            }
            strA0M = AbstractC10410d4.A0V("Coroutine \"", str, "\" ", strA0M);
        }
        A0O(new C14130k8(strA0M, this));
    }
}
