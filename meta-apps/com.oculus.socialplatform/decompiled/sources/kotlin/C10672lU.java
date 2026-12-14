package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.2lU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C10672lU implements Comparable<C10672lU> {
    public final int A00;
    public final int A01;
    public final String A02;
    public final String A03;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(@NonNull C10672lU o) {
        C10672lU c10672lU = o;
        int i = this.A00 - c10672lU.A00;
        return i == 0 ? this.A01 - c10672lU.A01 : i;
    }

    public C10672lU(int id, int sequence, String from, String to) {
        this.A00 = id;
        this.A01 = sequence;
        this.A02 = from;
        this.A03 = to;
    }
}
