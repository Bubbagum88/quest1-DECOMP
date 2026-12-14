package kotlin;

import android.os.Parcel;
import android.util.SparseIntArray;
import androidx.annotation.RestrictTo;

@RestrictTo({C2e.LIBRARY})
/* loaded from: classes.dex */
public final class BQ extends Fy {
    public int A00;
    public int A01;
    public int A02;
    public final Parcel A03;
    public final SparseIntArray A04;
    public final int A05;
    public final int A06;
    public final String A07;

    public BQ(Parcel parcel) {
        this(parcel, new BY(), new BY(), new BY(), "", parcel.dataPosition(), parcel.dataSize());
    }

    @Override // kotlin.Fy
    public final Fy A03() {
        Parcel parcel = this.A03;
        int dataPosition = parcel.dataPosition();
        int i = this.A02;
        if (i == this.A06) {
            i = this.A05;
        }
        return new BQ(parcel, super.A00, super.A01, super.A02, AnonymousClass00.A08("  ", AnonymousClass00.A0B(this.A07)), dataPosition, i);
    }

    @Override // kotlin.Fy
    public final void A05(int i) {
        int i2 = this.A00;
        if (i2 >= 0) {
            int i3 = this.A04.get(i2);
            Parcel parcel = this.A03;
            int dataPosition = parcel.dataPosition();
            parcel.setDataPosition(i3);
            parcel.writeInt(dataPosition - i3);
            parcel.setDataPosition(dataPosition);
        }
        this.A00 = i;
        SparseIntArray sparseIntArray = this.A04;
        Parcel parcel2 = this.A03;
        sparseIntArray.put(i, parcel2.dataPosition());
        parcel2.writeInt(0);
        parcel2.writeInt(i);
    }

    @Override // kotlin.Fy
    public final boolean A09(int i) {
        while (true) {
            int i2 = this.A02;
            int i3 = this.A05;
            int i4 = this.A01;
            if (i2 >= i3) {
                return i4 == i;
            }
            if (i4 == i) {
                return true;
            }
            if (String.valueOf(i4).compareTo(String.valueOf(i)) > 0) {
                return false;
            }
            Parcel parcel = this.A03;
            parcel.setDataPosition(i2);
            int readInt = parcel.readInt();
            this.A01 = parcel.readInt();
            this.A02 += readInt;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/os/Parcel;IILjava/lang/String;LX/BY<Ljava/lang/String;Ljava/lang/reflect/Method;>;LX/BY<Ljava/lang/String;Ljava/lang/reflect/Method;>;LX/BY<Ljava/lang/String;Ljava/lang/Class;>;)V */
    public BQ(Parcel parcel, BY by, BY by2, BY by3, String str, int i, int i2) {
        super(by, by2, by3);
        this.A04 = new SparseIntArray();
        this.A00 = -1;
        this.A02 = 0;
        this.A01 = -1;
        this.A03 = parcel;
        this.A06 = i;
        this.A05 = i2;
        this.A02 = i;
        this.A07 = str;
    }
}
