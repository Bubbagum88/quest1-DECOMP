package X;

import android.util.Log;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.redex.IDxProviderShape8S0100000_1;
import java.nio.BufferUnderflowException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.Map;

/* renamed from: X.0xI, reason: invalid class name */
/* loaded from: classes2.dex */
public class C0xI extends AbstractC12180xL implements InterfaceC12240xg {
    public C0y4 A00;
    public C0y4 A01;
    public final C0xM A02;
    public final C0xG A03;
    public final C08J A04;

    public static int A00(C0xI c0xI, long j) {
        int A00 = C0S9.A00(48, j);
        int A03 = C0SA.A03(j);
        try {
            if (A00 == 0) {
                C0LX.A0G("MobileConfigContextV2Impl", String.format("Null type specifier is given: %d", Long.valueOf(j)));
            } else {
                if (A00 == 1) {
                    C0xM c0xM = c0xI.A02;
                    int i = c0xM.A00;
                    if (i != 0) {
                        return A01(c0xM, i, A03);
                    }
                    return 0;
                }
                if (A00 == 2) {
                    C0xM c0xM2 = c0xI.A02;
                    int i2 = c0xM2.A05;
                    if (i2 != 0) {
                        return A01(c0xM2, i2, A03);
                    }
                    return 0;
                }
                if (A00 == 3) {
                    C0xM c0xM3 = c0xI.A02;
                    int i3 = c0xM3.A07;
                    if (i3 != 0) {
                        return A01(c0xM3, i3, A03);
                    }
                    return 0;
                }
                if (A00 == 4) {
                    C0xM c0xM4 = c0xI.A02;
                    int i4 = c0xM4.A02;
                    if (i4 != 0) {
                        return A01(c0xM4, i4, A03);
                    }
                    return 0;
                }
            }
        } catch (IndexOutOfBoundsException | BufferUnderflowException unused) {
        }
        C0LX.A0G("MobileConfigContextV2Impl", String.format("Fail to get meta for spec: %d", Long.valueOf(j)));
        return C0xS.A00;
    }

    public static int A01(C12160xE c12160xE, int i, int i2) {
        return c12160xE.A01.getInt(c12160xE.A01(i) + (i2 << 2));
    }

    private final void A02(EnumC12260xi enumC12260xi, int i) {
        int i2;
        C0xG c0xG = this.A03;
        C0xM c0xM = this.A02;
        if (c0xM == null || (((byte) i) & 6) == 0) {
            return;
        }
        int i3 = (i >>> 8) & 16777215;
        try {
            if ((enumC12260xi == EnumC12260xi.AUTO_EXPOSURE ? this.A00 : this.A01).A00.compareAndSet(i3, 0, 1) && (i2 = c0xM.A04) != 0) {
                String A02 = c0xM.A02(c0xM.A01(i2) + (i3 << 2));
                if (A02.isEmpty()) {
                    return;
                }
                c0xG.logExposure(A02, enumC12260xi.getValue(), (i & 8) != 0 ? Log.getStackTraceString(new Throwable()) : OacrConstants.AUTO_SPEECH_DOMAIN);
            }
        } catch (IndexOutOfBoundsException | NegativeArraySizeException | OutOfMemoryError | BufferUnderflowException unused) {
        }
    }

    @Override // X.AbstractC12180xL
    public double A04(double d, long j, boolean z) {
        C0xM c0xM = this.A02;
        if (c0xM != null && C0S9.A00(48, j) == 4) {
            int A03 = C0SA.A03(j);
            try {
                int i = c0xM.A02;
                int A01 = i != 0 ? A01(c0xM, i, A03) : 0;
                if (!z && (((byte) A01) & 6) != 0) {
                    A02(EnumC12260xi.AUTO_EXPOSURE, A01);
                }
                if (C0xS.A00(A01) != C0xK.SERVER) {
                    return d;
                }
                int i2 = c0xM.A03;
                if (i2 == 0) {
                    return 0.0d;
                }
                d = ((C12160xE) c0xM).A01.getDouble(c0xM.A01(i2) + (A03 << 3));
                return d;
            } catch (IndexOutOfBoundsException | BufferUnderflowException unused) {
            }
        }
        return d;
    }

