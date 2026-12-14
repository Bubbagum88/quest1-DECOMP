package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2nl, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2nl implements InterfaceC11592pl {
    public static final String A02 = AbstractC11092nF.A01("WorkProgressUpdater");
    public final WorkDatabase A00;
    public final InterfaceC11562pY A01;

    public C2nl(@NonNull WorkDatabase workDatabase, @NonNull InterfaceC11562pY taskExecutor) {
        this.A00 = workDatabase;
        this.A01 = taskExecutor;
    }
}
