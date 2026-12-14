package X;

import java.util.ArrayList;

/* renamed from: X.1KG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1KG extends C1KH {
    public ArrayList A00 = AnonymousClass000.A0R();

    @Override // X.C15281Jm
    public final void A0M(C1K1 c1k1, boolean z) {
        super.A0M(c1k1, z);
        ArrayList arrayList = this.A00;
        if (arrayList.size() > 0) {
            arrayList.get(0);
            throw AnonymousClass000.A0B("createConstraints");
        }
    }
}
