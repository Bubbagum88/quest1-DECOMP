package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.25Q, reason: invalid class name */
/* loaded from: classes2.dex */
public class C25Q implements Comparable<C25Q> {
    public final int A00;
    public final int A01;
    public final String A02;
    public final String A03;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(@NonNull C25Q c25q) {
        C25Q c25q2 = c25q;
        int i = this.A00 - c25q2.A00;
        return i == 0 ? this.A01 - c25q2.A01 : i;
    }

    public C25Q(int i, int i2, String str, String str2) {
        this.A00 = i;
        this.A01 = i2;
        this.A02 = str;
        this.A03 = str2;
    }
}
