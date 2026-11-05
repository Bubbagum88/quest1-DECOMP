package kotlin;

import android.os.Parcel;
import android.util.SparseIntArray;
import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY})
/* renamed from: X.0p6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07730p6 extends C0H9 {
    public int A00;
    public int A01;
    public int A02;
    public final Parcel A03;
    public final SparseIntArray A04;
    public final int A05;
    public final int A06;
    public final String A07;

    public C07730p6(Parcel parcel) {
        this(parcel, new C06060l4(), new C06060l4(), new C06060l4(), "", parcel.dataPosition(), parcel.dataSize());
    }

    @Override // kotlin.C0H9
    public final C0H9 A03() {
        Parcel parcel = this.A03;
        int iDataPosition = parcel.dataPosition();
        int i = this.A02;
        if (i == this.A06) {
            i = this.A05;
        }
        return new C07730p6(parcel, super.A00, super.A01, super.A02, AnonymousClass000.A0U("  ", AnonymousClass000.A0e(this.A07)), iDataPosition, i);
    }

    @Override // kotlin.C0H9
    public final void A05(int i) {
        int i2 = this.A00;
        if (i2 >= 0) {
            int i3 = this.A04.get(i2);
            Parcel parcel = this.A03;
            int iDataPosition = parcel.dataPosition();
            parcel.setDataPosition(i3);
            parcel.writeInt(iDataPosition - i3);
            parcel.setDataPosition(iDataPosition);
        }
        this.A00 = i;
        SparseIntArray sparseIntArray = this.A04;
        Parcel parcel2 = this.A03;
        sparseIntArray.put(i, parcel2.dataPosition());
        parcel2.writeInt(0);
        parcel2.writeInt(i);
    }

    @Override // kotlin.C0H9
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
            int i5 = parcel.readInt();
            this.A01 = parcel.readInt();
            this.A02 += i5;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/os/Parcel;IILjava/lang/String;LX/0l4<Ljava/lang/String;Ljava/lang/reflect/Method;>;LX/0l4<Ljava/lang/String;Ljava/lang/reflect/Method;>;LX/0l4<Ljava/lang/String;Ljava/lang/Class;>;)V */
    public C07730p6(Parcel parcel, C06060l4 c06060l4, C06060l4 c06060l42, C06060l4 c06060l43, String str, int i, int i2) {
        super(c06060l4, c06060l42, c06060l43);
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
