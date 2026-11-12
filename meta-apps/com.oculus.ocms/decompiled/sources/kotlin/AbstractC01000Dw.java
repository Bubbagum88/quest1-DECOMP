package kotlin;

import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0Dw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01000Dw {

    @NonNull
    @RestrictTo({C02h.LIBRARY_GROUP})
    public AtomicReference<Object> A00 = new AtomicReference<>();

    @MainThread
    public abstract void A04(@NonNull InterfaceC01010Dx interfaceC01010Dx);

    @MainThread
    public abstract void A05(@NonNull InterfaceC01010Dx interfaceC01010Dx);
}
