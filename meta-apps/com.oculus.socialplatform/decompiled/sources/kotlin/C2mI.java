package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.List;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2mI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2mI {
    public static final String A07 = AbstractC11092nF.A01("WorkContinuationImpl");
    public InterfaceC11422os A00;
    public boolean A01;
    public final C2mJ A02;
    public final Integer A03;
    public final List<String> A04;
    public final List<String> A05;
    public final List<? extends AbstractC10532lD> A06;

    public C2mI(@NonNull C2mJ workManagerImpl, @NonNull List<? extends AbstractC10532lD> work) {
        Integer num = AnonymousClass004.A01;
        this.A02 = workManagerImpl;
        this.A03 = num;
        this.A06 = work;
        this.A05 = AnonymousClass001.A0o(work);
        this.A04 = AnonymousClass001.A0m();
        for (int i = 0; i < work.size(); i++) {
            String uuid = work.get(i).A02.toString();
            this.A05.add(uuid);
            this.A04.add(uuid);
        }
    }

    public C2mI() {
    }
}
