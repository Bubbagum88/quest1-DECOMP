package kotlin;

import android.database.Cursor;
import android.net.Uri;
import android.os.Build;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import androidx.room.ColumnInfo;
import com.facebook.acra.util.minidump.MinidumpReader;
import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.ObjectInputStream;

/* renamed from: X.1Xd, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Xd {
    public static final C1Xd A08 = new C1Xd(new C1Vz(), C1ZO.NOT_REQUIRED);

    @ColumnInfo(name = "trigger_content_update_delay")
    public long A00;

    @ColumnInfo(name = "trigger_max_content_delay")
    public long A01;

    @ColumnInfo(name = "required_network_type")
    public C1ZO A02;

    @ColumnInfo(name = "requires_battery_not_low")
    public boolean A03;

    @ColumnInfo(name = "requires_charging")
    public boolean A04;

    @ColumnInfo(name = "requires_device_idle")
    public boolean A05;

    @ColumnInfo(name = "requires_storage_not_low")
    public boolean A06;

    @ColumnInfo(name = "content_uri_triggers")
    public C1Vz A07;

    public C1Xd(C1Vz c1Vz, C1ZO c1zo) {
        this.A02 = C1ZO.NOT_REQUIRED;
        this.A00 = -1L;
        this.A01 = -1L;
        this.A07 = new C1Vz();
        this.A04 = false;
        int i = Build.VERSION.SDK_INT;
        this.A05 = false;
        this.A02 = c1zo;
        this.A03 = false;
        this.A06 = false;
        if (i >= 24) {
            this.A07 = c1Vz;
            this.A00 = -1L;
            this.A01 = -1L;
        }
    }

    public static C1Xd A00(Cursor cursor, int i) {
        C1Xd c1Xd = new C1Xd();
        c1Xd.A02 = C1Y9.A01(cursor.getInt(i));
        return c1Xd;
    }

    @RequiresApi(MinidumpReader.MODULE_LIST_OFFSET)
    @RestrictTo({C02h.LIBRARY_GROUP})
    public final boolean A04() {
        return AnonymousClass000.A1D(this.A07.A00.size());
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            C1Xd c1Xd = (C1Xd) obj;
            if (this.A04 == c1Xd.A04 && this.A05 == c1Xd.A05 && this.A03 == c1Xd.A03 && this.A06 == c1Xd.A06 && this.A00 == c1Xd.A00 && this.A01 == c1Xd.A01 && this.A02 == c1Xd.A02) {
                return this.A07.equals(c1Xd.A07);
            }
        }
        return false;
    }

    public final int hashCode() {
        return C04780kz.A00(C04780kz.A00(((((((((this.A02.hashCode() * 31) + (this.A04 ? 1 : 0)) * 31) + (this.A05 ? 1 : 0)) * 31) + (this.A03 ? 1 : 0)) * 31) + (this.A06 ? 1 : 0)) * 31, this.A00), this.A01) + this.A07.hashCode();
    }

    public C1Xd(@NonNull C1Xd c1Xd) {
        this.A02 = C1ZO.NOT_REQUIRED;
        this.A00 = -1L;
        this.A01 = -1L;
        this.A07 = new C1Vz();
        this.A04 = c1Xd.A04;
        this.A05 = c1Xd.A05;
        this.A02 = c1Xd.A02;
        this.A03 = c1Xd.A03;
        this.A06 = c1Xd.A06;
        this.A07 = c1Xd.A07;
    }

    /* JADX WARN: Not initialized variable reg: 4, insn: 0x0059: IF  (r4 I:??[int, boolean, OBJECT, ARRAY, byte, short, char]) == (0 ??[int, boolean, OBJECT, ARRAY, byte, short, char])  -> B:35:0x0063 (LINE:89), block:B:22:0x0059 */
    public static void A01(Cursor cursor, C1Xd c1Xd, int i, int i2, int i3) throws Throwable {
        ObjectInputStream objectInputStream;
        ObjectInputStream objectInputStream2;
        c1Xd.A00 = cursor.getLong(i);
        c1Xd.A01 = cursor.getLong(i2);
        byte[] blob = cursor.getBlob(i3);
        C1Vz c1Vz = new C1Vz();
        if (blob != null) {
            ByteArrayInputStream byteArrayInputStream = new ByteArrayInputStream(blob);
            try {
                try {
                    objectInputStream = new ObjectInputStream(byteArrayInputStream);
                    try {
                        for (int i4 = objectInputStream.readInt(); i4 > 0; i4--) {
                            c1Vz.A00.add(new C05371Wm(objectInputStream.readBoolean(), Uri.parse(objectInputStream.readUTF())));
                        }
                    } catch (IOException e) {
                        e = e;
                        e.printStackTrace();
                        if (objectInputStream != null) {
                            objectInputStream.close();
                        }
                        byteArrayInputStream.close();
                        c1Xd.A03(c1Vz);
                    }
                } catch (Throwable th) {
                    th = th;
                    if (objectInputStream2 != null) {
                        try {
                            objectInputStream2.close();
                        } catch (IOException e2) {
                            e2.printStackTrace();
                        }
                    }
                    try {
                        byteArrayInputStream.close();
                        throw th;
                    } catch (IOException e3) {
                        e3.printStackTrace();
                        throw th;
                    }
                }
            } catch (IOException e4) {
                e = e4;
                objectInputStream = null;
            } catch (Throwable th2) {
                th = th2;
                byteArrayInputStream.close();
                throw th;
            }
            try {
                objectInputStream.close();
            } catch (IOException e5) {
                e5.printStackTrace();
            }
            try {
                byteArrayInputStream.close();
            } catch (IOException e6) {
                e6.printStackTrace();
            }
        }
        c1Xd.A03(c1Vz);
    }

    @NonNull
    @RequiresApi(MinidumpReader.MODULE_LIST_OFFSET)
    @RestrictTo({C02h.LIBRARY_GROUP})
    public final C1Vz A02() {
        return this.A07;
    }

    @RequiresApi(MinidumpReader.MODULE_LIST_OFFSET)
    @RestrictTo({C02h.LIBRARY_GROUP})
    private final void A03(@Nullable C1Vz c1Vz) {
        this.A07 = c1Vz;
    }

    @RestrictTo({C02h.LIBRARY_GROUP})
    public C1Xd() {
        this.A02 = C1ZO.NOT_REQUIRED;
        this.A00 = -1L;
        this.A01 = -1L;
        this.A07 = new C1Vz();
    }
}
