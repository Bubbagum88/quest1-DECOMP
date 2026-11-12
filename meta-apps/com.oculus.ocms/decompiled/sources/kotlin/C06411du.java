package kotlin;

import androidx.room.ColumnInfo;

/* renamed from: X.1du, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C06411du {

    @ColumnInfo(name = "state")
    public C1ZI A00;

    @ColumnInfo(name = "id")
    public String A01;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C06411du) {
            C06411du c06411du = (C06411du) obj;
            if (this.A00 == c06411du.A00) {
                return this.A01.equals(c06411du.A01);
            }
        }
        return false;
    }

    public final int hashCode() {
        return C04790l0.A02(this.A01) + this.A00.hashCode();
    }
}
