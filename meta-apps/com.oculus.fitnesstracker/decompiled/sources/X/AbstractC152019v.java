package X;

import java.util.ArrayList;

/* renamed from: X.19v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC152019v extends C19V {
    public ArrayList A00 = AnonymousClass000.A0i();

    public abstract void A0a();

    @Override // X.C19V
    public void A0E() {
        this.A00.clear();
        super.A0E();
    }

    @Override // X.C19V
    public final void A0L(C152419z c152419z) {
        super.A0L(c152419z);
        int size = this.A00.size();
        for (int i = 0; i < size; i++) {
            C06910gm.A0P(this.A00, i).A0L(c152419z);
        }
    }
}
