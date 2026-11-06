package kotlin;

import android.os.Parcel;
import android.util.SparseIntArray;
import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY})
/* renamed from: X.0VE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0VE extends C0GT {
    public int A00;
    public int A01;
    public int A02;
    public final Parcel A03;
    public final SparseIntArray A04;
    public final int A05;
    public final int A06;
    public final String A07;

    @Override // kotlin.C0GT
    public final C0GT A03() {
        Parcel parcel = this.A03;
        int iDataPosition = parcel.dataPosition();
        int i = this.A02;
        if (i == this.A06) {
            i = this.A05;
        }
        return new C0VE(parcel, super.A00, super.A01, super.A02, AnonymousClass000.A0Q("  ", AnonymousClass000.A0X(this.A07)), iDataPosition, i);
    }

    @Override // kotlin.C0GT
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

    @Override // kotlin.C0GT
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

    /* JADX WARN: Incorrect types in method signature: (Landroid/os/Parcel;IILjava/lang/String;LX/0WS<Ljava/lang/String;Ljava/lang/reflect/Method;>;LX/0WS<Ljava/lang/String;Ljava/lang/reflect/Method;>;LX/0WS<Ljava/lang/String;Ljava/lang/Class;>;)V */
    public C0VE(Parcel parcel, C0WS c0ws, C0WS c0ws2, C0WS c0ws3, String str, int i, int i2) {
        super(c0ws, c0ws2, c0ws3);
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

    public C0VE(Parcel parcel) {
        this(parcel, new C0WS(), new C0WS(), new C0WS(), "", parcel.dataPosition(), parcel.dataSize());
    }
}
