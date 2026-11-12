package X;

import java.util.ArrayList;

/* renamed from: X.15G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C15G implements C15N {
    public static final C15G A01 = new C15G();
    public final ArrayList<C15N> A00 = new ArrayList<>();

    @Override // X.C15N
    public final void AEH() {
        ArrayList<C15N> arrayList = this.A00;
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            arrayList.get(i).AEH();
        }
    }

    @Override // X.C15N
    public final void AEK(int i) {
        ArrayList<C15N> arrayList = this.A00;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            arrayList.get(i2).AEK(i);
        }
    }
}
