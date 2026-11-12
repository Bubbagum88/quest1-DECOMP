package X;

import java.util.ArrayList;

/* renamed from: X.2dS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC51462dS extends C51202d2 {
    public ArrayList<C51202d2> A00 = new ArrayList<>();

    @Override // X.C51202d2
    public void A0D() {
        this.A00.clear();
        super.A0D();
    }

    @Override // X.C51202d2
    public final void A0K(C51502dW c51502dW) {
        super.A0K(c51502dW);
        int size = this.A00.size();
        for (int i = 0; i < size; i++) {
            this.A00.get(i).A0K(c51502dW);
        }
    }

    public abstract void A0Z();
}
