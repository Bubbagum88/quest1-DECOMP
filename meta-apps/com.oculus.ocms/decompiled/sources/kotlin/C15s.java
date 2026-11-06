package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.15s, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C15s {

    @Nullable
    public C0UT A00;
    public InterfaceC01810Pe A01;
    public final C0PN A02;

    @Nullable
    public final C0UT A03;
    public final C0UT A04;
    public final C16V A05;

    /* JADX WARN: Multi-variable type inference failed */
    public C15s(C0PN c0pn, @Nullable C0UT c0ut, C0UT c0ut2) {
        C05061Fk c05061Fk;
        this.A02 = c0pn;
        this.A03 = c0ut;
        this.A04 = c0ut2;
        this.A01 = c0pn.getOrCreateOverridesTable();
        if (!(c0ut2 instanceof C05061Fk)) {
            c05061Fk = c0ut2 instanceof C15x ? ((C15x) c0ut2).A00 : c05061Fk;
            this.A05 = c16v;
        }
        c05061Fk = (C05061Fk) c0ut2;
        C16V c16v = c05061Fk != null ? c05061Fk.A04 : new C16V();
        this.A05 = c16v;
    }
}
