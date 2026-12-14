package X;

import java.io.Closeable;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import kotlin.jvm.internal.KtLambdaShape0S0000000;

/* renamed from: X.0lR, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C0lR extends AbstractC07560kS implements Closeable {
    public static final C07840ky A00 = new C09X() { // from class: X.0ky
        {
            C07810kv c07810kv = AbstractC07560kS.A00;
            new KtLambdaShape0S0000000(10);
        }
    };

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        ExecutorService executorService;
        if (this instanceof C08020lT) {
            throw C0SA.A0R("Dispatchers.Default cannot be closed");
        }
        if (this instanceof ExecutorC07730km) {
            throw C0S9.A0R("Cannot be invoked on Dispatchers.IO");
        }
        Executor executor = ((C07700kj) this).A00;
        if (!(executor instanceof ExecutorService) || (executorService = (ExecutorService) executor) == null) {
            return;
        }
        executorService.shutdown();
    }
}
