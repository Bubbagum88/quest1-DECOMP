package X;

import com.google.common.collect.ImmutableList;
import java.util.List;

/* renamed from: X.0Pl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06130Pl implements InterfaceC04560Jh {
    public final InterfaceC04560Jh A00;
    public final ImmutableList<Integer> A01;

    public C06130Pl(InterfaceC04560Jh interfaceC04560Jh, List<Integer> list) {
        this.A00 = interfaceC04560Jh;
        this.A01 = ImmutableList.A08(list);
    }

    @Override // X.InterfaceC04560Jh
    public final boolean A2z(C0MJ c0mj) {
        return this.A00.A2z(c0mj);
    }

    @Override // X.InterfaceC04560Jh
    public final /* synthetic */ long A5s(long j) {
        return this.A00.A5u() - j;
    }

    @Override // X.InterfaceC04560Jh
    public final long A5u() {
        return this.A00.A5u();
    }

    @Override // X.InterfaceC04560Jh
    public final long A8T() {
        return this.A00.A8T();
    }

    @Override // X.InterfaceC04560Jh
    public final boolean ABg() {
        return this.A00.ABg();
    }

    @Override // X.InterfaceC04560Jh
    public final void AJq(long j) {
        this.A00.AJq(j);
    }
}
