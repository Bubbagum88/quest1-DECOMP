package X;

import java.lang.reflect.Field;
import sun.misc.Unsafe;

/* renamed from: X.1Bz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC15601Bz {
    public Unsafe A00;

    public static int A00(Object obj, long j) {
        return C15581Bw.A01.A00.getInt(obj, j);
    }

    public static Object A01(Object obj, long j) {
        return C15581Bw.A01.A00.getObject(obj, j);
    }

    public byte A02(Object obj, long j) {
        boolean z = this instanceof C15591Bx;
        return C15581Bw.A08 ? C15581Bw.A00(obj, j) : C06930go.A00(A00(obj, (-4) & j), j);
    }

    public double A03(Object obj, long j) {
        return Double.longBitsToDouble(this.A00.getLong(obj, j));
    }

    public float A04(Object obj, long j) {
        return Float.intBitsToFloat(this.A00.getInt(obj, j));
    }

    public final int A05(Class cls) {
        return this.A00.arrayBaseOffset(cls);
    }

    public final int A06(Object obj, long j) {
        return this.A00.getInt(obj, j);
    }

    public final long A07(Object obj, long j) {
        return this.A00.getLong(obj, j);
    }

    public final Object A08(Object obj, long j) {
        return this.A00.getObject(obj, j);
    }

    public final void A09(Class cls) {
        this.A00.arrayIndexScale(cls);
    }

    public void A0A(Object obj, long j, byte b) {
        if (C15581Bw.A08) {
            C15581Bw.A07(obj, j, b);
        } else {
            C15581Bw.A08(obj, j, b);
        }
    }

    public final void A0D(Object obj, long j, int i) {
        this.A00.putInt(obj, j, i);
    }

    public final void A0E(Object obj, long j, long j2) {
        this.A00.putLong(obj, j, j2);
    }

    public final void A0F(Object obj, long j, Object obj2) {
        this.A00.putObject(obj, j, obj2);
    }

    public void A0G(Object obj, long j, boolean z) {
        if (C15581Bw.A08) {
            C15581Bw.A07(obj, j, z ? (byte) 1 : (byte) 0);
        } else {
            C15581Bw.A08(obj, j, z ? (byte) 1 : (byte) 0);
        }
    }

    public final void A0H(Field field) {
        this.A00.objectFieldOffset(field);
    }

    public boolean A0I(Object obj, long j) {
        boolean z = this instanceof C15591Bx;
        return AnonymousClass000.A1P(C15581Bw.A08 ? C15581Bw.A00(obj, j) : C06930go.A00(A00(obj, (-4) & j), j));
    }

    public AbstractC15601Bz(Unsafe unsafe) {
        this.A00 = unsafe;
    }

    public void A0B(Object obj, long j, double d) {
        A0E(obj, j, Double.doubleToLongBits(d));
    }

    public void A0C(Object obj, long j, float f) {
        A0D(obj, j, Float.floatToIntBits(f));
    }
}