    @Override // X.AbstractC12180xL
    public long A05(long j, long j2, boolean z) {
        C0xM c0xM = this.A02;
        if (c0xM != null && C0S9.A00(48, j) == 2) {
            int A03 = C0SA.A03(j);
            try {
                int i = c0xM.A05;
                int A01 = i != 0 ? A01(c0xM, i, A03) : 0;
                if (!z && (((byte) A01) & 6) != 0) {
                    A02(EnumC12260xi.AUTO_EXPOSURE, A01);
                }
                if (C0xS.A00(A01) != C0xK.SERVER) {
                    return j2;
                }
                int i2 = c0xM.A06;
                if (i2 == 0) {
                    return 0L;
                }
                j2 = ((C12160xE) c0xM).A01.getLong(c0xM.A01(i2) + (A03 << 3));
                return j2;
            } catch (IndexOutOfBoundsException | BufferUnderflowException unused) {
            }
        }
        return j2;
    }

    @Override // X.AbstractC12180xL
    public String A06(String str, long j, boolean z) {
        C0xM c0xM = this.A02;
        if (c0xM != null && C0S9.A00(48, j) == 3) {
            int A03 = C0SA.A03(j);
            try {
                int i = c0xM.A07;
                int A01 = i != 0 ? A01(c0xM, i, A03) : 0;
                if (!z && AnonymousClass000.A0g(((byte) A01) & 6)) {
                    A02(EnumC12260xi.AUTO_EXPOSURE, A01);
                }
                if (C0SA.A0j(C0xS.A00(A01), C0xK.SERVER)) {
                    return str;
                }
                int i2 = c0xM.A08;
                String A02 = i2 != 0 ? c0xM.A02(c0xM.A01(i2) + (A03 << 2)) : null;
                if (A02 != null) {
                    return A02;
                }
            } catch (IndexOutOfBoundsException | NegativeArraySizeException | OutOfMemoryError | BufferUnderflowException unused) {
            }
        }
        return str;
    }

    @Override // X.AbstractC12180xL
    public void A07(EnumC12260xi enumC12260xi, long j) {
        if (this.A02 != null) {
            int A00 = A00(this, j);
            if ((((byte) A00) & 6) != 0) {
                A02(enumC12260xi, A00);
            }
        }
    }

    @Override // X.AbstractC12180xL
    public boolean A08(long j, boolean z, boolean z2) {
        C0xM c0xM = this.A02;
        if (c0xM == null || C0S9.A00(48, j) != 1) {
            return z;
        }
        int A03 = C0SA.A03(j);
        try {
            int i = c0xM.A01;
            byte b = i != 0 ? ((C12160xE) c0xM).A01.get(c0xM.A01(i) + A03) : (byte) 0;
            if (!z2) {
                if ((b & 6) != 0) {
                    int i2 = C0xS.A00;
                    try {
                        int i3 = c0xM.A00;
                        if (i3 != 0) {
                            i2 = A01(c0xM, i3, A03);
                        } else {
                            i2 = 0;
                        }
                    } catch (IndexOutOfBoundsException | BufferUnderflowException unused) {
                    }
                    A02(EnumC12260xi.AUTO_EXPOSURE, i2);
                }
            }
            return C0xS.A00(b) == C0xK.SERVER ? AnonymousClass000.A0g(b >>> 7) : z;
        } catch (IndexOutOfBoundsException | BufferUnderflowException unused2) {
            return z;
        }
    }

