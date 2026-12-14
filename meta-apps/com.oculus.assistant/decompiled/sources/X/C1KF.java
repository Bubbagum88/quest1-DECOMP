package X;

import java.util.ArrayList;

/* renamed from: X.1KF, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1KF extends C15281Jm {
    public ArrayList A00 = AnonymousClass000.A0R();

    public abstract void A0Y();

    @Override // X.C15281Jm
    public void A0C() {
        this.A00.clear();
        super.A0C();
    }

    @Override // X.C15281Jm
    public final void A0J(C1KJ c1kj) {
        super.A0J(c1kj);
        int size = this.A00.size();
        for (int i = 0; i < size; i++) {
            C0S9.A0H(this.A00, i).A0J(c1kj);
        }
    }
}
