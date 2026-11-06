package X;

import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.errorreporting.field.ReportFieldString;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.lang.reflect.Field;
import java.nio.charset.Charset;
import java.util.AbstractMap;
import java.util.Arrays;
import java.util.List;
import sun.misc.Unsafe;

/* renamed from: X.2Uk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48562Uk<T> implements InterfaceC48682Uw<T> {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final C2US A04;
    public final InterfaceC41771zQ A05;
    public final int[] A06;
    public final int[] A07;
    public final Object[] A08;
    public final C48902Vt<?> A09;
    public final C14050jy A0A;
    public final C48892Vs A0B;
    public final C48672Uv<?, ?> A0C;
    public final boolean A0D;
    public static final int[] A0F = new int[0];
    public static final Unsafe A0E = C48462Ua.A03();

    public C48562Uk(C48902Vt c48902Vt, C2US c2us, C14050jy c14050jy, InterfaceC41771zQ interfaceC41771zQ, C48892Vs c48892Vs, C48672Uv c48672Uv, int[] iArr, int[] iArr2, Object[] objArr, int i, int i2, int i3, int i4) {
        this.A06 = iArr;
        this.A08 = objArr;
        this.A02 = i;
        this.A01 = i2;
        this.A0D = interfaceC41771zQ instanceof AbstractC48602Uo;
        this.A07 = iArr2;
        this.A00 = i3;
        this.A03 = i4;
        this.A0B = c48892Vs;
        this.A04 = c2us;
        this.A0C = c48672Uv;
        this.A09 = c48902Vt;
        this.A05 = interfaceC41771zQ;
        this.A0A = c14050jy;
    }

    private int A00(final int number) {
        if (number < this.A02 || number > this.A01) {
            return -1;
        }
        int i = 0;
        int[] iArr = this.A06;
        int length = (iArr.length / 3) - 1;
        while (i <= length) {
            int i2 = (length + i) >>> 1;
            int i3 = i2 * 3;
            int i4 = iArr[i3];
            if (number == i4) {
                return i3;
            }
            if (number < i4) {
                length = i2 - 1;
            } else {
                i = i2 + 1;
            }
        }
        return -1;
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Ljava/lang/Object;LX/2Uw<TT;>;[BIILX/2VL;)I */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0010 A[PHI: r2 r6
  0x0010: PHI (r2v1 int) = (r2v0 int), (r2v3 int) binds: [B:3:0x0006, B:5:0x000e] A[DONT_GENERATE, DONT_INLINE]
  0x0010: PHI (r6v1 int) = (r6v0 int), (r6v2 int) binds: [B:3:0x0006, B:5:0x000e] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A01(X.C2VL r7, X.InterfaceC48682Uw r8, java.lang.Object r9, byte[] r10, int r11, int r12) throws X.C2UU {
        /*
            int r6 = r11 + 1
            r5 = r10
            r2 = r10[r11]
            r3 = r7
            if (r2 >= 0) goto L10
            int r6 = A08(r7, r10, r2, r6)
            int r2 = r7.A00
            if (r2 < 0) goto L34
        L10:
            int r12 = r12 - r6
            if (r2 > r12) goto L34
            int r0 = r7.A01
            int r1 = r0 + 1
            r7.A01 = r1
            r0 = 100
            if (r1 >= r0) goto L2d
            int r7 = r6 + r2
            r2 = r8
            r4 = r9
            r2.ACi(r3, r4, r5, r6, r7)
            int r0 = r3.A01
            int r0 = r0 + (-1)
            r3.A01 = r0
            r3.A03 = r9
            return r7
        L2d:
            java.lang.String r0 = "Protocol message had too many levels of nesting.  May be malicious.  Use setRecursionLimit() to increase the recursion depth limit."
            X.2UU r0 = X.C2UU.A01(r0)
            throw r0
        L34:
            java.lang.String r0 = "While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length."
            X.2UU r0 = X.C2UU.A01(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C48562Uk.A01(X.2VL, X.2Uw, java.lang.Object, byte[], int, int):int");
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Ljava/lang/Object;LX/2Uw<TT;>;[BIIILX/2VL;)I */
    public static int A02(C2VL msg, InterfaceC48682Uw schema, Object data, byte[] position, int limit, int endGroup, int registers) throws C2UU {
        C48562Uk c48562Uk = (C48562Uk) schema;
        int i = msg.A01 + 1;
        msg.A01 = i;
        if (i >= 100) {
            throw C2UU.A01("Protocol message had too many levels of nesting.  May be malicious.  Use setRecursionLimit() to increase the recursion depth limit.");
        }
        int iA0O = c48562Uk.A0O(msg, data, position, limit, endGroup, registers);
        msg.A01--;
        msg.A03 = data;
        return iA0O;
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/2Uw<TT;>;[BIIILX/2VL;)I */
    public static int A03(C2VL schema, InterfaceC48682Uw data, byte[] position, int limit, int endGroup, int registers) {
        AbstractC48602Uo abstractC48602UoACt = data.ACt();
        int iA02 = A02(schema, data, abstractC48602UoACt, position, limit, endGroup, registers);
        data.ACV(abstractC48602UoACt);
        schema.A03 = abstractC48602UoACt;
        return iA02;
    }

    public static int A04(C2VL tag, C2UV data, byte[] position, int limit, int unknownFields, int registers) throws C2UU {
        int iA06 = unknownFields;
        if ((limit >>> 3) != 0) {
            int i = limit & 7;
            if (i == 0) {
                int iA07 = A07(tag, position, unknownFields);
                data.A02(limit, Long.valueOf(tag.A02));
                return iA07;
            }
            if (i == 1) {
                data.A02(limit, Long.valueOf(A09(position, unknownFields)));
                return unknownFields + 8;
            }
            if (i == 2) {
                int iA062 = A06(tag, position, unknownFields);
                int i2 = tag.A00;
                if (i2 < 0) {
                    throw C2UU.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
                }
                if (i2 > position.length - iA062) {
                    throw C2UU.A01("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
                }
                data.A02(limit, i2 == 0 ? AbstractC41601z9.A00 : AbstractC41601z9.A01(position, iA062, i2));
                return iA062 + i2;
            }
            if (i == 3) {
                C2UV c2uv = new C2UV();
                int i3 = (limit & (-8)) | 4;
                int i4 = tag.A01 + 1;
                tag.A01 = i4;
                if (i4 >= 100) {
                    throw C2UU.A01("Protocol message had too many levels of nesting.  May be malicious.  Use setRecursionLimit() to increase the recursion depth limit.");
                }
                int i5 = 0;
                while (iA06 < registers) {
                    iA06 = A06(tag, position, iA06);
                    i5 = tag.A00;
                    if (i5 == i3) {
                        break;
                    }
                    iA06 = A04(tag, c2uv, position, i5, iA06, registers);
                }
                tag.A01--;
                if (iA06 > registers || i5 != i3) {
                    throw C2UU.A01("Failed to parse the message.");
                }
                data.A02(limit, c2uv);
                return iA06;
            }
            if (i == 5) {
                data.A02(limit, Integer.valueOf(AnonymousClass003.A0D(position, unknownFields)));
                return unknownFields + 4;
            }
        }
        throw C2UU.A01("Protocol message contained an invalid tag (zero).");
    }

    public static int A05(C2VL data, byte[] position, int registers) throws C2UU {
        int iA06 = A06(data, position, registers);
        int i = data.A00;
        if (i < 0) {
            throw C2UU.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        if (i > position.length - iA06) {
            throw C2UU.A01("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
        }
        if (i == 0) {
            data.A03 = AbstractC41601z9.A00;
            return iA06;
        }
        data.A03 = AbstractC41601z9.A01(position, iA06, i);
        return iA06 + i;
    }

    public static int A06(C2VL data, byte[] position, int registers) {
        int i = registers + 1;
        byte b = position[registers];
        if (b < 0) {
            return A08(data, position, b, i);
        }
        data.A00 = b;
        return i;
    }

    public static int A07(C2VL data, byte[] position, int registers) {
        int i = registers + 1;
        long j = position[registers];
        if (j >= 0) {
            data.A02 = j;
            return i;
        }
        int i2 = i + 1;
        byte b = position[i];
        long j2 = (j & 127) | ((b & 127) << 7);
        int i3 = 7;
        while (b < 0) {
            b = position[i2];
            i3 += 7;
            j2 |= (b & 127) << i3;
            i2++;
        }
        data.A02 = j2;
        return i2;
    }

    public static int A08(C2VL firstByte, byte[] data, int position, int registers) {
        int i;
        int i2;
        int i3;
        int i4 = position & StringTreeSet.OFFSET_BASE_ENCODING;
        int i5 = registers + 1;
        int i6 = data[registers];
        if (i6 < 0) {
            int i7 = i4 | ((i6 & StringTreeSet.OFFSET_BASE_ENCODING) << 7);
            int i8 = registers + 2;
            int i9 = data[i5];
            if (i9 < 0) {
                i4 = i7 | ((i9 & StringTreeSet.OFFSET_BASE_ENCODING) << 14);
                i5 = registers + 3;
                int i10 = data[i8];
                i = i10 << 21;
                if (i10 < 0) {
                    i7 = i4 | ((i10 & StringTreeSet.OFFSET_BASE_ENCODING) << 21);
                    i8 = registers + 4;
                    int i11 = data[i5];
                    if (i11 < 0) {
                        i2 = i7 | ((i11 & StringTreeSet.OFFSET_BASE_ENCODING) << 28);
                        while (true) {
                            i5 = i8 + 1;
                            if (data[i8] >= 0) {
                                break;
                            }
                            i8 = i5;
                        }
                    } else {
                        i3 = i11 << 28;
                    }
                }
                firstByte.A00 = i2;
                return i5;
            }
            i3 = i9 << 14;
            firstByte.A00 = i7 | i3;
            return i8;
        }
        i = i6 << 7;
        i2 = i4 | i;
        firstByte.A00 = i2;
        return i5;
    }

    public static long A09(byte[] data, int position) {
        return (AnonymousClass000.A0D(data, position + 7) << 56) | (data[position] & 255) | (AnonymousClass000.A0D(data, position + 1) << 8) | (AnonymousClass000.A0D(data, position + 2) << 16) | (AnonymousClass000.A0D(data, position + 3) << 24) | (AnonymousClass000.A0D(data, position + 4) << 32) | (AnonymousClass000.A0D(data, position + 5) << 40) | (AnonymousClass000.A0D(data, position + 6) << 48);
    }

    /* JADX WARN: Removed duplicated region for block: B:118:0x01f0  */
    /* JADX WARN: Removed duplicated region for block: B:121:0x0206  */
    /* JADX WARN: Removed duplicated region for block: B:124:0x0219  */
    /* JADX WARN: Removed duplicated region for block: B:136:0x0250  */
    /* JADX WARN: Removed duplicated region for block: B:137:0x025b  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x0166  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C48562Uk A0A(X.C48902Vt r32, X.C2US r33, X.C14050jy r34, X.C48892Vs r35, X.C2VC r36, X.C48672Uv r37) {
        /*
            Method dump skipped, instructions count: 918
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C48562Uk.A0A(X.2Vt, X.2US, X.0jy, X.2Vs, X.2VC, X.2Uv):X.2Uk");
    }

    private InterfaceC48682Uw A0B(int pos) {
        int i = (pos / 3) * 2;
        Object[] objArr = this.A08;
        InterfaceC48682Uw interfaceC48682Uw = (InterfaceC48682Uw) objArr[i];
        if (interfaceC48682Uw != null) {
            return interfaceC48682Uw;
        }
        InterfaceC48682Uw<T> interfaceC48682UwA00 = C48642Us.A02.A00((Class) objArr[i + 1]);
        objArr[i] = interfaceC48682UwA00;
        return interfaceC48682UwA00;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private Object A0C(T message, int pos) {
        InterfaceC48682Uw interfaceC48682UwA0B = A0B(pos);
        long j = this.A06[pos + 1] & 1048575;
        if (!A0K(pos, message)) {
            return interfaceC48682UwA0B.ACt();
        }
        Object object = A0E.getObject(message, j);
        if (A0L(object)) {
            return object;
        }
        AbstractC48602Uo abstractC48602UoACt = interfaceC48682UwA0B.ACt();
        if (object != null) {
            interfaceC48682UwA0B.ACg(abstractC48602UoACt, object);
        }
        return abstractC48602UoACt;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private Object A0D(T message, int fieldNumber, int pos) {
        InterfaceC48682Uw interfaceC48682UwA0B = A0B(pos);
        if (!A0M(message, fieldNumber, pos)) {
            return interfaceC48682UwA0B.ACt();
        }
        Object object = A0E.getObject(message, this.A06[pos + 1] & 1048575);
        if (A0L(object)) {
            return object;
        }
        AbstractC48602Uo abstractC48602UoACt = interfaceC48682UwA0B.ACt();
        if (object != null) {
            interfaceC48682UwA0B.ACg(abstractC48602UoACt, object);
        }
        return abstractC48602UoACt;
    }

    public static Field A0E(Class<?> messageClass, String fieldName) {
        try {
            return messageClass.getDeclaredField(fieldName);
        } catch (NoSuchFieldException e) {
            Field[] declaredFields = messageClass.getDeclaredFields();
            for (Field field : declaredFields) {
                if (fieldName.equals(field.getName())) {
                    return field;
                }
            }
            throw new RuntimeException(AbstractC10410d4.A0Z("Field ", fieldName, " for ", messageClass.getName(), " not found. Known fields are ", Arrays.toString(declaredFields)), e);
        }
    }

    private void A0F(C48592Un message, Object typeAndOffset, int reader) throws C2UU {
        long j;
        Object objA0U;
        if ((536870912 & reader) != 0) {
            j = reader & 1048575;
            C48592Un.A06(message, 2);
            objA0U = message.A03.A0V();
        } else {
            boolean z = this.A0D;
            j = reader & 1048575;
            C48592Un.A06(message, 2);
            AbstractC48662Uu abstractC48662Uu = message.A03;
            objA0U = z ? abstractC48662Uu.A0U() : abstractC48662Uu.A0T();
        }
        C48462Ua.A05(typeAndOffset, j, objA0U);
    }

    public static void A0G(Object message) {
        if (A0L(message)) {
            return;
        }
        StringBuilder sb = new StringBuilder("Mutating immutable message: ");
        sb.append(message);
        throw new IllegalArgumentException(sb.toString());
    }

    private void A0H(T message, int pos) {
        int i = this.A06[pos + 2];
        long j = 1048575 & i;
        if (j != 1048575) {
            C48462Ua.A04(message, j, (1 << (i >>> 20)) | C48462Ua.A01.A04(message, j));
        }
    }

    private void A0I(T message, int pos, Object field) {
        A0E.putObject(message, this.A06[pos + 1] & 1048575, field);
        A0H(message, pos);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;IILjava/lang/Object;)V */
    private void A0J(Object message, Object fieldNumber, int pos, int field) {
        Unsafe unsafe = A0E;
        int[] iArr = this.A06;
        unsafe.putObject(message, iArr[field + 1] & 1048575, fieldNumber);
        C48462Ua.A04(message, iArr[field + 2] & 1048575, pos);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;I)Z */
    private boolean A0K(int message, Object pos) {
        Object objA06;
        AbstractC41601z9 abstractC41601z9;
        boolean zIsEmpty;
        int[] iArr = this.A06;
        int i = iArr[message + 2];
        long j = 1048575 & i;
        if (j == 1048575) {
            int i2 = iArr[message + 1];
            long j2 = i2 & 1048575;
            switch ((i2 & 267386880) >>> 20) {
                case 0:
                    if (Double.doubleToRawLongBits(C48462Ua.A01.A01(pos, j2)) != 0) {
                        return true;
                    }
                    break;
                case 1:
                    if (Float.floatToRawIntBits(C48462Ua.A01.A02(pos, j2)) != 0) {
                        return true;
                    }
                    break;
                case 2:
                case 3:
                case 5:
                case 14:
                case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                    if (C48462Ua.A01.A05(pos, j2) != 0) {
                        return true;
                    }
                    break;
                case 4:
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                case 11:
                case 12:
                case 13:
                case 15:
                    if (C48462Ua.A01.A04(pos, j2) != 0) {
                        return true;
                    }
                    break;
                case 7:
                    return C48462Ua.A01.A0I(pos, j2);
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    objA06 = C48462Ua.A01.A06(pos, j2);
                    if (objA06 instanceof String) {
                        zIsEmpty = ((String) objA06).isEmpty();
                        return !zIsEmpty;
                    }
                    if (!(objA06 instanceof AbstractC41601z9)) {
                        throw new IllegalArgumentException();
                    }
                    abstractC41601z9 = AbstractC41601z9.A00;
                    zIsEmpty = abstractC41601z9.equals(objA06);
                    return !zIsEmpty;
                case 9:
                case 17:
                    if (C48462Ua.A01.A06(pos, j2) != null) {
                        return true;
                    }
                    break;
                case 10:
                    abstractC41601z9 = AbstractC41601z9.A00;
                    objA06 = C48462Ua.A01.A06(pos, j2);
                    zIsEmpty = abstractC41601z9.equals(objA06);
                    return !zIsEmpty;
                default:
                    throw new IllegalArgumentException();
            }
        } else {
            if ((C48462Ua.A01.A04(pos, j) & (1 << (i >>> 20))) != 0) {
                return true;
            }
        }
        return false;
    }

    public static boolean A0L(Object message) {
        if (message == null) {
            return false;
        }
        return ((message instanceof AbstractC48602Uo) && (((AbstractC48602Uo) message).memoizedSerializedSize & AbstractC48602Uo.MUTABLE_FLAG_MASK) == 0) ? false : true;
    }

    private boolean A0M(T message, int fieldNumber, int pos) {
        return AnonymousClass002.A1O(C48462Ua.A01.A04(message, this.A06[pos + 2] & 1048575), fieldNumber);
    }

    private boolean A0N(T message, int pos, int presenceFieldOffset, int presenceField, int presenceMask) {
        return presenceFieldOffset == 1048575 ? A0K(pos, message) : (presenceField & presenceMask) != 0;
    }

    /* JADX WARN: Incorrect types in method signature: (TT;[BIIILX/2VL;)I */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:309:0x05e4  */
    /* JADX WARN: Removed duplicated region for block: B:309:0x05e4 A[FALL_THROUGH] */
    /* JADX WARN: Removed duplicated region for block: B:378:0x0762 A[PHI: r7 r19 r22
  0x0762: PHI (r7v90 int) = (r7v39 int), (r7v88 int), (r7v88 int), (r7v96 int) binds: [B:371:0x0746, B:464:0x0762, B:465:0x0762, B:377:0x075e] A[DONT_GENERATE, DONT_INLINE]
  0x0762: PHI (r19v6 int) = (r19v1 int), (r19v1 int), (r19v1 int), (r19v8 int) binds: [B:371:0x0746, B:464:0x0762, B:465:0x0762, B:377:0x075e] A[DONT_GENERATE, DONT_INLINE]
  0x0762: PHI (r22v6 int) = (r22v1 int), (r22v1 int), (r22v1 int), (r22v7 int) binds: [B:371:0x0746, B:464:0x0762, B:465:0x0762, B:377:0x075e] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:382:0x0773  */
    /* JADX WARN: Removed duplicated region for block: B:387:0x078c  */
    /* JADX WARN: Removed duplicated region for block: B:389:0x078f  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00ad A[PHI: r7 r19 r22 r24
  0x00ad: PHI (r7v5 int) = (r7v3 int), (r7v39 int), (r7v87 int), (r7v109 int) binds: [B:379:0x0765, B:371:0x0746, B:306:0x05d1, B:37:0x00a8] A[DONT_GENERATE, DONT_INLINE]
  0x00ad: PHI (r19v4 int) = (r19v1 int), (r19v1 int), (r19v1 int), (r19v7 int) binds: [B:379:0x0765, B:371:0x0746, B:306:0x05d1, B:37:0x00a8] A[DONT_GENERATE, DONT_INLINE]
  0x00ad: PHI (r22v4 int) = (r22v1 int), (r22v1 int), (r22v1 int), (r22v8 int) binds: [B:379:0x0765, B:371:0x0746, B:306:0x05d1, B:37:0x00a8] A[DONT_GENERATE, DONT_INLINE]
  0x00ad: PHI (r24v4 int) = (r24v2 int), (r24v6 int), (r24v6 int), (r24v11 int) binds: [B:379:0x0765, B:371:0x0746, B:306:0x05d1, B:37:0x00a8] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00b1 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:429:0x07b2 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00ba  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00c7 A[LOOP:2: B:45:0x00c3->B:47:0x00c7, LOOP_END] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final int A0O(X.C2VL r34, java.lang.Object r35, byte[] r36, int r37, int r38, int r39) throws X.C2UU {
        /*
            Method dump skipped, instructions count: 2126
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C48562Uk.A0O(X.2VL, java.lang.Object, byte[], int, int, int):int");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:32:0x00c7 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00e0 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00e0 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00e0 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:52:0x0018 A[ADDED_TO_REGION, REMOVE, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:53:0x0018 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x0018 A[SYNTHETIC] */
    @Override // X.InterfaceC48682Uw
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A4d(T r12, T r13) {
        /*
            r11 = this;
            int[] r7 = r11.A06
            int r6 = r7.length
            r10 = 0
            r5 = 0
        L5:
            if (r5 >= r6) goto Ld1
            int r0 = r5 + 1
            r1 = r7[r0]
            r0 = 1048575(0xfffff, float:1.469367E-39)
            r0 = r0 & r1
            long r2 = (long) r0
            r0 = 267386880(0xff00000, float:2.3665827E-29)
            r1 = r1 & r0
            int r0 = r1 >>> 20
            switch(r0) {
                case 0: goto L1b;
                case 1: goto L38;
                case 2: goto L81;
                case 3: goto L81;
                case 4: goto L6a;
                case 5: goto L81;
                case 6: goto L6a;
                case 7: goto L55;
                case 8: goto L9b;
                case 9: goto L9b;
                case 10: goto L9b;
                case 11: goto L6a;
                case 12: goto L6a;
                case 13: goto L6a;
                case 14: goto L81;
                case 15: goto L6a;
                case 16: goto L81;
                case 17: goto L9b;
                case 18: goto Lb9;
                case 19: goto Lb9;
                case 20: goto Lb9;
                case 21: goto Lb9;
                case 22: goto Lb9;
                case 23: goto Lb9;
                case 24: goto Lb9;
                case 25: goto Lb9;
                case 26: goto Lb9;
                case 27: goto Lb9;
                case 28: goto Lb9;
                case 29: goto Lb9;
                case 30: goto Lb9;
                case 31: goto Lb9;
                case 32: goto Lb9;
                case 33: goto Lb9;
                case 34: goto Lb9;
                case 35: goto Lb9;
                case 36: goto Lb9;
                case 37: goto Lb9;
                case 38: goto Lb9;
                case 39: goto Lb9;
                case 40: goto Lb9;
                case 41: goto Lb9;
                case 42: goto Lb9;
                case 43: goto Lb9;
                case 44: goto Lb9;
                case 45: goto Lb9;
                case 46: goto Lb9;
                case 47: goto Lb9;
                case 48: goto Lb9;
                case 49: goto Lb9;
                case 50: goto Lb9;
                case 51: goto La4;
                case 52: goto La4;
                case 53: goto La4;
                case 54: goto La4;
                case 55: goto La4;
                case 56: goto La4;
                case 57: goto La4;
                case 58: goto La4;
                case 59: goto La4;
                case 60: goto La4;
                case 61: goto La4;
                case 62: goto La4;
                case 63: goto La4;
                case 64: goto La4;
                case 65: goto La4;
                case 66: goto La4;
                case 67: goto La4;
                case 68: goto La4;
                default: goto L18;
            }
        L18:
            int r5 = r5 + 3
            goto L5
        L1b:
            boolean r1 = r11.A0K(r5, r12)
            boolean r0 = r11.A0K(r5, r13)
            if (r1 != r0) goto Le0
            X.2Ud r4 = X.C48462Ua.A01
            double r0 = r4.A01(r12, r2)
            long r8 = java.lang.Double.doubleToLongBits(r0)
            double r0 = r4.A01(r13, r2)
            long r1 = java.lang.Double.doubleToLongBits(r0)
            goto L95
        L38:
            boolean r1 = r11.A0K(r5, r12)
            boolean r0 = r11.A0K(r5, r13)
            if (r1 != r0) goto Le0
            X.2Ud r1 = X.C48462Ua.A01
            float r0 = r1.A02(r12, r2)
            int r4 = java.lang.Float.floatToIntBits(r0)
            float r0 = r1.A02(r13, r2)
            int r0 = java.lang.Float.floatToIntBits(r0)
            goto L7e
        L55:
            boolean r1 = r11.A0K(r5, r12)
            boolean r0 = r11.A0K(r5, r13)
            if (r1 != r0) goto Le0
            X.2Ud r0 = X.C48462Ua.A01
            boolean r4 = r0.A0I(r12, r2)
            boolean r0 = r0.A0I(r13, r2)
            goto L7e
        L6a:
            boolean r1 = r11.A0K(r5, r12)
            boolean r0 = r11.A0K(r5, r13)
            if (r1 != r0) goto Le0
            X.2Ud r0 = X.C48462Ua.A01
            int r4 = r0.A04(r12, r2)
            int r0 = r0.A04(r13, r2)
        L7e:
            if (r4 != r0) goto Le0
            goto L18
        L81:
            boolean r1 = r11.A0K(r5, r12)
            boolean r0 = r11.A0K(r5, r13)
            if (r1 != r0) goto Le0
            X.2Ud r0 = X.C48462Ua.A01
            long r8 = r0.A05(r12, r2)
            long r1 = r0.A05(r13, r2)
        L95:
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 != 0) goto Le0
            goto L18
        L9b:
            boolean r4 = r11.A0K(r5, r12)
            boolean r0 = r11.A0K(r5, r13)
            goto Lb7
        La4:
            int r0 = r5 + 2
            r1 = r7[r0]
            r0 = 1048575(0xfffff, float:1.469367E-39)
            r1 = r1 & r0
            long r0 = (long) r1
            X.2Ud r8 = X.C48462Ua.A01
            int r4 = r8.A04(r12, r0)
            int r0 = r8.A04(r13, r0)
        Lb7:
            if (r4 != r0) goto Le0
        Lb9:
            X.2Ud r0 = X.C48462Ua.A01
            java.lang.Object r4 = r0.A06(r12, r2)
            java.lang.Object r1 = r0.A06(r13, r2)
            X.2Uv<?, ?> r0 = X.AbstractC48572Ul.A01
            if (r4 == r1) goto L18
            if (r4 == 0) goto Le0
            boolean r0 = r4.equals(r1)
            if (r0 == 0) goto Le0
            goto L18
        Ld1:
            X.2Uo r12 = (X.AbstractC48602Uo) r12
            X.2UV r1 = r12.unknownFields
            X.2Uo r13 = (X.AbstractC48602Uo) r13
            X.2UV r0 = r13.unknownFields
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Le0
            r10 = 1
        Le0:
            return r10
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C48562Uk.A4d(java.lang.Object, java.lang.Object):boolean");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:143:0x04d2  */
    /* JADX WARN: Removed duplicated region for block: B:146:0x04db  */
    /* JADX WARN: Removed duplicated region for block: B:180:0x05fb  */
    /* JADX WARN: Removed duplicated region for block: B:208:0x06e2  */
    /* JADX WARN: Removed duplicated region for block: B:236:0x003c A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:237:0x003c A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:246:0x003c A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:254:0x003c A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:89:0x029a  */
    /* JADX WARN: Type inference failed for: r1v70, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r1v73, types: [int] */
    /* JADX WARN: Type inference failed for: r4v11, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r4v14, types: [int] */
    /* JADX WARN: Type inference failed for: r4v17, types: [int] */
    @Override // X.InterfaceC48682Uw
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A9g(T r18) {
        /*
            Method dump skipped, instructions count: 1944
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C48562Uk.A9g(java.lang.Object):int");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC48682Uw
    public final int AAt(T t) {
        int i;
        double dA01;
        float fA02;
        int iA04;
        long jA05;
        int iA0I;
        int[] iArr = this.A06;
        int length = iArr.length;
        int iHashCode = 0;
        for (int i2 = 0; i2 < length; i2 += 3) {
            int i3 = iArr[i2 + 1];
            int i4 = iArr[i2];
            long j = 1048575 & i3;
            switch ((i3 & 267386880) >>> 20) {
                case 0:
                    i = iHashCode * 53;
                    dA01 = C48462Ua.A01.A01(t, j);
                    jA05 = Double.doubleToLongBits(dA01);
                    Charset charset = AbstractC41661zF.A04;
                    iA04 = AnonymousClass001.A04(jA05);
                    iHashCode = i + iA04;
                    break;
                case 1:
                    i = iHashCode * 53;
                    fA02 = C48462Ua.A01.A02(t, j);
                    iA04 = Float.floatToIntBits(fA02);
                    iHashCode = i + iA04;
                    break;
                case 2:
                case 3:
                case 5:
                case 14:
                case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                    i = iHashCode * 53;
                    jA05 = C48462Ua.A01.A05(t, j);
                    Charset charset2 = AbstractC41661zF.A04;
                    iA04 = AnonymousClass001.A04(jA05);
                    iHashCode = i + iA04;
                    break;
                case 4:
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                case 11:
                case 12:
                case 13:
                case 15:
                    i = iHashCode * 53;
                    iA04 = C48462Ua.A01.A04(t, j);
                    iHashCode = i + iA04;
                    break;
                case 7:
                    i = iHashCode * 53;
                    iA0I = C48462Ua.A01.A0I(t, j);
                    Charset charset3 = AbstractC41661zF.A04;
                    iA04 = AnonymousClass002.A01(iA0I);
                    iHashCode = i + iA04;
                    break;
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    i = iHashCode * 53;
                    iA04 = ((String) C48462Ua.A01.A06(t, j)).hashCode();
                    iHashCode = i + iA04;
                    break;
                case 9:
                case 17:
                    Object objA06 = C48462Ua.A01.A06(t, j);
                    iHashCode = (iHashCode * 53) + (objA06 != null ? objA06.hashCode() : 37);
                    break;
                case 10:
                case 18:
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 25:
                case 26:
                case 27:
                case 28:
                case 29:
                case 30:
                case InbandTelemetryBweEstimate.PRIME /* 31 */:
                case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                case 33:
                case 34:
                case 35:
                case 36:
                case 37:
                case 38:
                case 39:
                case 40:
                case 41:
                case 42:
                case 43:
                case 44:
                case 45:
                case 46:
                case 47:
                case ReportFieldString.DEFAULT_STRING_FIELD_LENGTH /* 48 */:
                case 49:
                case 50:
                    i = iHashCode * 53;
                    iA04 = C48462Ua.A01.A06(t, j).hashCode();
                    iHashCode = i + iA04;
                    break;
                case 51:
                    if (A0M(t, i4, i2)) {
                        i = iHashCode * 53;
                        dA01 = AnonymousClass001.A00(C48462Ua.A01.A06(t, j));
                        jA05 = Double.doubleToLongBits(dA01);
                        Charset charset22 = AbstractC41661zF.A04;
                        iA04 = AnonymousClass001.A04(jA05);
                        iHashCode = i + iA04;
                        break;
                    } else {
                        break;
                    }
                case 52:
                    if (A0M(t, i4, i2)) {
                        i = iHashCode * 53;
                        fA02 = AnonymousClass001.A01(C48462Ua.A01.A06(t, j));
                        iA04 = Float.floatToIntBits(fA02);
                        iHashCode = i + iA04;
                        break;
                    } else {
                        break;
                    }
                case 53:
                case 54:
                case 56:
                case 65:
                case 67:
                    if (A0M(t, i4, i2)) {
                        i = iHashCode * 53;
                        jA05 = AnonymousClass001.A0L(C48462Ua.A01.A06(t, j));
                        Charset charset222 = AbstractC41661zF.A04;
                        iA04 = AnonymousClass001.A04(jA05);
                        iHashCode = i + iA04;
                        break;
                    } else {
                        break;
                    }
                case 55:
                case 57:
                case 62:
                case StringTreeSet.PAYLOAD_MASK /* 63 */:
                case StringTreeSet.FLAG_PAYLOAD_UNIT /* 64 */:
                case 66:
                    if (A0M(t, i4, i2)) {
                        i = iHashCode * 53;
                        iA04 = AnonymousClass001.A0B(C48462Ua.A01.A06(t, j));
                        iHashCode = i + iA04;
                        break;
                    } else {
                        break;
                    }
                case 58:
                    if (A0M(t, i4, i2)) {
                        i = iHashCode * 53;
                        iA0I = AnonymousClass000.A1W(C48462Ua.A01.A06(t, j));
                        Charset charset32 = AbstractC41661zF.A04;
                        iA04 = AnonymousClass002.A01(iA0I);
                        iHashCode = i + iA04;
                        break;
                    } else {
                        break;
                    }
                case 59:
                    if (!A0M(t, i4, i2)) {
                        break;
                    }
                    i = iHashCode * 53;
                    iA04 = ((String) C48462Ua.A01.A06(t, j)).hashCode();
                    iHashCode = i + iA04;
                    break;
                case 60:
                case 61:
                case 68:
                    if (!A0M(t, i4, i2)) {
                        break;
                    }
                    i = iHashCode * 53;
                    iA04 = C48462Ua.A01.A06(t, j).hashCode();
                    iHashCode = i + iA04;
                    break;
            }
        }
        return AnonymousClass000.A06(((AbstractC48602Uo) t).unknownFields, iHashCode * 53);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC48682Uw
    public final boolean ABd(T message) {
        boolean zA0N;
        int i = 0;
        int i2 = 1048575;
        int i3 = 0;
        while (i < this.A00) {
            int i4 = this.A07[i];
            int[] iArr = this.A06;
            int i5 = iArr[i4];
            int i6 = iArr[i4 + 1];
            int i7 = iArr[i4 + 2];
            int i8 = i7 & 1048575;
            int i9 = 1 << (i7 >>> 20);
            if (i8 == i2) {
                i8 = i2;
            } else if (i8 != 1048575) {
                i3 = A0E.getInt(message, i8);
            }
            if ((268435456 & i6) == 0 || A0N(message, i4, i8, i3, i9)) {
                int i10 = (267386880 & i6) >>> 20;
                if (i10 == 9 || i10 == 17) {
                    zA0N = A0N(message, i4, i8, i3, i9);
                } else {
                    if (i10 != 27) {
                        if (i10 == 60 || i10 == 68) {
                            zA0N = A0M(message, i5, i4);
                        } else {
                            if (i10 != 49) {
                                if (i10 == 50) {
                                    if (!((AbstractMap) C48462Ua.A01.A06(message, i6 & 1048575)).isEmpty()) {
                                        throw AnonymousClass000.A0a("getMetadata");
                                    }
                                } else {
                                    continue;
                                }
                            }
                            i++;
                            i2 = i8;
                        }
                    }
                    List list = (List) C48462Ua.A01.A06(message, i6 & 1048575);
                    if (list.isEmpty()) {
                        continue;
                    } else {
                        InterfaceC48682Uw interfaceC48682UwA0B = A0B(i4);
                        for (int i11 = 0; i11 < list.size(); i11++) {
                            if (interfaceC48682UwA0B.ABd(list.get(i11))) {
                            }
                        }
                    }
                    i++;
                    i2 = i8;
                }
                if (zA0N) {
                    if (!A0B(i4).ABd(C48462Ua.A01.A06(message, i6 & 1048575))) {
                        return false;
                    }
                } else {
                    continue;
                }
                i++;
                i2 = i8;
            }
            return false;
        }
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0068  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0075  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0041 A[SYNTHETIC] */
    @Override // X.InterfaceC48682Uw
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void ACV(T r10) {
        /*
            r9 = this;
            boolean r0 = A0L(r10)
            if (r0 == 0) goto L8e
            boolean r0 = r10 instanceof X.AbstractC48602Uo
            if (r0 == 0) goto L1e
            r3 = r10
            X.2Uo r3 = (X.AbstractC48602Uo) r3
            int r2 = r3.memoizedSerializedSize
            r0 = -2147483648(0xffffffff80000000, float:-0.0)
            r2 = r2 & r0
            r1 = 2147483647(0x7fffffff, float:NaN)
            r0 = r1 | r2
            r3.memoizedSerializedSize = r0
            r0 = 0
            r3.memoizedHashCode = r0
            r3.memoizedSerializedSize = r1
        L1e:
            int[] r8 = r9.A06
            int r7 = r8.length
            r6 = 0
        L22:
            if (r6 >= r7) goto L83
            int r0 = r6 + 1
            r1 = r8[r0]
            r0 = 1048575(0xfffff, float:1.469367E-39)
            r0 = r0 & r1
            long r2 = (long) r0
            r0 = 267386880(0xff00000, float:2.3665827E-29)
            r1 = r1 & r0
            int r1 = r1 >>> 20
            r0 = 9
            if (r1 == r0) goto L68
            r0 = 60
            if (r1 == r0) goto L6d
            r0 = 68
            if (r1 == r0) goto L6d
            switch(r1) {
                case 17: goto L68;
                case 18: goto L56;
                case 19: goto L56;
                case 20: goto L56;
                case 21: goto L56;
                case 22: goto L56;
                case 23: goto L56;
                case 24: goto L56;
                case 25: goto L56;
                case 26: goto L56;
                case 27: goto L56;
                case 28: goto L56;
                case 29: goto L56;
                case 30: goto L56;
                case 31: goto L56;
                case 32: goto L56;
                case 33: goto L56;
                case 34: goto L56;
                case 35: goto L56;
                case 36: goto L56;
                case 37: goto L56;
                case 38: goto L56;
                case 39: goto L56;
                case 40: goto L56;
                case 41: goto L56;
                case 42: goto L56;
                case 43: goto L56;
                case 44: goto L56;
                case 45: goto L56;
                case 46: goto L56;
                case 47: goto L56;
                case 48: goto L56;
                case 49: goto L56;
                case 50: goto L44;
                default: goto L41;
            }
        L41:
            int r6 = r6 + 3
            goto L22
        L44:
            sun.misc.Unsafe r5 = X.C48562Uk.A0E
            java.lang.Object r4 = r5.getObject(r10, r2)
            if (r4 == 0) goto L41
            r1 = r4
            X.0jx r1 = (X.C14040jx) r1
            r0 = 0
            r1.isMutable = r0
            r5.putObject(r10, r2, r4)
            goto L41
        L56:
            X.2Ud r0 = X.C48462Ua.A01
            java.lang.Object r1 = r0.A06(r10, r2)
            X.0jw r1 = (X.InterfaceC14030jw) r1
            X.0js r1 = (X.AbstractC13990js) r1
            boolean r0 = r1.A00
            if (r0 == 0) goto L41
            r0 = 0
            r1.A00 = r0
            goto L41
        L68:
            boolean r0 = r9.A0K(r6, r10)
            goto L73
        L6d:
            r0 = r8[r6]
            boolean r0 = r9.A0M(r10, r0, r6)
        L73:
            if (r0 == 0) goto L41
            X.2Uw r1 = r9.A0B(r6)
            sun.misc.Unsafe r0 = X.C48562Uk.A0E
            java.lang.Object r0 = r0.getObject(r10, r2)
            r1.ACV(r0)
            goto L41
        L83:
            X.2Uo r10 = (X.AbstractC48602Uo) r10
            X.2UV r1 = r10.unknownFields
            boolean r0 = r1.A02
            if (r0 == 0) goto L8e
            r0 = 0
            r1.A02 = r0
        L8e:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C48562Uk.ACV(java.lang.Object):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v10, types: [java.util.Collection, java.util.List] */
    /* JADX WARN: Type inference failed for: r6v4, types: [X.2Uw] */
    /* JADX WARN: Type inference failed for: r6v6, types: [X.0jw, java.util.List] */
    /* JADX WARN: Type inference failed for: r6v7 */
    /* JADX WARN: Type inference failed for: r6v8, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r6v9, types: [X.0jw] */
    /* JADX WARN: Type inference failed for: r7v0, types: [X.2Uw] */
    @Override // X.InterfaceC48682Uw
    public final void ACg(T t, T t2) {
        C14040jx c14040jxA00;
        A0G(t);
        t2.getClass();
        int i = 0;
        while (true) {
            int[] iArr = this.A06;
            if (i >= iArr.length) {
                AbstractC48572Ul.A08(t, t2);
                return;
            }
            int i2 = i + 1;
            int i3 = iArr[i2];
            long j = 1048575 & i3;
            int i4 = iArr[i];
            switch ((i3 & 267386880) >>> 20) {
                case 0:
                    if (A0K(i, t2)) {
                        AbstractC48492Ud abstractC48492Ud = C48462Ua.A01;
                        abstractC48492Ud.A09(t, j, abstractC48492Ud.A01(t2, j));
                        A0H(t, i);
                        i += 3;
                    } else {
                        i += 3;
                    }
                case 1:
                    if (A0K(i, t2)) {
                        AbstractC48492Ud abstractC48492Ud2 = C48462Ua.A01;
                        abstractC48492Ud2.A0A(t, j, abstractC48492Ud2.A02(t2, j));
                        A0H(t, i);
                        i += 3;
                    } else {
                        i += 3;
                    }
                case 2:
                case 3:
                case 5:
                case 14:
                case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                    if (A0K(i, t2)) {
                        AbstractC48492Ud abstractC48492Ud3 = C48462Ua.A01;
                        abstractC48492Ud3.A0C(t, j, abstractC48492Ud3.A05(t2, j));
                        A0H(t, i);
                        i += 3;
                    } else {
                        i += 3;
                    }
                case 4:
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                case 11:
                case 12:
                case 13:
                case 15:
                    if (A0K(i, t2)) {
                        C48462Ua.A04(t, j, C48462Ua.A01.A04(t2, j));
                        A0H(t, i);
                        i += 3;
                    } else {
                        i += 3;
                    }
                case 7:
                    if (A0K(i, t2)) {
                        AbstractC48492Ud abstractC48492Ud4 = C48462Ua.A01;
                        abstractC48492Ud4.A0E(t, j, abstractC48492Ud4.A0I(t2, j));
                        A0H(t, i);
                        i += 3;
                    } else {
                        i += 3;
                    }
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                case 10:
                    if (A0K(i, t2)) {
                        C48462Ua.A05(t, j, C48462Ua.A01.A06(t2, j));
                        A0H(t, i);
                        i += 3;
                    } else {
                        i += 3;
                    }
                case 9:
                case 17:
                    if (A0K(i, t2)) {
                        long j2 = iArr[i2] & 1048575;
                        Unsafe unsafe = A0E;
                        Object object = unsafe.getObject(t2, j2);
                        if (object == null) {
                            StringBuilder sb = new StringBuilder("Source subfield ");
                            sb.append(iArr[i]);
                            sb.append(" is present but null: ");
                            sb.append(t2);
                            throw new IllegalStateException(sb.toString());
                        }
                        ?? A0B = A0B(i);
                        if (A0K(i, t)) {
                            Object object2 = unsafe.getObject(t, j2);
                            if (!A0L(object2)) {
                                AbstractC48602Uo abstractC48602UoACt = A0B.ACt();
                                A0B.ACg(abstractC48602UoACt, object2);
                                unsafe.putObject(t, j2, abstractC48602UoACt);
                                object2 = abstractC48602UoACt;
                            }
                            A0B.ACg(object2, object);
                        } else {
                            if (A0L(object)) {
                                AbstractC48602Uo abstractC48602UoACt2 = A0B.ACt();
                                A0B.ACg(abstractC48602UoACt2, object);
                                unsafe.putObject(t, j2, abstractC48602UoACt2);
                            } else {
                                unsafe.putObject(t, j2, object);
                            }
                            A0H(t, i);
                        }
                    } else {
                        continue;
                    }
                    i += 3;
                case 18:
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 25:
                case 26:
                case 27:
                case 28:
                case 29:
                case 30:
                case InbandTelemetryBweEstimate.PRIME /* 31 */:
                case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                case 33:
                case 34:
                case 35:
                case 36:
                case 37:
                case 38:
                case 39:
                case 40:
                case 41:
                case 42:
                case 43:
                case 44:
                case 45:
                case 46:
                case 47:
                case ReportFieldString.DEFAULT_STRING_FIELD_LENGTH /* 48 */:
                case 49:
                    AbstractC48492Ud abstractC48492Ud5 = C48462Ua.A01;
                    ?? ACo = (InterfaceC14030jw) abstractC48492Ud5.A06(t, j);
                    ?? r5 = (List) abstractC48492Ud5.A06(t2, j);
                    int size = ACo.size();
                    int size2 = r5.size();
                    c14040jxA00 = r5;
                    if (size > 0) {
                        if (size2 > 0) {
                            if (!((AbstractC13990js) ACo).A00) {
                                ACo = ACo.ACo(size2 + size);
                            }
                            ACo.addAll(r5);
                        }
                        c14040jxA00 = ACo;
                    }
                    C48462Ua.A05(t, j, c14040jxA00);
                    i += 3;
                case 50:
                    C48672Uv<?, ?> c48672Uv = AbstractC48572Ul.A01;
                    AbstractC48492Ud abstractC48492Ud6 = C48462Ua.A01;
                    c14040jxA00 = C14050jy.A00(abstractC48492Ud6.A06(t, j), abstractC48492Ud6.A06(t2, j));
                    C48462Ua.A05(t, j, c14040jxA00);
                    i += 3;
                case 51:
                case 52:
                case 53:
                case 54:
                case 55:
                case 56:
                case 57:
                case 58:
                case 59:
                case 61:
                case 62:
                case StringTreeSet.PAYLOAD_MASK /* 63 */:
                case StringTreeSet.FLAG_PAYLOAD_UNIT /* 64 */:
                case 65:
                case 66:
                case 67:
                    if (A0M(t2, i4, i)) {
                        C48462Ua.A05(t, j, C48462Ua.A01.A06(t2, j));
                        C48462Ua.A04(t, iArr[i + 2] & 1048575, i4);
                        i += 3;
                    } else {
                        i += 3;
                    }
                case 60:
                case 68:
                    if (A0M(t2, i4, i)) {
                        long j3 = iArr[i2] & 1048575;
                        Unsafe unsafe2 = A0E;
                        Object object3 = unsafe2.getObject(t2, j3);
                        if (object3 == null) {
                            StringBuilder sb2 = new StringBuilder("Source subfield ");
                            sb2.append(iArr[i]);
                            sb2.append(" is present but null: ");
                            sb2.append(t2);
                            throw new IllegalStateException(sb2.toString());
                        }
                        ?? A0B2 = A0B(i);
                        if (A0M(t, i4, i)) {
                            Object object4 = unsafe2.getObject(t, j3);
                            if (!A0L(object4)) {
                                AbstractC48602Uo abstractC48602UoACt3 = A0B2.ACt();
                                A0B2.ACg(abstractC48602UoACt3, object4);
                                unsafe2.putObject(t, j3, abstractC48602UoACt3);
                                object4 = abstractC48602UoACt3;
                            }
                            A0B2.ACg(object4, object3);
                        } else {
                            if (A0L(object3)) {
                                AbstractC48602Uo abstractC48602UoACt4 = A0B2.ACt();
                                A0B2.ACg(abstractC48602UoACt4, object3);
                                unsafe2.putObject(t, j3, abstractC48602UoACt4);
                            } else {
                                unsafe2.putObject(t, j3, object3);
                            }
                            C48462Ua.A04(t, iArr[i + 2] & 1048575, i4);
                        }
                    } else {
                        continue;
                    }
                    i += 3;
                default:
                    i += 3;
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:200:0x0073 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:204:0x0036 A[SYNTHETIC] */
    @Override // X.InterfaceC48682Uw
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void ACh(X.C48592Un r19, X.C2VI r20, java.lang.Object r21) {
        /*
            Method dump skipped, instructions count: 1954
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C48562Uk.ACh(X.2Un, X.2VI, java.lang.Object):void");
    }

    /* JADX WARN: Incorrect types in method signature: (TT;[BIILX/2VL;)V */
    @Override // X.InterfaceC48682Uw
    public final void ACi(C2VL message, Object data, byte[] position, int limit, int registers) throws C2UU {
        A0O(message, data, position, limit, registers, 0);
    }

    /* JADX WARN: Incorrect return type in method signature: ()TT; */
    @Override // X.InterfaceC48682Uw
    public final AbstractC48602Uo ACt() {
        return (AbstractC48602Uo) ((AbstractC48602Uo) this.A05).A0B(C1VU.A0N);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:122:0x0327  */
    /* JADX WARN: Removed duplicated region for block: B:125:0x0345  */
    /* JADX WARN: Removed duplicated region for block: B:131:0x0363  */
    /* JADX WARN: Removed duplicated region for block: B:551:0x0d3f  */
    /* JADX WARN: Removed duplicated region for block: B:575:0x0e3c  */
    /* JADX WARN: Removed duplicated region for block: B:578:0x0e68  */
    /* JADX WARN: Removed duplicated region for block: B:735:0x003d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:751:0x003d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:753:0x003d A[SYNTHETIC] */
    @Override // X.InterfaceC48682Uw
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AOZ(X.C2V4 r22, java.lang.Object r23) throws X.C2UD {
        /*
            Method dump skipped, instructions count: 4126
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C48562Uk.AOZ(X.2V4, java.lang.Object):void");
    }
}
