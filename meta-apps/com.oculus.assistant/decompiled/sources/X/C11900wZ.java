package X;

import android.util.Pair;

/* renamed from: X.0wZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11900wZ implements Comparable {
    public Integer A00;
    public Object A01;
    public String A02;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        return this.A02.compareTo(((C11900wZ) obj).A02);
    }

    public C11900wZ(Pair pair, Integer num) {
        this.A02 = (String) pair.first;
        this.A01 = pair.second;
        this.A00 = num;
    }

    public final boolean equals(Object obj) {
        if (getClass() != obj.getClass()) {
            return false;
        }
        return ((C11900wZ) obj).A02.equals(this.A02);
    }
}
