package X;

import java.util.LinkedList;

/* renamed from: X.0uf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11250uf {
    public int A00;
    public final C11250uf A03;
    public final int A04;
    public boolean A02 = false;
    public LinkedList A01 = new LinkedList();

    public C11250uf(C11250uf c11250uf, int i) {
        this.A03 = c11250uf;
        this.A04 = i;
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        while (this.A03 != null) {
            A0L.appendCodePoint(this.A04);
            this = this.A03;
        }
        A0L.reverse();
        return A0L.toString();
    }
}
