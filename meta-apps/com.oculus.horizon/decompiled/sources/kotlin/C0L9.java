package kotlin;

import com.google.common.annotations.VisibleForTesting;
import java.io.Closeable;
import java.util.logging.Level;

@VisibleForTesting
/* renamed from: X.0L9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0L9 implements C0Zo {
    public static final C0L9 A00 = new C0L9();

    @Override // kotlin.C0Zo
    public final void A8a(Closeable closeable, Throwable th, Throwable th2) {
        C0Zp.A00.log(Level.WARNING, AnonymousClass000.A0T("Suppressing exception thrown when closing ", closeable), th2);
    }
}
