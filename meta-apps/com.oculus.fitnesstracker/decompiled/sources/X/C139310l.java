package X;

import java.util.LinkedList;

/* renamed from: X.10l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C139310l {
    public int A00;
    public LinkedList A03;
    public C139310l A02 = null;
    public C139310l A01 = null;

    public C139310l(LinkedList linkedList, int i) {
        this.A00 = i;
        this.A03 = linkedList;
    }

    public final String toString() {
        return C000200j.A07(this.A00, "LinkedEntry(key: ", ")");
    }
}
