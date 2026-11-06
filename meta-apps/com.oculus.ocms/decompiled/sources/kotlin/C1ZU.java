package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1ZU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1ZU implements InterfaceC07501o4 {
    public final C1m1 A00;
    public final C1Yw A01;
    public final InterfaceC05221Tn A02;

    static {
        C1WM.A01("WMFgUpdater");
    }

    public C1ZU(@NonNull WorkDatabase workDatabase, @NonNull C1m1 c1m1, @NonNull InterfaceC05221Tn interfaceC05221Tn) {
        this.A00 = c1m1;
        this.A02 = interfaceC05221Tn;
        this.A01 = workDatabase.A0J();
    }
}
