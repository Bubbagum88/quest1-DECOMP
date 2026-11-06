package X;

import android.os.Parcel;
import android.util.SparseIntArray;

/* renamed from: X.2IM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2IM extends C2IL {
    public int A00;
    public int A01;
    public int A02;
    public final int A03;
    public final int A04;
    public final Parcel A05;
    public final SparseIntArray A06;
    public final String A07;

    public C2IM(Parcel parcel) {
        this(parcel, new C1P3(0), new C1P3(0), new C1P3(0), "", parcel.dataPosition(), parcel.dataSize());
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/os/Parcel;IILjava/lang/String;LX/1P3<Ljava/lang/String;Ljava/lang/reflect/Method;>;LX/1P3<Ljava/lang/String;Ljava/lang/reflect/Method;>;LX/1P3<Ljava/lang/String;Ljava/lang/Class<*>;>;)V */
    public C2IM(Parcel parcel, C1P3 c1p3, C1P3 c1p32, C1P3 c1p33, String str, int i, int i2) {
        super(c1p3, c1p32, c1p33);
        this.A06 = new SparseIntArray();
        this.A00 = -1;
        this.A01 = -1;
        this.A05 = parcel;
        this.A04 = i;
        this.A03 = i2;
        this.A02 = i;
        this.A07 = str;
    }
}
