package X;

import java.io.Closeable;
import kotlin.jvm.internal.KtLambdaShape1S0000000;

/* renamed from: X.0yB, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C0yB extends AbstractC12810y6 implements Closeable {
    public static final C12850yA A00 = new AbstractC12860yC() { // from class: X.0yA
        {
            C12840y9 c12840y9 = AbstractC12810y6.A00;
            new KtLambdaShape1S0000000(2);
        }
    };

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        if (!(this instanceof C12980yT)) {
            throw AnonymousClass000.A0G("Cannot be invoked on Dispatchers.IO");
        }
        throw new UnsupportedOperationException("Dispatchers.Default cannot be closed");
    }
}
