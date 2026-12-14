package kotlin;

import java.io.IOException;

/* renamed from: X.0IA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IA {
    public boolean A00;
    public final C0IB A01;
    public final boolean[] A02;
    public final /* synthetic */ C0ID A03;

    public C0IA(C0IB c0ib, C0ID c0id) {
        this.A03 = c0id;
        this.A01 = c0ib;
        this.A02 = c0ib.A02 ? null : new boolean[c0id.A06];
    }

    public final void A00() throws IOException {
        C0ID.A00(this, this.A03, false);
    }
}
