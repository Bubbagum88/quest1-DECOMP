package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.room.ColumnInfo;

/* renamed from: X.2lO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10622lO {
    public static final C10622lO A08 = new C10622lO(new C10542lE(), EnumC10552lH.NOT_REQUIRED);

    @ColumnInfo(name = "trigger_content_update_delay")
    public long A00;

    @ColumnInfo(name = "trigger_max_content_delay")
    public long A01;

    @ColumnInfo(name = "content_uri_triggers")
    public C10542lE A02;

    @ColumnInfo(name = "required_network_type")
    public EnumC10552lH A03;

    @ColumnInfo(name = "requires_battery_not_low")
    public boolean A04;

    @ColumnInfo(name = "requires_charging")
    public boolean A05;

    @ColumnInfo(name = "requires_device_idle")
    public boolean A06;

    @ColumnInfo(name = "requires_storage_not_low")
    public boolean A07;

    public C10622lO(C10542lE c10542lE, EnumC10552lH enumC10552lH) {
        this.A03 = EnumC10552lH.NOT_REQUIRED;
        this.A00 = -1L;
        this.A01 = -1L;
        this.A02 = new C10542lE();
        this.A05 = false;
        this.A06 = false;
        this.A03 = enumC10552lH;
        this.A04 = false;
        this.A07 = false;
        this.A02 = c10542lE;
        this.A00 = -1L;
        this.A01 = -1L;
    }

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o != null && getClass() == o.getClass()) {
            C10622lO c10622lO = (C10622lO) o;
            if (this.A05 == c10622lO.A05 && this.A06 == c10622lO.A06 && this.A04 == c10622lO.A04 && this.A07 == c10622lO.A07 && this.A00 == c10622lO.A00 && this.A01 == c10622lO.A01 && this.A03 == c10622lO.A03) {
                return this.A02.equals(c10622lO.A02);
            }
        }
        return false;
    }

    public final int hashCode() {
        return C1Gc.A01(C1Gc.A01(((((((((this.A03.hashCode() * 31) + (this.A05 ? 1 : 0)) * 31) + (this.A06 ? 1 : 0)) * 31) + (this.A04 ? 1 : 0)) * 31) + (this.A07 ? 1 : 0)) * 31, this.A00), this.A01) + this.A02.hashCode();
    }

    public C10622lO(@NonNull C10622lO other) {
        this.A03 = EnumC10552lH.NOT_REQUIRED;
        this.A00 = -1L;
        this.A01 = -1L;
        this.A02 = new C10542lE();
        this.A05 = other.A05;
        this.A06 = other.A06;
        this.A03 = other.A03;
        this.A04 = other.A04;
        this.A07 = other.A07;
        this.A02 = other.A02;
    }

    @RestrictTo({C02r.LIBRARY_GROUP})
    public C10622lO() {
        this.A03 = EnumC10552lH.NOT_REQUIRED;
        this.A00 = -1L;
        this.A01 = -1L;
        this.A02 = new C10542lE();
    }
}
