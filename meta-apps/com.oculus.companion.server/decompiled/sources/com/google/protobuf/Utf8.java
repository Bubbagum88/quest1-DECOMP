package com.google.protobuf;

import com.oculus.companion.server.Protocol;
import java.lang.reflect.Field;
import java.nio.Buffer;
import java.security.AccessController;
import java.security.PrivilegedExceptionAction;
import java.util.logging.Level;
import java.util.logging.Logger;
import sun.misc.Unsafe;

/* loaded from: classes.dex */
final class Utf8 {
    private static final Logger logger = Logger.getLogger(Utf8.class.getName());
    private static final Processor processor;

    /* JADX INFO: Access modifiers changed from: private */
    public static int incompleteStateFor(int i) {
        if (i > -12) {
            return -1;
        }
        return i;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static int incompleteStateFor(int i, int i2) {
        if (i > -12 || i2 > -65) {
            return -1;
        }
        return i ^ (i2 << 8);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static int incompleteStateFor(int i, int i2, int i3) {
        if (i > -12 || i2 > -65 || i3 > -65) {
            return -1;
        }
        return (i ^ (i2 << 8)) ^ (i3 << 16);
    }

    static {
        processor = UnsafeProcessor.isAvailable() ? new UnsafeProcessor() : new SafeProcessor();
    }

    public static boolean isValidUtf8(byte[] bArr, int i, int i2) {
        return processor.isValidUtf8(bArr, i, i2);
    }

    public static int partialIsValidUtf8(int i, byte[] bArr, int i2, int i3) {
        return processor.partialIsValidUtf8(i, bArr, i2, i3);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static int incompleteStateFor(byte[] bArr, int i, int i2) {
        byte b = bArr[i - 1];
        int i3 = i2 - i;
        if (i3 == 0) {
            return incompleteStateFor(b);
        }
        if (i3 == 1) {
            return incompleteStateFor(b, bArr[i]);
        }
        if (i3 == 2) {
            return incompleteStateFor(b, bArr[i], bArr[i + 1]);
        }
        throw new AssertionError();
    }

    static class UnpairedSurrogateException extends IllegalArgumentException {
        private UnpairedSurrogateException(int i, int i2) {
            super("Unpaired surrogate at index " + i + " of " + i2);
        }
    }

    static int encodedLength(CharSequence charSequence) {
        int length = charSequence.length();
        int i = 0;
        while (i < length && charSequence.charAt(i) < 128) {
            i++;
        }
        int i2 = length;
        while (true) {
            if (i < length) {
                char charAt = charSequence.charAt(i);
                if (charAt >= 2048) {
                    i2 += encodedLengthGeneral(charSequence, i);
                    break;
                }
                i2 += (127 - charAt) >>> 31;
                i++;
            } else {
                break;
            }
        }
        if (i2 >= length) {
            return i2;
        }
        throw new IllegalArgumentException("UTF-8 length does not fit in int: " + (i2 + 4294967296L));
    }

    private static int encodedLengthGeneral(CharSequence charSequence, int i) {
        int length = charSequence.length();
        int i2 = 0;
        while (i < length) {
            char charAt = charSequence.charAt(i);
            if (charAt < 2048) {
                i2 += (127 - charAt) >>> 31;
            } else {
                i2 += 2;
                if (55296 <= charAt && charAt <= 57343) {
                    if (Character.codePointAt(charSequence, i) < 65536) {
                        throw new UnpairedSurrogateException(i, length);
                    }
                    i++;
                }
            }
            i++;
        }
        return i2;
    }

    static int encode(CharSequence charSequence, byte[] bArr, int i, int i2) {
        return processor.encodeUtf8(charSequence, bArr, i, i2);
    }

    static abstract class Processor {
        abstract int encodeUtf8(CharSequence charSequence, byte[] bArr, int i, int i2);

        abstract int partialIsValidUtf8(int i, byte[] bArr, int i2, int i3);

        Processor() {
        }

        final boolean isValidUtf8(byte[] bArr, int i, int i2) {
            return partialIsValidUtf8(0, bArr, i, i2) == 0;
        }
    }

    static final class SafeProcessor extends Processor {
        SafeProcessor() {
        }

        /* JADX WARN: Code restructure failed: missing block: B:10:0x0015, code lost:
        
            if (r7[r8] > (-65)) goto L11;
         */
        /* JADX WARN: Code restructure failed: missing block: B:31:0x0042, code lost:
        
            if (r7[r8] > (-65)) goto L30;
         */
        /* JADX WARN: Code restructure failed: missing block: B:50:0x007a, code lost:
        
            if (r7[r6] > (-65)) goto L50;
         */
        @Override // com.google.protobuf.Utf8.Processor
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        int partialIsValidUtf8(int r6, byte[] r7, int r8, int r9) {
            /*
                r5 = this;
                if (r6 == 0) goto L7d
                if (r8 < r9) goto L5
                return r6
            L5:
                byte r5 = (byte) r6
                r0 = -32
                r1 = -1
                r2 = -65
                if (r5 >= r0) goto L18
                r6 = -62
                if (r5 < r6) goto L17
                int r5 = r8 + 1
                r6 = r7[r8]
                if (r6 <= r2) goto L7e
            L17:
                return r1
            L18:
                r3 = -16
                if (r5 >= r3) goto L45
                int r6 = r6 >> 8
                int r6 = ~r6
                byte r6 = (byte) r6
                if (r6 != 0) goto L30
                int r6 = r8 + 1
                r8 = r7[r8]
                if (r6 < r9) goto L2d
                int r5 = com.google.protobuf.Utf8.access$100(r5, r8)
                return r5
            L2d:
                r4 = r8
                r8 = r6
                r6 = r4
            L30:
                if (r6 > r2) goto L44
                r3 = -96
                if (r5 != r0) goto L38
                if (r6 < r3) goto L44
            L38:
                r0 = -19
                if (r5 != r0) goto L3e
                if (r6 >= r3) goto L44
            L3e:
                int r5 = r8 + 1
                r6 = r7[r8]
                if (r6 <= r2) goto L7e
            L44:
                return r1
            L45:
                int r0 = r6 >> 8
                int r0 = ~r0
                byte r0 = (byte) r0
                r3 = 0
                if (r0 != 0) goto L57
                int r6 = r8 + 1
                r0 = r7[r8]
                if (r6 < r9) goto L5b
                int r5 = com.google.protobuf.Utf8.access$100(r5, r0)
                return r5
            L57:
                int r6 = r6 >> 16
                byte r3 = (byte) r6
                r6 = r8
            L5b:
                if (r3 != 0) goto L69
                int r8 = r6 + 1
                r3 = r7[r6]
                if (r8 < r9) goto L68
                int r5 = com.google.protobuf.Utf8.access$200(r5, r0, r3)
                return r5
            L68:
                r6 = r8
            L69:
                if (r0 > r2) goto L7c
                int r5 = r5 << 28
                int r0 = r0 + 112
                int r5 = r5 + r0
                int r5 = r5 >> 30
                if (r5 != 0) goto L7c
                if (r3 > r2) goto L7c
                int r8 = r6 + 1
                r5 = r7[r6]
                if (r5 <= r2) goto L7d
            L7c:
                return r1
            L7d:
                r5 = r8
            L7e:
                int r5 = partialIsValidUtf8(r7, r5, r9)
                return r5
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.protobuf.Utf8.SafeProcessor.partialIsValidUtf8(int, byte[], int, int):int");
        }

        /* JADX WARN: Code restructure failed: missing block: B:12:0x001d, code lost:
        
            return r10 + r7;
         */
        @Override // com.google.protobuf.Utf8.Processor
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        int encodeUtf8(java.lang.CharSequence r8, byte[] r9, int r10, int r11) {
            /*
                Method dump skipped, instructions count: 255
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.protobuf.Utf8.SafeProcessor.encodeUtf8(java.lang.CharSequence, byte[], int, int):int");
        }

        private static int partialIsValidUtf8(byte[] bArr, int i, int i2) {
            while (i < i2 && bArr[i] >= 0) {
                i++;
            }
            if (i >= i2) {
                return 0;
            }
            return partialIsValidUtf8NonAscii(bArr, i, i2);
        }

        private static int partialIsValidUtf8NonAscii(byte[] bArr, int i, int i2) {
            while (i < i2) {
                int i3 = i + 1;
                byte b = bArr[i];
                if (b < 0) {
                    if (b < -32) {
                        if (i3 >= i2) {
                            return b;
                        }
                        if (b >= -62) {
                            i = i3 + 1;
                            if (bArr[i3] > -65) {
                            }
                        }
                        return -1;
                    }
                    if (b >= -16) {
                        if (i3 >= i2 - 2) {
                            return Utf8.incompleteStateFor(bArr, i3, i2);
                        }
                        int i4 = i3 + 1;
                        byte b2 = bArr[i3];
                        if (b2 <= -65 && (((b << 28) + (b2 + 112)) >> 30) == 0) {
                            int i5 = i4 + 1;
                            if (bArr[i4] <= -65) {
                                i3 = i5 + 1;
                                if (bArr[i5] > -65) {
                                }
                            }
                        }
                        return -1;
                    }
                    if (i3 >= i2 - 1) {
                        return Utf8.incompleteStateFor(bArr, i3, i2);
                    }
                    int i6 = i3 + 1;
                    byte b3 = bArr[i3];
                    if (b3 <= -65 && ((b != -32 || b3 >= -96) && (b != -19 || b3 < -96))) {
                        i = i6 + 1;
                        if (bArr[i6] > -65) {
                        }
                    }
                    return -1;
                }
                i = i3;
            }
            return 0;
        }
    }

    static final class UnsafeProcessor extends Processor {
        private static final boolean AVAILABLE;
        private static final Unsafe UNSAFE = getUnsafe();
        private static final long BUFFER_ADDRESS_OFFSET = fieldOffset(field(Buffer.class, "address"));
        private static final int ARRAY_BASE_OFFSET = byteArrayBaseOffset();

        UnsafeProcessor() {
        }

        static {
            AVAILABLE = BUFFER_ADDRESS_OFFSET != -1 && ARRAY_BASE_OFFSET % 8 == 0;
        }

        static boolean isAvailable() {
            return AVAILABLE;
        }

        /* JADX WARN: Code restructure failed: missing block: B:14:0x002a, code lost:
        
            if (com.google.protobuf.Utf8.UnsafeProcessor.UNSAFE.getByte(r12, r1) > (-65)) goto L15;
         */
        /* JADX WARN: Code restructure failed: missing block: B:35:0x005e, code lost:
        
            if (com.google.protobuf.Utf8.UnsafeProcessor.UNSAFE.getByte(r12, r1) > (-65)) goto L34;
         */
        /* JADX WARN: Code restructure failed: missing block: B:55:0x00a5, code lost:
        
            if (com.google.protobuf.Utf8.UnsafeProcessor.UNSAFE.getByte(r12, r1) > (-65)) goto L55;
         */
        @Override // com.google.protobuf.Utf8.Processor
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        int partialIsValidUtf8(int r11, byte[] r12, int r13, int r14) {
            /*
                Method dump skipped, instructions count: 212
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.protobuf.Utf8.UnsafeProcessor.partialIsValidUtf8(int, byte[], int, int):int");
        }

        @Override // com.google.protobuf.Utf8.Processor
        int encodeUtf8(CharSequence charSequence, byte[] bArr, int i, int i2) {
            char c;
            long j;
            int i3;
            String str;
            String str2;
            long j2;
            char c2;
            long j3;
            int i4;
            char charAt;
            long j4 = ARRAY_BASE_OFFSET + i;
            long j5 = i2 + j4;
            int length = charSequence.length();
            String str3 = " at index ";
            String str4 = "Failed writing ";
            if (length > i2 || bArr.length - i2 < i) {
                throw new ArrayIndexOutOfBoundsException("Failed writing " + charSequence.charAt(length - 1) + " at index " + (i + i2));
            }
            int i5 = 0;
            while (true) {
                c = 128;
                j = 1;
                if (i5 >= length || (charAt = charSequence.charAt(i5)) >= 128) {
                    break;
                }
                UNSAFE.putByte(bArr, j4, (byte) charAt);
                i5++;
                j4 = 1 + j4;
            }
            if (i5 == length) {
                i3 = ARRAY_BASE_OFFSET;
            } else {
                while (i5 < length) {
                    char charAt2 = charSequence.charAt(i5);
                    if (charAt2 < c && j4 < j5) {
                        UNSAFE.putByte(bArr, j4, (byte) charAt2);
                        str = str3;
                        j3 = j;
                        j4 += j;
                        c2 = c;
                        j2 = j5;
                        str2 = str4;
                    } else if (charAt2 >= 2048 || j4 > j5 - 2) {
                        str = str3;
                        str2 = str4;
                        if ((charAt2 >= 55296 && 57343 >= charAt2) || j4 > j5 - 3) {
                            if (j4 <= j5 - 4) {
                                int i6 = i5 + 1;
                                if (i6 != length) {
                                    char charAt3 = charSequence.charAt(i6);
                                    if (Character.isSurrogatePair(charAt2, charAt3)) {
                                        int codePoint = Character.toCodePoint(charAt2, charAt3);
                                        j3 = 1;
                                        long j6 = j4 + 1;
                                        UNSAFE.putByte(bArr, j4, (byte) ((codePoint >>> 18) | 240));
                                        j2 = j5;
                                        long j7 = j6 + 1;
                                        c2 = 128;
                                        UNSAFE.putByte(bArr, j6, (byte) (((codePoint >>> 12) & 63) | Protocol.ModifierFlags.META_SHIFT_RIGHT_ON_VALUE));
                                        long j8 = j7 + 1;
                                        UNSAFE.putByte(bArr, j7, (byte) (((codePoint >>> 6) & 63) | Protocol.ModifierFlags.META_SHIFT_RIGHT_ON_VALUE));
                                        UNSAFE.putByte(bArr, j8, (byte) ((codePoint & 63) | Protocol.ModifierFlags.META_SHIFT_RIGHT_ON_VALUE));
                                        i5 = i6;
                                        j4 = j8 + 1;
                                    } else {
                                        i5 = i6;
                                    }
                                }
                                throw new UnpairedSurrogateException(i5 - 1, length);
                            }
                            if (55296 <= charAt2 && charAt2 <= 57343 && ((i4 = i5 + 1) == length || !Character.isSurrogatePair(charAt2, charSequence.charAt(i4)))) {
                                throw new UnpairedSurrogateException(i5, length);
                            }
                            throw new ArrayIndexOutOfBoundsException(str2 + charAt2 + str + j4);
                        }
                        long j9 = j4 + j;
                        UNSAFE.putByte(bArr, j4, (byte) ((charAt2 >>> '\f') | 480));
                        long j10 = j9 + j;
                        UNSAFE.putByte(bArr, j9, (byte) (((charAt2 >>> 6) & 63) | Protocol.ModifierFlags.META_SHIFT_RIGHT_ON_VALUE));
                        UNSAFE.putByte(bArr, j10, (byte) ((charAt2 & '?') | Protocol.ModifierFlags.META_SHIFT_RIGHT_ON_VALUE));
                        j2 = j5;
                        j4 = j10 + 1;
                        c2 = 128;
                        j3 = 1;
                    } else {
                        str = str3;
                        str2 = str4;
                        long j11 = j4 + j;
                        UNSAFE.putByte(bArr, j4, (byte) ((charAt2 >>> 6) | 960));
                        j4 = j11 + j;
                        UNSAFE.putByte(bArr, j11, (byte) ((charAt2 & '?') | Protocol.ModifierFlags.META_SHIFT_RIGHT_ON_VALUE));
                        j2 = j5;
                        j3 = j;
                        c2 = 128;
                    }
                    i5++;
                    c = c2;
                    j = j3;
                    str4 = str2;
                    j5 = j2;
                    str3 = str;
                }
                i3 = ARRAY_BASE_OFFSET;
            }
            return (int) (j4 - i3);
        }

        private static int unsafeEstimateConsecutiveAscii(byte[] bArr, long j, int i) {
            if (i < 16) {
                return 0;
            }
            int i2 = ((int) j) & 7;
            long j2 = j;
            int i3 = i2;
            while (i3 > 0) {
                long j3 = 1 + j2;
                if (UNSAFE.getByte(bArr, j2) < 0) {
                    return i2 - i3;
                }
                i3--;
                j2 = j3;
            }
            int i4 = i - i2;
            while (i4 >= 8 && (UNSAFE.getLong(bArr, j2) & (-9187201950435737472L)) == 0) {
                j2 += 8;
                i4 -= 8;
            }
            return i - i4;
        }

        /* JADX WARN: Code restructure failed: missing block: B:19:0x003d, code lost:
        
            return -1;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private static int partialIsValidUtf8(byte[] r9, long r10, int r12) {
            /*
                int r0 = unsafeEstimateConsecutiveAscii(r9, r10, r12)
                int r12 = r12 - r0
                long r0 = (long) r0
                long r10 = r10 + r0
            L7:
                r0 = 0
                r1 = r0
            L9:
                r2 = 1
                if (r12 <= 0) goto L1c
                sun.misc.Unsafe r1 = com.google.protobuf.Utf8.UnsafeProcessor.UNSAFE
                long r4 = r10 + r2
                byte r1 = r1.getByte(r9, r10)
                if (r1 < 0) goto L1b
                int r12 = r12 + (-1)
                r10 = r4
                goto L9
            L1b:
                r10 = r4
            L1c:
                if (r12 != 0) goto L1f
                return r0
            L1f:
                int r12 = r12 + (-1)
                r0 = -32
                r4 = -65
                r5 = -1
                if (r1 >= r0) goto L3e
                if (r12 != 0) goto L2b
                return r1
            L2b:
                int r12 = r12 + (-1)
                r0 = -62
                if (r1 < r0) goto L3d
                sun.misc.Unsafe r0 = com.google.protobuf.Utf8.UnsafeProcessor.UNSAFE
                long r2 = r2 + r10
                byte r10 = r0.getByte(r9, r10)
                if (r10 <= r4) goto L3b
                goto L3d
            L3b:
                r10 = r2
                goto L7
            L3d:
                return r5
            L3e:
                r6 = -16
                if (r1 >= r6) goto L6c
                r6 = 2
                if (r12 >= r6) goto L4a
                int r9 = unsafeIncompleteStateFor(r9, r1, r10, r12)
                return r9
            L4a:
                int r12 = r12 + (-2)
                sun.misc.Unsafe r6 = com.google.protobuf.Utf8.UnsafeProcessor.UNSAFE
                long r7 = r10 + r2
                byte r10 = r6.getByte(r9, r10)
                if (r10 > r4) goto L6b
                r11 = -96
                if (r1 != r0) goto L5c
                if (r10 < r11) goto L6b
            L5c:
                r0 = -19
                if (r1 != r0) goto L62
                if (r10 >= r11) goto L6b
            L62:
                sun.misc.Unsafe r10 = com.google.protobuf.Utf8.UnsafeProcessor.UNSAFE
                long r2 = r2 + r7
                byte r10 = r10.getByte(r9, r7)
                if (r10 <= r4) goto L3b
            L6b:
                return r5
            L6c:
                r0 = 3
                if (r12 >= r0) goto L74
                int r9 = unsafeIncompleteStateFor(r9, r1, r10, r12)
                return r9
            L74:
                int r12 = r12 + (-3)
                sun.misc.Unsafe r0 = com.google.protobuf.Utf8.UnsafeProcessor.UNSAFE
                long r6 = r10 + r2
                byte r10 = r0.getByte(r9, r10)
                if (r10 > r4) goto L9c
                int r11 = r1 << 28
                int r10 = r10 + 112
                int r11 = r11 + r10
                int r10 = r11 >> 30
                if (r10 != 0) goto L9c
                sun.misc.Unsafe r10 = com.google.protobuf.Utf8.UnsafeProcessor.UNSAFE
                long r0 = r6 + r2
                byte r10 = r10.getByte(r9, r6)
                if (r10 > r4) goto L9c
                sun.misc.Unsafe r10 = com.google.protobuf.Utf8.UnsafeProcessor.UNSAFE
                long r2 = r2 + r0
                byte r10 = r10.getByte(r9, r0)
                if (r10 <= r4) goto L3b
            L9c:
                return r5
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.protobuf.Utf8.UnsafeProcessor.partialIsValidUtf8(byte[], long, int):int");
        }

        private static int unsafeIncompleteStateFor(byte[] bArr, int i, long j, int i2) {
            if (i2 == 0) {
                return Utf8.incompleteStateFor(i);
            }
            if (i2 == 1) {
                return Utf8.incompleteStateFor(i, UNSAFE.getByte(bArr, j));
            }
            if (i2 == 2) {
                return Utf8.incompleteStateFor(i, UNSAFE.getByte(bArr, j), UNSAFE.getByte(bArr, j + 1));
            }
            throw new AssertionError();
        }

        private static Field field(Class<?> cls, String str) {
            Field field;
            try {
                field = cls.getDeclaredField(str);
                field.setAccessible(true);
            } catch (Throwable unused) {
                field = null;
            }
            Logger logger = Utf8.logger;
            Level level = Level.FINEST;
            Object[] objArr = new Object[3];
            objArr[0] = cls.getName();
            objArr[1] = str;
            objArr[2] = field != null ? "available" : "unavailable";
            logger.log(level, "{0}.{1}: {2}", objArr);
            return field;
        }

        private static long fieldOffset(Field field) {
            Unsafe unsafe;
            if (field == null || (unsafe = UNSAFE) == null) {
                return -1L;
            }
            return unsafe.objectFieldOffset(field);
        }

        private static <T> int byteArrayBaseOffset() {
            Unsafe unsafe = UNSAFE;
            if (unsafe == null) {
                return -1;
            }
            return unsafe.arrayBaseOffset(byte[].class);
        }

        private static Unsafe getUnsafe() {
            Unsafe unsafe;
            try {
                unsafe = (Unsafe) AccessController.doPrivileged(new PrivilegedExceptionAction<Unsafe>() { // from class: com.google.protobuf.Utf8.UnsafeProcessor.1
                    @Override // java.security.PrivilegedExceptionAction
                    public Unsafe run() throws Exception {
                        UnsafeProcessor.checkRequiredMethods(Unsafe.class);
                        for (Field field : Unsafe.class.getDeclaredFields()) {
                            field.setAccessible(true);
                            Object obj = field.get(null);
                            if (Unsafe.class.isInstance(obj)) {
                                return (Unsafe) Unsafe.class.cast(obj);
                            }
                        }
                        return null;
                    }
                });
            } catch (Throwable unused) {
                unsafe = null;
            }
            Utf8.logger.log(Level.FINEST, "sun.misc.Unsafe: {}", unsafe != null ? "available" : "unavailable");
            return unsafe;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public static void checkRequiredMethods(Class<Unsafe> cls) throws NoSuchMethodException, SecurityException {
            cls.getMethod("arrayBaseOffset", Class.class);
            cls.getMethod("getByte", Object.class, Long.TYPE);
            cls.getMethod("putByte", Object.class, Long.TYPE, Byte.TYPE);
            cls.getMethod("getLong", Object.class, Long.TYPE);
            cls.getMethod("objectFieldOffset", Field.class);
            cls.getMethod("getByte", Long.TYPE);
            cls.getMethod("getLong", Object.class, Long.TYPE);
            cls.getMethod("putByte", Long.TYPE, Byte.TYPE);
            cls.getMethod("getLong", Long.TYPE);
        }
    }

    private Utf8() {
    }
}
