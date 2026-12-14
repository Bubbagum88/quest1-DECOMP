package X;

/* renamed from: X.0fy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC06140fy extends C06520gm implements Runnable {
    public static final String __redex_internal_original_name = "TimeoutCoroutine";
    public final long A00;

    public RunnableC06140fy(C0Gs c0Gs) {
        super(c0Gs, c0Gs.getContext());
        this.A00 = 3000L;
    }

    @Override // java.lang.Runnable
    public final void run() {
        long j = this.A00;
        StringBuilder A0O = AnonymousClass000.A0O("Timed out waiting for ");
        A0O.append(j);
        C07410jw.A0A(new C07070it(AnonymousClass000.A0G(" ms", A0O), this), this);
    }
}
