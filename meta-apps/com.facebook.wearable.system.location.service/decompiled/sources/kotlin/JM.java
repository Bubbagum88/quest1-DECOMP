package kotlin;

import java.lang.reflect.Field;
import sun.misc.Unsafe;

/* loaded from: classes.dex */
public abstract class JM {
    public Unsafe A00;

    public abstract byte A02(Object obj, long j);

    public abstract double A03(Object obj, long j);

    public abstract float A04(Object obj, long j);

    public abstract void A0A(Object obj, long j, byte b);

    public abstract void A0B(Object obj, long j, double d);

    public abstract void A0C(Object obj, long j, float f);

    public abstract void A0G(Object obj, long j, boolean z);

    public abstract boolean A0I(Object obj, long j);

    public static int A00(Object obj, long j) {
        return JL.A02.A00.getInt(obj, j);
    }

    public static Object A01(Object obj, long j) {
        return JL.A02.A00.getObject(obj, j);
    }

    public final int A05(Class<?> cls) {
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

    /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/Class<*>;)I */
    public final void A09(Class cls) {
        this.A00.arrayIndexScale(cls);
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

    public final void A0H(Field field) {
        this.A00.objectFieldOffset(field);
    }

    public JM(Unsafe unsafe) {
        this.A00 = unsafe;
    }
}
