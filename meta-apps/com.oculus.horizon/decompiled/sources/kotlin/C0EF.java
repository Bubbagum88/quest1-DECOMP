package kotlin;

import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0EF, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0EF {

    @NonNull
    @RestrictTo({C02h.LIBRARY_GROUP})
    public AtomicReference<Object> A00 = new AtomicReference<>();

    @MainThread
    public abstract void A04(@NonNull C0EG c0eg);

    @MainThread
    public abstract void A05(@NonNull C0EG c0eg);
}
