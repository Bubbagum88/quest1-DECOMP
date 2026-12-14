package kotlin;

/* renamed from: X.0J7, reason: invalid class name */
/* loaded from: classes.dex */
public class C0J7 implements Runnable {
    public static final String __redex_internal_original_name = "EngineJob$CallResourceReady";
    public final C05500rb A00;
    public final /* synthetic */ C0u8 A01;

    public C0J7(C0u8 c0u8, C05500rb c05500rb) {
        this.A01 = c0u8;
        this.A00 = c05500rb;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C05500rb c05500rb = this.A00;
        c05500rb.A0F.A00();
        synchronized (c05500rb.A0H) {
            C0u8 c0u8 = this.A01;
            synchronized (c0u8) {
                if (c0u8.A0G.A00.contains(new C0J9(c05500rb, C0LM.A00))) {
                    c0u8.A03.A01();
                    try {
                        c05500rb.A03(c0u8.A03);
                        c0u8.A04(c05500rb);
                    } catch (Throwable th) {
                        throw new C01930Is(th);
                    }
                }
                c0u8.A02();
            }
        }
    }
}
