package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.4Zd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes3.dex */
public class C17494Zd implements Comparable<C17494Zd> {
    public int A00;
    public int A01;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(@NonNull C17494Zd c17494Zd) {
        C17494Zd c17494Zd2 = c17494Zd;
        int i = this.A01;
        int i2 = c17494Zd2.A01;
        if (i == i2) {
            i = this.A00;
            i2 = c17494Zd2.A00;
        }
        return i - i2;
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Order{order=");
        A0j.append(this.A01);
        A0j.append(", index=");
        A0j.append(this.A00);
        return AnonymousClass001.A0c(A0j);
    }
}
