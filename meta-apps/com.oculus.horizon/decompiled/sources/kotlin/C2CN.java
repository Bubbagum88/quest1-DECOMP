package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2CN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2CN implements InterfaceC11152Hm {
    public final C2El A00;
    public final C2C2 A01;
    public final C2Eo A02;

    static {
        C20A.A01("WMFgUpdater");
    }

    public C2CN(@NonNull WorkDatabase workDatabase, @NonNull C2El c2El, @NonNull C2Eo c2Eo) {
        this.A00 = c2El;
        this.A02 = c2Eo;
        this.A01 = workDatabase.A0H();
    }
}
