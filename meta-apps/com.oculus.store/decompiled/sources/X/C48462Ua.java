package X;

import java.lang.reflect.Field;
import java.nio.ByteOrder;
import java.security.AccessController;
import java.security.PrivilegedExceptionAction;
import java.util.logging.Level;
import java.util.logging.Logger;
import sun.misc.Unsafe;

/* renamed from: X.2Ua, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48462Ua {
    public static final long A00;
    public static final AbstractC48492Ud A01;
    public static final Unsafe A02 = A03();
    public static final boolean A03;
    public static final boolean A04;
    public static final boolean A05;
    public static final boolean A06;
    public static final Class<?> A07;

    static {
        Class<?> cls = AbstractC41711zK.A00;
        A07 = cls;
        A05 = A08(Long.TYPE);
        boolean zA08 = A08(Integer.TYPE);
        final Unsafe unsafe = A02;
        AbstractC48492Ud abstractC48492Ud = null;
        if (unsafe != null) {
            if (cls == null || AbstractC41711zK.A01) {
                abstractC48492Ud = new AbstractC48492Ud(unsafe) { // from class: X.2Uf
                    @Override // X.AbstractC48492Ud
                    public final byte A00(Object target, long offset) {
                        return this.A00.getByte(target, offset);
                    }

                    @Override // X.AbstractC48492Ud
                    public final double A01(Object target, long offset) {
                        return this.A00.getDouble(target, offset);
                    }

                    @Override // X.AbstractC48492Ud
                    public final float A02(Object target, long offset) {
                        return this.A00.getFloat(target, offset);
                    }

                    @Override // X.AbstractC48492Ud
                    public final void A08(Object target, long offset, byte value) {
                        this.A00.putByte(target, offset, value);
                    }

                    @Override // X.AbstractC48492Ud
                    public final void A09(Object target, long offset, double value) {
                        this.A00.putDouble(target, offset, value);
                    }

                    @Override // X.AbstractC48492Ud
                    public final void A0A(Object target, long offset, float value) {
                        this.A00.putFloat(target, offset, value);
                    }

                    @Override // X.AbstractC48492Ud
                    public final void A0E(Object target, long offset, boolean value) {
                        this.A00.putBoolean(target, offset, value);
                    }

                    @Override // X.AbstractC48492Ud
                    public final boolean A0G() {
                        if (!super.A0G()) {
                            return false;
                        }
                        try {
                            Class<?> cls2 = this.A00.getClass();
                            Class cls3 = Long.TYPE;
                            cls2.getMethod("getByte", Object.class, cls3);
                            cls2.getMethod("putByte", Object.class, cls3, Byte.TYPE);
                            cls2.getMethod("getBoolean", Object.class, cls3);
                            cls2.getMethod("putBoolean", Object.class, cls3, Boolean.TYPE);
                            cls2.getMethod("getFloat", Object.class, cls3);
                            cls2.getMethod("putFloat", Object.class, cls3, Float.TYPE);
                            cls2.getMethod("getDouble", Object.class, cls3);
                            cls2.getMethod("putDouble", Object.class, cls3, Double.TYPE);
                            return true;
                        } catch (Throwable th) {
                            C48462Ua.A06(th);
                            return false;
                        }
                    }

                    @Override // X.AbstractC48492Ud
                    public final boolean A0H() {
                        if (!super.A0H()) {
                            return false;
                        }
                        try {
                            Class<?> cls2 = this.A00.getClass();
                            Class cls3 = Long.TYPE;
                            cls2.getMethod("getByte", cls3);
                            cls2.getMethod("putByte", cls3, Byte.TYPE);
                            cls2.getMethod("getInt", cls3);
                            cls2.getMethod("putInt", cls3, Integer.TYPE);
                            cls2.getMethod("getLong", cls3);
                            cls2.getMethod("putLong", cls3, cls3);
                            cls2.getMethod("copyMemory", cls3, cls3, cls3);
                            cls2.getMethod("copyMemory", Object.class, cls3, Object.class, cls3, cls3);
                            return true;
                        } catch (Throwable th) {
                            C48462Ua.A06(th);
                            return false;
                        }
                    }

                    @Override // X.AbstractC48492Ud
                    public final boolean A0I(Object target, long offset) {
                        return this.A00.getBoolean(target, offset);
                    }
                };
            } else if (A05) {
                abstractC48492Ud = new AbstractC48492Ud(unsafe) { // from class: X.2Uh
                    @Override // X.AbstractC48492Ud
                    public final boolean A0H() {
                        return false;
                    }
                };
            } else if (zA08) {
                abstractC48492Ud = new AbstractC48492Ud(unsafe) { // from class: X.2Ui
                    @Override // X.AbstractC48492Ud
                    public final boolean A0H() {
                        return false;
                    }
                };
            }
        }
        A01 = abstractC48492Ud;
        A04 = abstractC48492Ud == null ? false : abstractC48492Ud.A0H();
        AbstractC48492Ud abstractC48492Ud2 = A01;
        A03 = abstractC48492Ud2 == null ? false : abstractC48492Ud2.A0G();
        A00 = A00(byte[].class);
        A00(boolean[].class);
        boolean z = A03;
        if (z) {
            abstractC48492Ud2.A07(boolean[].class);
        }
        A00(int[].class);
        if (z) {
            abstractC48492Ud2.A07(int[].class);
        }
        A00(long[].class);
        if (z) {
            abstractC48492Ud2.A07(long[].class);
        }
        A00(float[].class);
        if (z) {
            abstractC48492Ud2.A07(float[].class);
        }
        A00(double[].class);
        if (z) {
            abstractC48492Ud2.A07(double[].class);
        }
        A00(Object[].class);
        if (z) {
            abstractC48492Ud2.A07(Object[].class);
        }
        Field fieldA02 = A02();
        if (fieldA02 != null && abstractC48492Ud2 != null) {
            abstractC48492Ud2.A0F(fieldA02);
        }
        A06 = ByteOrder.nativeOrder() == ByteOrder.BIG_ENDIAN;
    }

    public static int A00(Class<?> clazz) {
        if (A03) {
            return A01.A03(clazz);
        }
        return -1;
    }

    public static <T> T A01(Class<T> cls) {
        try {
            return (T) A02.allocateInstance(cls);
        } catch (InstantiationException e) {
            throw new IllegalStateException(e);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0009  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.reflect.Field A02() {
        /*
            java.lang.Class<?> r0 = X.AbstractC41711zK.A00
            if (r0 == 0) goto L9
            boolean r1 = X.AbstractC41711zK.A01
            r0 = 1
            if (r1 == 0) goto La
        L9:
            r0 = 0
        La:
            if (r0 == 0) goto L19
            java.lang.Class<java.nio.Buffer> r1 = java.nio.Buffer.class
            java.lang.String r0 = "effectiveDirectAddress"
            java.lang.reflect.Field r2 = r1.getDeclaredField(r0)     // Catch: java.lang.Throwable -> L15
            goto L16
        L15:
            r2 = 0
        L16:
            if (r2 == 0) goto L19
            return r2
        L19:
            java.lang.Class<java.nio.Buffer> r1 = java.nio.Buffer.class
            java.lang.String r0 = "address"
            java.lang.reflect.Field r2 = r1.getDeclaredField(r0)     // Catch: java.lang.Throwable -> L22
            goto L23
        L22:
            r2 = 0
        L23:
            if (r2 == 0) goto L2e
            java.lang.Class r1 = r2.getType()
            java.lang.Class r0 = java.lang.Long.TYPE
            if (r1 != r0) goto L2e
            return r2
        L2e:
            r2 = 0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C48462Ua.A02():java.lang.reflect.Field");
    }

    public static Unsafe A03() {
        try {
            return (Unsafe) AccessController.doPrivileged(new PrivilegedExceptionAction() { // from class: X.1no
                @Override // java.security.PrivilegedExceptionAction
                public final /* bridge */ /* synthetic */ Object run() throws IllegalAccessException, SecurityException, IllegalArgumentException {
                    Object obj;
                    Field[] declaredFields = Unsafe.class.getDeclaredFields();
                    int length = declaredFields.length;
                    int i = 0;
                    while (true) {
                        obj = null;
                        if (i >= length) {
                            break;
                        }
                        Field field = declaredFields[i];
                        field.setAccessible(true);
                        obj = field.get(null);
                        if (obj instanceof Unsafe) {
                            break;
                        }
                        i++;
                    }
                    return obj;
                }
            });
        } catch (Throwable unused) {
            return null;
        }
    }

    public static void A04(Object target, long offset, int value) {
        A01.A0B(target, offset, value);
    }

    public static void A05(Object target, long offset, Object value) {
        A01.A0D(target, offset, value);
    }

    public static void A06(Throwable e) {
        Logger.getLogger(C48462Ua.class.getName()).log(Level.WARNING, AnonymousClass003.A0c("platform method missing - proto runtime falling back to safer methods: ", e));
    }

    public static void A07(byte[] target, byte index, long value) {
        A01.A08(target, A00 + value, index);
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A08(java.lang.Class<?> r8) {
        /*
            java.lang.Class<byte[]> r4 = byte[].class
            java.lang.Class<?> r0 = X.AbstractC41711zK.A00
            if (r0 == 0) goto Lb
            boolean r1 = X.AbstractC41711zK.A01
            r0 = 1
            if (r1 == 0) goto Lc
        Lb:
            r0 = 0
        Lc:
            r7 = 0
            if (r0 != 0) goto L10
            return r7
        L10:
            java.lang.Class<?> r3 = X.C48462Ua.A07     // Catch: java.lang.Throwable -> L64
            java.lang.String r1 = "peekLong"
            java.lang.Class r6 = java.lang.Boolean.TYPE     // Catch: java.lang.Throwable -> L64
            r5 = 1
            java.lang.Class[] r0 = new java.lang.Class[]{r8, r6}     // Catch: java.lang.Throwable -> L64
            r3.getMethod(r1, r0)     // Catch: java.lang.Throwable -> L64
            java.lang.String r1 = "pokeLong"
            java.lang.Class r0 = java.lang.Long.TYPE     // Catch: java.lang.Throwable -> L64
            java.lang.Class[] r0 = new java.lang.Class[]{r8, r0, r6}     // Catch: java.lang.Throwable -> L64
            r3.getMethod(r1, r0)     // Catch: java.lang.Throwable -> L64
            java.lang.String r1 = "pokeInt"
            java.lang.Class r2 = java.lang.Integer.TYPE     // Catch: java.lang.Throwable -> L64
            java.lang.Class[] r0 = new java.lang.Class[]{r8, r2, r6}     // Catch: java.lang.Throwable -> L64
            r3.getMethod(r1, r0)     // Catch: java.lang.Throwable -> L64
            java.lang.String r1 = "peekInt"
            java.lang.Class[] r0 = new java.lang.Class[]{r8, r6}     // Catch: java.lang.Throwable -> L64
            r3.getMethod(r1, r0)     // Catch: java.lang.Throwable -> L64
            java.lang.String r1 = "pokeByte"
            java.lang.Class r0 = java.lang.Byte.TYPE     // Catch: java.lang.Throwable -> L64
            java.lang.Class[] r0 = new java.lang.Class[]{r8, r0}     // Catch: java.lang.Throwable -> L64
            r3.getMethod(r1, r0)     // Catch: java.lang.Throwable -> L64
            java.lang.String r1 = "peekByte"
            java.lang.Class[] r0 = new java.lang.Class[]{r8}     // Catch: java.lang.Throwable -> L64
            r3.getMethod(r1, r0)     // Catch: java.lang.Throwable -> L64
            java.lang.String r1 = "pokeByteArray"
            java.lang.Class[] r0 = new java.lang.Class[]{r8, r4, r2, r2}     // Catch: java.lang.Throwable -> L64
            r3.getMethod(r1, r0)     // Catch: java.lang.Throwable -> L64
            java.lang.String r1 = "peekByteArray"
            java.lang.Class[] r0 = new java.lang.Class[]{r8, r4, r2, r2}     // Catch: java.lang.Throwable -> L64
            r3.getMethod(r1, r0)     // Catch: java.lang.Throwable -> L64
            return r5
        L64:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C48462Ua.A08(java.lang.Class):boolean");
    }
}
