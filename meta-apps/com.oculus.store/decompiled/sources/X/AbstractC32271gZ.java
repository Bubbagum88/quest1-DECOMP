package X;

import java.io.Closeable;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;

/* renamed from: X.1gZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC32271gZ extends AbstractC32091gH implements Closeable, AutoCloseable {
    public static final C32261gY A00 = new AbstractC32191gR<AbstractC32091gH, AbstractC32271gZ>() { // from class: X.1gY
        {
            C32251gX c32251gX = AbstractC32091gH.A00;
            new C0AP(19);
        }
    };

    public Executor A07() {
        return ((C26711Or) this).A00;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        ExecutorService executorService;
        if (this instanceof C32301gc) {
            throw AnonymousClass000.A0q("Dispatchers.Default cannot be closed");
        }
        if (this instanceof ExecutorC32081gG) {
            throw AnonymousClass000.A0Y("Cannot be invoked on Dispatchers.IO");
        }
        Executor executor = ((C26711Or) this).A00;
        if (!(executor instanceof ExecutorService) || (executorService = (ExecutorService) executor) == null) {
            return;
        }
        executorService.shutdown();
    }
}
