package kotlin;

import androidx.room.ColumnInfo;

/* renamed from: X.2lP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C10632lP {

    @ColumnInfo(name = "state")
    public C2lG A00;

    @ColumnInfo(name = "id")
    public String A01;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o instanceof C10632lP) {
            C10632lP c10632lP = (C10632lP) o;
            if (this.A00 == c10632lP.A00) {
                return this.A01.equals(c10632lP.A01);
            }
        }
        return false;
    }

    public final int hashCode() {
        return C1Ge.A04(this.A01) + this.A00.hashCode();
    }
}
