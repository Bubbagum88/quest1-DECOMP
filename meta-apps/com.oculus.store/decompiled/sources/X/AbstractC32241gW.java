package X;

import java.util.concurrent.Executor;

/* renamed from: X.1gW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC32241gW {
    public static final Executor A00(AbstractC32091gH abstractC32091gH) {
        AbstractC32271gZ abstractC32271gZ;
        Executor executorA07;
        return (!(abstractC32091gH instanceof AbstractC32271gZ) || (abstractC32271gZ = (AbstractC32271gZ) abstractC32091gH) == null || (executorA07 = abstractC32271gZ.A07()) == null) ? new ExecutorC32231gV(abstractC32091gH) : executorA07;
    }

    public static final AbstractC32091gH A01(Executor executor) {
        ExecutorC32231gV executorC32231gV;
        AbstractC32091gH abstractC32091gH;
        return (!(executor instanceof ExecutorC32231gV) || (executorC32231gV = (ExecutorC32231gV) executor) == null || (abstractC32091gH = executorC32231gV.A00) == null) ? new C26711Or(executor) : abstractC32091gH;
    }
}
