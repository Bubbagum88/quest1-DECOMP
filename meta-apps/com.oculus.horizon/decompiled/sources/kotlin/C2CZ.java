package kotlin;

import androidx.room.ColumnInfo;

/* renamed from: X.2CZ, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2CZ {

    @ColumnInfo(name = "state")
    public C2CC A00;

    @ColumnInfo(name = "id")
    public String A01;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C2CZ) {
            C2CZ c2cz = (C2CZ) obj;
            if (this.A00 == c2cz.A00) {
                return this.A01.equals(c2cz.A01);
            }
        }
        return false;
    }

    public final int hashCode() {
        return C08540qd.A06(this.A01) + this.A00.hashCode();
    }
}
