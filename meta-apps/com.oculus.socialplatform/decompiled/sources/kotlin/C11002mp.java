package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2mp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11002mp implements InterfaceC11192nm {
    public final InterfaceC11542pW A00;
    public final C2m5 A01;
    public final InterfaceC11562pY A02;

    static {
        AbstractC11092nF.A01("WMFgUpdater");
    }

    public C11002mp(@NonNull WorkDatabase workDatabase, @NonNull InterfaceC11542pW foregroundProcessor, @NonNull InterfaceC11562pY taskExecutor) {
        this.A00 = foregroundProcessor;
        this.A02 = taskExecutor;
        this.A01 = workDatabase.A05();
    }
}
