package X;

import android.os.Parcel;
import android.util.SparseIntArray;
import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0Px, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02540Px extends C0DW {
    public int A00;
    public int A01;
    public int A02;
    public final Parcel A03;
    public final SparseIntArray A04;
    public final int A05;
    public final int A06;
    public final String A07;

    public C02540Px(Parcel parcel) {
        this(parcel, new C0Oi(), new C0Oi(), new C0Oi(), OacrConstants.AUTO_SPEECH_DOMAIN, parcel.dataPosition(), parcel.dataSize());
    }

    @Override // X.C0DW
    public final C0DW A03() {
        Parcel parcel = this.A03;
        int dataPosition = parcel.dataPosition();
        int i = this.A02;
        if (i == this.A06) {
            i = this.A05;
        }
        return new C02540Px(parcel, super.A00, super.A01, super.A02, AnonymousClass000.A0G("  ", AnonymousClass000.A0N(this.A07)), dataPosition, i);
    }

    @Override // X.C0DW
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

    @Override // X.C0DW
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

    public C02540Px(Parcel parcel, C0Oi c0Oi, C0Oi c0Oi2, C0Oi c0Oi3, String str, int i, int i2) {
        super(c0Oi, c0Oi2, c0Oi3);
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
