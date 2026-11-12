package kotlin;

import com.google.common.annotations.VisibleForTesting;
import java.io.Closeable;
import java.util.logging.Level;

@VisibleForTesting
/* renamed from: X.0Qu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02020Qu implements InterfaceC04080id {
    public static final C02020Qu A00 = new C02020Qu();

    @Override // kotlin.InterfaceC04080id
    public final void A6k(Closeable closeable, Throwable th, Throwable th2) {
        C04090ie.A00.log(Level.WARNING, AnonymousClass000.A0P("Suppressing exception thrown when closing ", closeable), th2);
    }
}
