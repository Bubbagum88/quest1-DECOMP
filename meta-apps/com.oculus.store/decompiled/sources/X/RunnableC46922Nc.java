package X;

/* renamed from: X.2Nc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class RunnableC46922Nc implements Runnable {
    public static final String __redex_internal_original_name = "EmojiCompat$InitWithExecutor$$ExternalSyntheticLambda1";
    public final /* synthetic */ C47422Pq A00;
    public final /* synthetic */ Throwable A01;

    public /* synthetic */ RunnableC46922Nc(C47422Pq c47422Pq, Throwable th) {
        this.A00 = c47422Pq;
        this.A01 = th;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C2FH c2fh;
        AbstractC47652Qo abstractC47652Qo = this.A00.A00;
        if (!(abstractC47652Qo instanceof C2LW) || (c2fh = ((C2LW) abstractC47652Qo).A00.get()) == null) {
            return;
        }
        c2fh.A06();
    }
}
