package X;

/* renamed from: X.0sE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18150sE {
    public final void A00(final Runnable runnable, long j) {
        final ExecutorC18180sI executorC18180sI = ExecutorC18180sI.A03;
        if (executorC18180sI == null) {
            AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
            executorC18180sI = new ExecutorC18180sI(ExecutorC32081gG.A01);
            ExecutorC18180sI.A03 = executorC18180sI;
        }
        executorC18180sI.A00.postDelayed(new Runnable() { // from class: X.0sH
            public static final String __redex_internal_original_name = "CoroutineDispatcherExecutor$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                ExecutorC18180sI executorC18180sI2 = executorC18180sI;
                executorC18180sI2.A01.execute(runnable);
            }
        }, j);
    }
}
