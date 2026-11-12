package androidx.media3.common;

import X.AbstractC006402v;
import X.AbstractC06540Rb;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0S4;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Comparator;
import java.util.UUID;

/* loaded from: classes.dex */
public final class DrmInitData implements Comparator<SchemeData>, Parcelable {
    public static final Parcelable.Creator<DrmInitData> CREATOR = C52562g4.A00(8);
    public int A00;
    public final int A01;
    public final String A02;
    public final SchemeData[] A03;

    public DrmInitData(Parcel parcel) {
        this.A02 = parcel.readString();
        SchemeData[] schemeDataArr = (SchemeData[]) parcel.createTypedArray(SchemeData.CREATOR);
        this.A03 = schemeDataArr;
        this.A01 = schemeDataArr.length;
    }

    public static DrmInitData A00(DrmInitData drmInitData, DrmInitData drmInitData2) {
        String str;
        int i;
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        if (drmInitData != null) {
            str = drmInitData.A02;
            for (SchemeData schemeData : drmInitData.A03) {
                if (schemeData.A04 != null) {
                    arrayListA0t.add(schemeData);
                }
            }
        } else {
            str = null;
        }
        if (drmInitData2 != null) {
            if (str == null) {
                str = drmInitData2.A02;
            }
            int size = arrayListA0t.size();
            for (SchemeData schemeData2 : drmInitData2.A03) {
                if (schemeData2.A04 != null) {
                    UUID uuid = schemeData2.A03;
                    while (true) {
                        if (i >= size) {
                            arrayListA0t.add(schemeData2);
                            break;
                        }
                        i = ((SchemeData) arrayListA0t.get(i)).A03.equals(uuid) ? 0 : i + 1;
                    }
                }
            }
        }
        if (arrayListA0t.isEmpty()) {
            return null;
        }
        return AnonymousClass003.A0L(str, arrayListA0t);
    }

    public final DrmInitData A01(String str) {
        return AbstractC006402v.A00(this.A02, str) ? this : new DrmInitData(str, this.A03, false);
    }

    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(SchemeData schemeData, SchemeData schemeData2) {
        UUID uuid = AbstractC06540Rb.A03;
        UUID uuid2 = schemeData.A03;
        boolean zEquals = uuid.equals(uuid2);
        UUID uuid3 = schemeData2.A03;
        return zEquals ? uuid.equals(uuid3) ? 0 : 1 : uuid2.compareTo(uuid3);
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // java.util.Comparator
    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                DrmInitData drmInitData = (DrmInitData) obj;
                if (!AbstractC006402v.A00(this.A02, drmInitData.A02) || !Arrays.equals(this.A03, drmInitData.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int i = this.A00;
        if (i != 0) {
            return i;
        }
        int iA0F = (AnonymousClass002.A0F(this.A02) * 31) + Arrays.hashCode(this.A03);
        this.A00 = iA0F;
        return iA0F;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.A02);
        parcel.writeTypedArray(this.A03, 0);
    }

    public final class SchemeData implements Parcelable {
        public static final Parcelable.Creator<SchemeData> CREATOR = C52562g4.A00(9);
        public int A00;
        public final String A01;
        public final String A02;
        public final UUID A03;
        public final byte[] A04;

        public SchemeData(Parcel parcel) {
            this.A03 = new UUID(parcel.readLong(), parcel.readLong());
            this.A01 = parcel.readString();
            this.A02 = parcel.readString();
            this.A04 = parcel.createByteArray();
        }

        public final boolean A00(UUID uuid) {
            UUID uuid2 = AbstractC06540Rb.A03;
            UUID uuid3 = this.A03;
            return uuid2.equals(uuid3) || uuid.equals(uuid3);
        }

        @Override // android.os.Parcelable
        public final int describeContents() {
            return 0;
        }

        public final boolean equals(Object obj) {
            if (obj instanceof SchemeData) {
                if (obj != this) {
                    SchemeData schemeData = (SchemeData) obj;
                    if (!AbstractC006402v.A00(this.A01, schemeData.A01) || !AbstractC006402v.A00(this.A02, schemeData.A02) || !AbstractC006402v.A00(this.A03, schemeData.A03) || !Arrays.equals(this.A04, schemeData.A04)) {
                    }
                }
                return true;
            }
            return false;
        }

        public final int hashCode() {
            int i = this.A00;
            if (i != 0) {
                return i;
            }
            int iA0E = AnonymousClass001.A0E(this.A02, (AnonymousClass000.A05(this.A03) + AnonymousClass002.A0F(this.A01)) * 31) + Arrays.hashCode(this.A04);
            this.A00 = iA0E;
            return iA0E;
        }

        @Override // android.os.Parcelable
        public final void writeToParcel(Parcel parcel, int i) {
            UUID uuid = this.A03;
            parcel.writeLong(uuid.getMostSignificantBits());
            parcel.writeLong(uuid.getLeastSignificantBits());
            parcel.writeString(this.A01);
            parcel.writeString(this.A02);
            parcel.writeByteArray(this.A04);
        }

        public SchemeData(String str, String str2, UUID uuid, byte[] bArr) {
            this.A03 = uuid;
            this.A01 = str;
            str2.getClass();
            this.A02 = C0S4.A06(str2);
            this.A04 = bArr;
        }
    }

    public DrmInitData(String str, SchemeData[] schemeDataArr, boolean z) {
        this.A02 = str;
        schemeDataArr = z ? (SchemeData[]) schemeDataArr.clone() : schemeDataArr;
        this.A03 = schemeDataArr;
        this.A01 = schemeDataArr.length;
        Arrays.sort(schemeDataArr, this);
    }
}