    public C0xI(C0xG c0xG, C0Pj c0Pj, C0h4 c0h4, ByteBuffer byteBuffer) {
        super(c0Pj, c0h4);
        C0xM c0xM;
        C0y4 c0y4;
        int A00;
        int A002;
        short s;
        short s2;
        this.A03 = c0xG;
        if (byteBuffer == null || byteBuffer.capacity() <= 0) {
            c0xM = null;
        } else {
            C0xM c0xM2 = new C0xM();
            byteBuffer.order(ByteOrder.LITTLE_ENDIAN);
            ((C12160xE) c0xM2).A00 = byteBuffer.getInt(byteBuffer.position()) + byteBuffer.position();
            ((C12160xE) c0xM2).A01 = byteBuffer;
            c0xM = null;
            try {
                int A003 = c0xM2.A00(28);
                if (A003 != 0 && ((C12160xE) c0xM2).A01.getInt(A003 + ((C12160xE) c0xM2).A00) == 123456 && (((A00 = c0xM2.A00(34)) != 0 && ((C12160xE) c0xM2).A01.getInt(A00 + ((C12160xE) c0xM2).A00) == 123456) || (A002 = c0xM2.A00(34)) == 0 || ((C12160xE) c0xM2).A01.getInt(A002 + ((C12160xE) c0xM2).A00) == 0)) {
                    c0xM2.A01 = c0xM2.A00(6);
                    c0xM2.A00 = c0xM2.A00(8);
                    c0xM2.A06 = c0xM2.A00(10);
                    c0xM2.A05 = c0xM2.A00(12);
                    c0xM2.A00(14);
                    c0xM2.A00(16);
                    c0xM2.A03 = c0xM2.A00(18);
                    c0xM2.A02 = c0xM2.A00(20);
                    c0xM2.A08 = c0xM2.A00(22);
                    c0xM2.A07 = c0xM2.A00(24);
                    c0xM2.A04 = c0xM2.A00(26);
                    int A004 = c0xM2.A00(32);
                    if (A004 != 0) {
                        int i = A004 + ((C12160xE) c0xM2).A00;
                        int i2 = ((C12160xE) c0xM2).A01.getInt(i + ((C12160xE) c0xM2).A01.getInt(i));
                        if (i2 <= 65536) {
                            for (int i3 = 0; i3 < i2; i3++) {
                                int A005 = c0xM2.A00(32);
                                if (A005 != 0) {
                                    int A01 = c0xM2.A01(A005) + (i3 << 2);
                                    int i4 = A01 + ((C12160xE) c0xM2).A01.getInt(A01);
                                    ByteBuffer byteBuffer2 = ((C12160xE) c0xM2).A01;
                                    Map map = c0xM2.A09;
                                    int i5 = i4 - byteBuffer2.getInt(i4);
                                    Integer valueOf = Integer.valueOf((4 >= byteBuffer2.getShort(i5) || (s2 = byteBuffer2.getShort(i5 + 4)) == 0) ? 0 : byteBuffer2.getInt(s2 + i4));
                                    int i6 = i4 - byteBuffer2.getInt(i4);
                                    C0SA.A0b(valueOf, map, (6 >= byteBuffer2.getShort(i6) || (s = byteBuffer2.getShort(i6 + 6)) == 0) ? 0 : byteBuffer2.getInt(s + i4));
                                }
                            }
                        }
                    }
                    c0xM = c0xM2;
                } else {
                    int A006 = c0xM2.A00(28);
                    if (A006 != 0) {
                        ((C12160xE) c0xM2).A01.getInt(A006 + ((C12160xE) c0xM2).A00);
                    }
                    int A007 = c0xM2.A00(34);
                    if (A007 != 0) {
                        ((C12160xE) c0xM2).A01.getInt(A007 + ((C12160xE) c0xM2).A00);
                    }
                }
            } catch (IndexOutOfBoundsException unused) {
            }
        }
        this.A02 = c0xM;
        int i7 = 0;
        if (c0xM != null) {
            try {
                int A008 = c0xM.A00(26);
                if (A008 != 0) {
                    int i8 = A008 + ((C12160xE) c0xM).A00;
                    i7 = ((C12160xE) c0xM).A01.getInt(i8 + ((C12160xE) c0xM).A01.getInt(i8));
                }
            } catch (IndexOutOfBoundsException | BufferUnderflowException unused2) {
                this.A00 = new C0y4(i7);
                c0y4 = new C0y4(i7);
            } catch (Throwable th) {
                this.A00 = new C0y4(i7);
                this.A01 = new C0y4(i7);
                throw th;
            }
        }
        this.A00 = new C0y4(i7);
        c0y4 = new C0y4(i7);
        this.A01 = c0y4;
        final IDxProviderShape8S0100000_1 iDxProviderShape8S0100000_1 = new IDxProviderShape8S0100000_1(this, 0);
        this.A04 = new C08J(iDxProviderShape8S0100000_1) { // from class: X.0xy
            public final C08J A00;
            public volatile Object A01 = null;

            @Override // X.C08J
            public final Object get() {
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
                this.A00 = iDxProviderShape8S0100000_1;
            }
        };
    }
}
