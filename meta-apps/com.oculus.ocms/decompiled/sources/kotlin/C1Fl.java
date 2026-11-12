package kotlin;

import android.util.Log;
import java.nio.BufferUnderflowException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1Fl, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1Fl extends AbstractC05081Fn implements C0UT {
    public C1G8 A00;
    public C1G8 A01;

    @Nullable
    public final C0F3 A02;
    public final C0PN A03;
    public final InterfaceC03370bJ<List<String>> A04;

    public static int A00(C1Fl c1Fl, long j) {
        int iA02 = C04780kz.A02(48, j);
        int i = (int) (j & 65535);
        try {
            if (iA02 == 0) {
                Object[] objArr = new Object[1];
                AnonymousClass000.A17(objArr, 0, j);
                C0LP.A0H("MobileConfigContextV2Impl", String.format("Null type specifier is given: %d", objArr));
            } else {
                if (iA02 == 1) {
                    C0F3 c0f3 = c1Fl.A02;
                    int i2 = c0f3.A00;
                    if (i2 != 0) {
                        return A01(c0f3, i2, i);
                    }
                    return 0;
                }
                if (iA02 == 2) {
                    C0F3 c0f32 = c1Fl.A02;
                    int i3 = c0f32.A05;
                    if (i3 != 0) {
                        return A01(c0f32, i3, i);
                    }
                    return 0;
                }
                if (iA02 == 3) {
                    C0F3 c0f33 = c1Fl.A02;
                    int i4 = c0f33.A07;
                    if (i4 != 0) {
                        return A01(c0f33, i4, i);
                    }
                    return 0;
                }
                if (iA02 == 4) {
                    C0F3 c0f34 = c1Fl.A02;
                    int i5 = c0f34.A02;
                    if (i5 != 0) {
                        return A01(c0f34, i5, i);
                    }
                    return 0;
                }
            }
        } catch (IndexOutOfBoundsException | BufferUnderflowException unused) {
        }
        Object[] objArr2 = new Object[1];
        AnonymousClass000.A17(objArr2, 0, j);
        C0LP.A0H("MobileConfigContextV2Impl", String.format("Fail to get meta for spec: %d", objArr2));
        return C1Fs.A00;
    }

    public static int A01(C03780hf c03780hf, int i, int i2) {
        return c03780hf.A01.getInt(c03780hf.A01(i) + (i2 << 2));
    }

    private final void A02(C0PY c0py, int i) {
        int i2;
        C0PN c0pn = this.A03;
        C0F3 c0f3 = this.A02;
        if (c0f3 == null || (((byte) i) & 6) == 0) {
            return;
        }
        int i3 = (i >>> 8) & 16777215;
        try {
            if ((c0py == C0PY.AUTO_EXPOSURE ? this.A00 : this.A01).A00.compareAndSet(i3, 0, 1) && (i2 = c0f3.A04) != 0) {
                String strA03 = c0f3.A03(c0f3.A01(i2) + (i3 << 2));
                if (strA03.isEmpty()) {
                    return;
                }
                c0pn.logExposure(strA03, c0py.getValue(), (i & 8) != 0 ? Log.getStackTraceString(new Throwable()) : "");
            }
        } catch (IndexOutOfBoundsException | NegativeArraySizeException | OutOfMemoryError | BufferUnderflowException unused) {
        }
    }

    @Override // kotlin.AbstractC05081Fn
    public long A04(long j, long j2, boolean z) {
        C0F3 c0f3 = this.A02;
        if (c0f3 != null && C04780kz.A02(48, j) == 2) {
            int i = (int) (j & 65535);
            try {
                int i2 = c0f3.A05;
                int iA01 = i2 != 0 ? A01(c0f3, i2, i) : 0;
                if (!z && (((byte) iA01) & 6) != 0) {
                    A02(C0PY.AUTO_EXPOSURE, iA01);
                }
                if (C1Fs.A00(iA01) != EnumC01830Ph.SERVER) {
                    return j2;
                }
                int i3 = c0f3.A06;
                if (i3 == 0) {
                    return 0L;
                }
                j2 = ((C03780hf) c0f3).A01.getLong(c0f3.A01(i3) + (i << 3));
                return j2;
            } catch (IndexOutOfBoundsException | BufferUnderflowException unused) {
            }
        }
        return j2;
    }

    @Override // kotlin.AbstractC05081Fn
    public String A05(String str, long j, boolean z) {
        C0F3 c0f3 = this.A02;
        if (c0f3 != null && C04780kz.A02(48, j) == 3) {
            int i = (int) (j & 65535);
            try {
                int i2 = c0f3.A07;
                int iA01 = i2 != 0 ? A01(c0f3, i2, i) : 0;
                if (!z && AnonymousClass000.A1A(((byte) iA01) & 6)) {
                    A02(C0PY.AUTO_EXPOSURE, iA01);
                }
                if (C1Fs.A00(iA01) != EnumC01830Ph.SERVER) {
                    return str;
                }
                int i3 = c0f3.A08;
                String strA03 = i3 != 0 ? c0f3.A03(c0f3.A01(i3) + (i << 2)) : null;
                if (strA03 != null) {
                    return strA03;
                }
            } catch (IndexOutOfBoundsException | NegativeArraySizeException | OutOfMemoryError | BufferUnderflowException unused) {
            }
        }
        return str;
    }

    @Override // kotlin.AbstractC05081Fn
    public void A06(C0PY c0py, long j) {
        if (this.A02 != null) {
            int iA00 = A00(this, j);
            if ((((byte) iA00) & 6) != 0) {
                A02(c0py, iA00);
            }
        }
    }

    @Override // kotlin.AbstractC05081Fn
    public boolean A07(long j, boolean z, boolean z2) {
        C0F3 c0f3 = this.A02;
        if (c0f3 == null || C04780kz.A02(48, j) != 1) {
            return z;
        }
        int i = (int) (j & 65535);
        try {
            int i2 = c0f3.A01;
            byte b = i2 != 0 ? ((C03780hf) c0f3).A01.get(c0f3.A01(i2) + i) : (byte) 0;
            if (!z2) {
                if ((b & 6) != 0) {
                    int iA01 = C1Fs.A00;
                    try {
                        int i3 = c0f3.A00;
                        if (i3 != 0) {
                            iA01 = A01(c0f3, i3, i);
                        } else {
                            iA01 = 0;
                        }
                    } catch (IndexOutOfBoundsException | BufferUnderflowException unused) {
                    }
                    A02(C0PY.AUTO_EXPOSURE, iA01);
                }
            }
            return C1Fs.A00(b) == EnumC01830Ph.SERVER ? AnonymousClass000.A1A(b >>> 7) : z;
        } catch (IndexOutOfBoundsException | BufferUnderflowException unused2) {
            return z;
        }
    }

    public C1Fl(@Nullable C0PN c0pn, InterfaceC01810Pe interfaceC01810Pe, C16V c16v, ByteBuffer byteBuffer) {
        C0F3 c0f3;
        C1G8 c1g8;
        int iA00;
        int iA002;
        short s;
        short s2;
        super(interfaceC01810Pe, c16v);
        this.A03 = c0pn;
        if (byteBuffer == null || byteBuffer.capacity() <= 0) {
            c0f3 = null;
        } else {
            c0f3 = new C0F3();
            byteBuffer.order(ByteOrder.LITTLE_ENDIAN);
            ((C03780hf) c0f3).A00 = byteBuffer.getInt(byteBuffer.position()) + byteBuffer.position();
            ((C03780hf) c0f3).A01 = byteBuffer;
            try {
                if (c0f3.A04() == 123456 && (((iA00 = c0f3.A00(34)) != 0 && ((C03780hf) c0f3).A01.getInt(iA00 + ((C03780hf) c0f3).A00) == 123456) || (iA002 = c0f3.A00(34)) == 0 || ((C03780hf) c0f3).A01.getInt(iA002 + ((C03780hf) c0f3).A00) == 0)) {
                    c0f3.A01 = c0f3.A00(6);
                    c0f3.A00 = c0f3.A00(8);
                    c0f3.A06 = c0f3.A00(10);
                    c0f3.A05 = c0f3.A00(12);
                    c0f3.A00(14);
                    c0f3.A00(16);
                    c0f3.A03 = c0f3.A00(18);
                    c0f3.A02 = c0f3.A00(20);
                    c0f3.A08 = c0f3.A00(22);
                    c0f3.A07 = c0f3.A00(24);
                    c0f3.A04 = c0f3.A00(26);
                    int iA003 = c0f3.A00(32);
                    if (iA003 != 0) {
                        int iA02 = c0f3.A02(iA003);
                        if (iA02 <= 65536) {
                            for (int i = 0; i < iA02; i++) {
                                int iA004 = c0f3.A00(32);
                                if (iA004 != 0) {
                                    int iA01 = c0f3.A01(iA004) + (i << 2);
                                    int i2 = iA01 + ((C03780hf) c0f3).A01.getInt(iA01);
                                    ByteBuffer byteBuffer2 = ((C03780hf) c0f3).A01;
                                    Map<Integer, Integer> map = c0f3.A09;
                                    int i3 = i2 - byteBuffer2.getInt(i2);
                                    Integer numValueOf = Integer.valueOf((4 >= byteBuffer2.getShort(i3) || (s2 = byteBuffer2.getShort(i3 + 4)) == 0) ? 0 : byteBuffer2.getInt(s2 + i2));
                                    int i4 = i2 - byteBuffer2.getInt(i2);
                                    map.put(numValueOf, Integer.valueOf((6 >= byteBuffer2.getShort(i4) || (s = byteBuffer2.getShort(i4 + 6)) == 0) ? 0 : byteBuffer2.getInt(s + i2)));
                                }
                            }
                        }
                    }
                } else {
                    c0f3.A04();
                    int iA005 = c0f3.A00(34);
                    if (iA005 != 0) {
                        ((C03780hf) c0f3).A01.getInt(iA005 + ((C03780hf) c0f3).A00);
                    }
                }
                c0f3 = null;
            } catch (IndexOutOfBoundsException unused) {
                c0f3 = null;
            }
        }
        this.A02 = c0f3;
        int iA022 = 0;
        if (c0f3 != null) {
            try {
                int iA006 = c0f3.A00(26);
                if (iA006 != 0) {
                    iA022 = c0f3.A02(iA006);
                }
                this.A00 = new C1G8(iA022);
                c1g8 = new C1G8(iA022);
            } catch (IndexOutOfBoundsException | BufferUnderflowException unused2) {
                this.A00 = new C1G8(iA022);
                c1g8 = new C1G8(iA022);
            } catch (Throwable th) {
                this.A00 = new C1G8(iA022);
                this.A01 = new C1G8(iA022);
                throw th;
            }
        } else {
            this.A00 = new C1G8(iA022);
            c1g8 = new C1G8(iA022);
        }
        this.A01 = c1g8;
        this.A04 = new C1Fo(new InterfaceC03370bJ() { // from class: X.1Fp
            @Override // kotlin.InterfaceC03370bJ
            public final Object get() {
                C1Fl c1Fl = this.A00;
                ArrayList arrayListA0c = AnonymousClass000.A0c();
                C0F3 c0f32 = c1Fl.A02;
                if (c0f32 != null) {
                    int i5 = 0;
                    while (true) {
                        int iA007 = c0f32.A00(42);
                        if (i5 >= (iA007 != 0 ? c0f32.A02(iA007) : 0)) {
                            break;
                        }
                        int iA008 = c0f32.A00(42);
                        arrayListA0c.add(iA008 != 0 ? c0f32.A03(c0f32.A01(iA008) + (i5 << 2)) : null);
                        i5++;
                    }
                }
                return arrayListA0c;
            }
        });
    }
}
