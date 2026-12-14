package X;

/* renamed from: X.0rD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* synthetic */ class RunnableC10250rD implements Runnable {
    public static final String __redex_internal_original_name = "OculusAssistantSpeechSDK$$ExternalSyntheticLambda0";
    public final /* synthetic */ C10220r8 A00;

    @Override // java.lang.Runnable
    public final void run() {
        C10220r8 c10220r8 = this.A00;
        c10220r8.A04.A02.set(false);
        AbstractServiceConnectionC10240rA abstractServiceConnectionC10240rA = c10220r8.A02;
        abstractServiceConnectionC10240rA.A01(c10220r8.A03);
        if (c10220r8.A05.getAndSet(false)) {
            c10220r8.A01.unbindService(abstractServiceConnectionC10240rA);
        }
        c10220r8.A00 = null;
    }
}
