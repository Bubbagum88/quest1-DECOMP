package kotlin;

import android.util.Log;
import com.facebook.FacebookSdk;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import java.nio.BufferUnderflowException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import javax.inject.Provider;

/* renamed from: X.1hd, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1hd extends C1h8 implements C1hk {
    public C08991iS A00;
    public C08991iS A01;

    @Nullable
    public final C08871hf A02;
    public final Provider<List<String>> A03;
    public final C1hF A04;

    public static int A00(C1hd c1hd, long j) {
        int iA03 = C08520qb.A03(48, j);
        int iA02 = C08540qd.A02(j);
        try {
            if (iA03 == 0) {
                Object[] objArr = new Object[1];
                AnonymousClass000.A1H(objArr, 0, j);
                C0Qr.A0D("MobileConfigContextV2Impl", String.format("Null type specifier is given: %d", objArr));
            } else {
                if (iA03 == 1) {
                    C08871hf c08871hf = c1hd.A02;
                    int i = c08871hf.A00;
                    if (i != 0) {
                        return A01(c08871hf, i, iA02);
                    }
                    return 0;
                }
                if (iA03 == 2) {
                    C08871hf c08871hf2 = c1hd.A02;
                    int i2 = c08871hf2.A05;
                    if (i2 != 0) {
                        return A01(c08871hf2, i2, iA02);
                    }
                    return 0;
                }
                if (iA03 == 3) {
                    C08871hf c08871hf3 = c1hd.A02;
                    int i3 = c08871hf3.A07;
                    if (i3 != 0) {
                        return A01(c08871hf3, i3, iA02);
                    }
                    return 0;
                }
                if (iA03 == 4) {
                    C08871hf c08871hf4 = c1hd.A02;
                    int i4 = c08871hf4.A02;
                    if (i4 != 0) {
                        return A01(c08871hf4, i4, iA02);
                    }
                    return 0;
                }
            }
        } catch (IndexOutOfBoundsException | BufferUnderflowException unused) {
        }
        Object[] objArr2 = new Object[1];
        AnonymousClass000.A1H(objArr2, 0, j);
        C0Qr.A0D("MobileConfigContextV2Impl", String.format("Fail to get meta for spec: %d", objArr2));
        return C08901ho.A00;
    }

    public static int A01(C1he c1he, int i, int i2) {
        return c1he.A01.getInt(c1he.A01(i) + (i2 << 2));
    }

    private final void A02(EnumC08861hc enumC08861hc, int i) {
        C08871hf c08871hf;
        int i2;
        C1hF c1hF = this.A04;
        if (c1hF == null || (c08871hf = this.A02) == null || (((byte) i) & 6) == 0) {
            return;
        }
        int i3 = (i >>> 8) & 16777215;
        try {
            if ((enumC08861hc == EnumC08861hc.AUTO_EXPOSURE ? this.A00 : this.A01).A00.compareAndSet(i3, 0, 1) && (i2 = c08871hf.A04) != 0) {
                String strA02 = c08871hf.A02(c08871hf.A01(i2) + (i3 << 2));
                if (strA02.isEmpty()) {
                    return;
                }
                c1hF.logExposure(strA02, enumC08861hc.getValue(), (i & 8) != 0 ? Log.getStackTraceString(new Throwable()) : "");
            }
        } catch (IndexOutOfBoundsException | NegativeArraySizeException | OutOfMemoryError | BufferUnderflowException unused) {
        }
    }

    @Override // kotlin.C1h8
    public double A04(double d, long j, boolean z) {
        C08871hf c08871hf = this.A02;
        if (c08871hf != null && C08520qb.A03(48, j) == 4) {
            int iA02 = C08540qd.A02(j);
            try {
                int i = c08871hf.A02;
                int iA01 = i != 0 ? A01(c08871hf, i, iA02) : 0;
                if (!z && (((byte) iA01) & 6) != 0) {
                    A02(EnumC08861hc.AUTO_EXPOSURE, iA01);
                }
                if (C08901ho.A00(iA01) != C1gk.SERVER) {
                    return d;
                }
                int i2 = c08871hf.A03;
                if (i2 == 0) {
                    return OVRMediaServiceManager.SCREENSHOT_SHORTCUT_DELAY;
                }
                d = ((C1he) c08871hf).A01.getDouble(c08871hf.A01(i2) + (iA02 << 3));
                return d;
            } catch (IndexOutOfBoundsException | BufferUnderflowException unused) {
            }
        }
        return d;
    }

    @Override // kotlin.C1h8
    public int A05(long j) {
        if (this.A02 == null) {
            return 0;
        }
        int iA00 = A00(this, j);
        int i = (iA00 & 6) >>> 1;
        return (iA00 & 8) != 0 ? i | FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE : i;
    }

    @Override // kotlin.C1h8
    public long A06(long j, long j2, boolean z) {
        C08871hf c08871hf = this.A02;
        if (c08871hf != null && C08520qb.A03(48, j) == 2) {
            int iA02 = C08540qd.A02(j);
            try {
                int i = c08871hf.A05;
                int iA01 = i != 0 ? A01(c08871hf, i, iA02) : 0;
                if (!z && (((byte) iA01) & 6) != 0) {
                    A02(EnumC08861hc.AUTO_EXPOSURE, iA01);
                }
                if (C08901ho.A00(iA01) != C1gk.SERVER) {
                    return j2;
                }
                int i2 = c08871hf.A06;
                if (i2 == 0) {
                    return 0L;
                }
                j2 = ((C1he) c08871hf).A01.getLong(c08871hf.A01(i2) + (iA02 << 3));
                return j2;
            } catch (IndexOutOfBoundsException | BufferUnderflowException unused) {
            }
        }
        return j2;
    }

    @Override // kotlin.C1h8
    @Nullable
    public String A07(long j) {
        C08871hf c08871hf = this.A02;
        if (c08871hf == null) {
            return null;
        }
        int iA00 = A00(this, j);
        int i = AnonymousClass000.A1M(((byte) iA00) & 6) ? (iA00 >>> 8) & 16777215 : -1;
        if (i < 0) {
            return null;
        }
        try {
            int i2 = c08871hf.A04;
            if (i2 != 0) {
                return c08871hf.A02(c08871hf.A01(i2) + (i << 2));
            }
            return null;
        } catch (IndexOutOfBoundsException | NegativeArraySizeException | OutOfMemoryError | BufferUnderflowException unused) {
            return null;
        }
    }

    @Override // kotlin.C1h8
    public String A08(String str, long j, boolean z) {
        C08871hf c08871hf = this.A02;
        if (c08871hf != null && C08520qb.A03(48, j) == 3) {
            int iA02 = C08540qd.A02(j);
            try {
                int i = c08871hf.A07;
                int iA01 = i != 0 ? A01(c08871hf, i, iA02) : 0;
                if (!z && AnonymousClass000.A1M(((byte) iA01) & 6)) {
                    A02(EnumC08861hc.AUTO_EXPOSURE, iA01);
                }
                if (C08540qd.A1V(C08901ho.A00(iA01), C1gk.SERVER)) {
                    return str;
                }
                int i2 = c08871hf.A08;
                String strA02 = i2 != 0 ? c08871hf.A02(c08871hf.A01(i2) + (iA02 << 2)) : null;
                if (strA02 != null) {
                    return strA02;
                }
            } catch (IndexOutOfBoundsException | NegativeArraySizeException | OutOfMemoryError | BufferUnderflowException unused) {
            }
        }
        return str;
    }

    @Override // kotlin.C1h8
    public boolean A09(long j, boolean z, boolean z2) {
        C08871hf c08871hf = this.A02;
        if (c08871hf == null || C08520qb.A03(48, j) != 1) {
            return z;
        }
        int iA02 = C08540qd.A02(j);
        try {
            int i = c08871hf.A01;
            byte b = i != 0 ? ((C1he) c08871hf).A01.get(c08871hf.A01(i) + iA02) : (byte) 0;
            if (!z2) {
                if ((b & 6) != 0) {
                    int iA01 = C08901ho.A00;
                    try {
                        int i2 = c08871hf.A00;
                        if (i2 != 0) {
                            iA01 = A01(c08871hf, i2, iA02);
                        } else {
                            iA01 = 0;
                        }
                    } catch (IndexOutOfBoundsException | BufferUnderflowException unused) {
                    }
                    A02(EnumC08861hc.AUTO_EXPOSURE, iA01);
                }
            }
            return C08901ho.A00(b) == C1gk.SERVER ? AnonymousClass000.A1M(b >>> 7) : z;
        } catch (IndexOutOfBoundsException | BufferUnderflowException unused2) {
            return z;
        }
    }

    public C1hd(@Nullable C1hF c1hF, C0Vi c0Vi, C09001ia c09001ia, ByteBuffer byteBuffer) {
        C08871hf c08871hf;
        C08991iS c08991iS;
        int iA00;
        int iA002;
        short s;
        short s2;
        super(c0Vi, c09001ia);
        this.A04 = c1hF;
        if (byteBuffer == null || byteBuffer.capacity() <= 0) {
            c08871hf = null;
        } else {
            c08871hf = new C08871hf();
            byteBuffer.order(ByteOrder.LITTLE_ENDIAN);
            ((C1he) c08871hf).A00 = byteBuffer.getInt(byteBuffer.position()) + byteBuffer.position();
            ((C1he) c08871hf).A01 = byteBuffer;
            try {
                int iA003 = c08871hf.A00(28);
                if (iA003 != 0 && ((C1he) c08871hf).A01.getInt(iA003 + ((C1he) c08871hf).A00) == 123456 && (((iA00 = c08871hf.A00(34)) != 0 && ((C1he) c08871hf).A01.getInt(iA00 + ((C1he) c08871hf).A00) == 123456) || (iA002 = c08871hf.A00(34)) == 0 || ((C1he) c08871hf).A01.getInt(iA002 + ((C1he) c08871hf).A00) == 0)) {
                    c08871hf.A01 = c08871hf.A00(6);
                    c08871hf.A00 = c08871hf.A00(8);
                    c08871hf.A06 = c08871hf.A00(10);
                    c08871hf.A05 = c08871hf.A00(12);
                    c08871hf.A00(14);
                    c08871hf.A00(16);
                    c08871hf.A03 = c08871hf.A00(18);
                    c08871hf.A02 = c08871hf.A00(20);
                    c08871hf.A08 = c08871hf.A00(22);
                    c08871hf.A07 = c08871hf.A00(24);
                    c08871hf.A04 = c08871hf.A00(26);
                    int iA004 = c08871hf.A00(32);
                    if (iA004 != 0) {
                        int i = iA004 + ((C1he) c08871hf).A00;
                        int i2 = ((C1he) c08871hf).A01.getInt(i + ((C1he) c08871hf).A01.getInt(i));
                        if (i2 <= 65536) {
                            for (int i3 = 0; i3 < i2; i3++) {
                                int iA005 = c08871hf.A00(32);
                                if (iA005 != 0) {
                                    int iA01 = c08871hf.A01(iA005) + (i3 << 2);
                                    int i4 = iA01 + ((C1he) c08871hf).A01.getInt(iA01);
                                    ByteBuffer byteBuffer2 = ((C1he) c08871hf).A01;
                                    Map<Integer, Integer> map = c08871hf.A09;
                                    int i5 = i4 - byteBuffer2.getInt(i4);
                                    Integer numValueOf = Integer.valueOf((4 >= byteBuffer2.getShort(i5) || (s2 = byteBuffer2.getShort(i5 + 4)) == 0) ? 0 : byteBuffer2.getInt(s2 + i4));
                                    int i6 = i4 - byteBuffer2.getInt(i4);
                                    map.put(numValueOf, Integer.valueOf((6 >= byteBuffer2.getShort(i6) || (s = byteBuffer2.getShort(i6 + 6)) == 0) ? 0 : byteBuffer2.getInt(s + i4)));
                                }
                            }
                        }
                    }
                } else {
                    int iA006 = c08871hf.A00(28);
                    if (iA006 != 0) {
                        ((C1he) c08871hf).A01.getInt(iA006 + ((C1he) c08871hf).A00);
                    }
                    int iA007 = c08871hf.A00(34);
                    if (iA007 != 0) {
                        ((C1he) c08871hf).A01.getInt(iA007 + ((C1he) c08871hf).A00);
                    }
                }
                c08871hf = null;
            } catch (IndexOutOfBoundsException unused) {
                c08871hf = null;
            }
        }
        this.A02 = c08871hf;
        int i7 = 0;
        if (c08871hf != null) {
            try {
                int iA008 = c08871hf.A00(26);
                if (iA008 != 0) {
                    int i8 = iA008 + ((C1he) c08871hf).A00;
                    i7 = ((C1he) c08871hf).A01.getInt(i8 + ((C1he) c08871hf).A01.getInt(i8));
                }
                this.A00 = new C08991iS(i7);
                c08991iS = new C08991iS(i7);
            } catch (IndexOutOfBoundsException | BufferUnderflowException unused2) {
                this.A00 = new C08991iS(i7);
                c08991iS = new C08991iS(i7);
            } catch (Throwable th) {
                this.A00 = new C08991iS(i7);
                this.A01 = new C08991iS(i7);
                throw th;
            }
        } else {
            this.A00 = new C08991iS(i7);
            c08991iS = new C08991iS(i7);
        }
        this.A01 = c08991iS;
        final Provider provider = new Provider() { // from class: X.1hh
            @Override // javax.inject.Provider
            public final Object get() {
                int i9;
                C1hd c1hd = this.A00;
                ArrayList arrayListA0j = AnonymousClass000.A0j();
                C08871hf c08871hf2 = c1hd.A02;
                if (c08871hf2 != null) {
                    int i10 = 0;
                    while (true) {
                        int iA009 = c08871hf2.A00(42);
                        if (iA009 != 0) {
                            int i11 = iA009 + ((C1he) c08871hf2).A00;
                            i9 = ((C1he) c08871hf2).A01.getInt(i11 + ((C1he) c08871hf2).A01.getInt(i11));
                        } else {
                            i9 = 0;
                        }
                        if (i10 >= i9) {
                            break;
                        }
                        int iA0010 = c08871hf2.A00(42);
                        arrayListA0j.add(iA0010 != 0 ? c08871hf2.A02(c08871hf2.A01(iA0010) + (i10 << 2)) : null);
                        i10++;
                    }
                }
                return arrayListA0j;
            }
        };
        this.A03 = new Provider<T>(provider) { // from class: X.1gG
            public final Provider<T> A00;

            @Nullable
            public volatile T A01 = null;

            @Override // javax.inject.Provider
            public final T get() {
                if (this.A01 != null) {
                    return this.A01;
                }
                synchronized (this) {
                    if (this.A01 != null) {
                        return this.A01;
                    }
                    this.A01 = this.A00.get();
                    return this.A01;
                }
            }

            {
                this.A00 = provider;
            }
        };
    }
}
