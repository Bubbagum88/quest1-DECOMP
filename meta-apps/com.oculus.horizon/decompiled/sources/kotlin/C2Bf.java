package kotlin;

import android.os.Build;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import androidx.room.ColumnInfo;

/* renamed from: X.2Bf, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Bf {
    public static final C2Bf A08 = new C2Bf(new C2CO(), C2CJ.NOT_REQUIRED);

    @ColumnInfo(name = "trigger_content_update_delay")
    public long A00;

    @ColumnInfo(name = "trigger_max_content_delay")
    public long A01;

    @ColumnInfo(name = "required_network_type")
    public C2CJ A02;

    @ColumnInfo(name = "requires_battery_not_low")
    public boolean A03;

    @ColumnInfo(name = "requires_charging")
    public boolean A04;

    @ColumnInfo(name = "requires_device_idle")
    public boolean A05;

    @ColumnInfo(name = "requires_storage_not_low")
    public boolean A06;

    @ColumnInfo(name = "content_uri_triggers")
    public C2CO A07;

    public C2Bf(C2CO c2co, C2CJ c2cj) {
        this.A02 = C2CJ.NOT_REQUIRED;
        this.A00 = -1L;
        this.A01 = -1L;
        this.A07 = new C2CO();
        this.A04 = false;
        int i = Build.VERSION.SDK_INT;
        this.A05 = false;
        this.A02 = c2cj;
        this.A03 = false;
        this.A06 = false;
        if (i >= 24) {
            this.A07 = c2co;
            this.A00 = -1L;
            this.A01 = -1L;
        }
    }

    @RequiresApi(24)
    @RestrictTo({C02h.LIBRARY_GROUP})
    public final boolean A02() {
        return AnonymousClass000.A1P(this.A07.A00.size());
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            C2Bf c2Bf = (C2Bf) obj;
            if (this.A04 == c2Bf.A04 && this.A05 == c2Bf.A05 && this.A03 == c2Bf.A03 && this.A06 == c2Bf.A06 && this.A00 == c2Bf.A00 && this.A01 == c2Bf.A01 && this.A02 == c2Bf.A02) {
                return this.A07.equals(c2Bf.A07);
            }
        }
        return false;
    }

    public final int hashCode() {
        return C08540qd.A00(C08540qd.A00(((((((((this.A02.hashCode() * 31) + (this.A04 ? 1 : 0)) * 31) + (this.A05 ? 1 : 0)) * 31) + (this.A03 ? 1 : 0)) * 31) + (this.A06 ? 1 : 0)) * 31, this.A00), this.A01) + this.A07.hashCode();
    }

    public C2Bf(@NonNull C2Bf c2Bf) {
        this.A02 = C2CJ.NOT_REQUIRED;
        this.A00 = -1L;
        this.A01 = -1L;
        this.A07 = new C2CO();
        this.A04 = c2Bf.A04;
        this.A05 = c2Bf.A05;
        this.A02 = c2Bf.A02;
        this.A03 = c2Bf.A03;
        this.A06 = c2Bf.A06;
        this.A07 = c2Bf.A07;
    }

    @NonNull
    @RequiresApi(24)
    @RestrictTo({C02h.LIBRARY_GROUP})
    public final C2CO A00() {
        return this.A07;
    }

    @RequiresApi(24)
    @RestrictTo({C02h.LIBRARY_GROUP})
    public final void A01(@Nullable C2CO c2co) {
        this.A07 = c2co;
    }

    @RestrictTo({C02h.LIBRARY_GROUP})
    public C2Bf() {
        this.A02 = C2CJ.NOT_REQUIRED;
        this.A00 = -1L;
        this.A01 = -1L;
        this.A07 = new C2CO();
    }
}
