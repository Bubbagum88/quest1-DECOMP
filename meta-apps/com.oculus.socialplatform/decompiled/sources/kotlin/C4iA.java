package kotlin;

import java.util.ArrayList;

/* renamed from: X.4iA, reason: invalid class name */
/* loaded from: classes3.dex */
public abstract class C4iA extends C4hi {
    public ArrayList<C4hi> A00 = AnonymousClass001.A0m();

    public abstract void A0c();

    @Override // kotlin.C4hi
    public void A0G() {
        this.A00.clear();
        super.A0G();
    }

    @Override // kotlin.C4hi
    public final void A0N(C4gM c4gM) {
        super.A0N(c4gM);
        int size = this.A00.size();
        for (int i = 0; i < size; i++) {
            C17194Xx.A0A(this.A00, i).A0N(c4gM);
        }
    }
}
