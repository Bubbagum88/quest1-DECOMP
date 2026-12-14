package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.std.ArraySerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdArraySerializers$FloatArraySerializer;
import com.fasterxml.jackson.databind.ser.std.StdArraySerializers$LongArraySerializer;
import com.fasterxml.jackson.databind.ser.std.StdArraySerializers$ShortArraySerializer;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import java.io.IOException;
import java.util.HashMap;
import kotlin.AnonymousClass001;
import kotlin.C0q2;
import kotlin.C0q3;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C19n;
import kotlin.C1Ge;
import kotlin.C1sJ;
import kotlin.C1uZ;
import kotlin.InterfaceC08391rh;

/* renamed from: X.1uF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1uF {
    public static final HashMap<String, JsonSerializer<?>> A00;

    static {
        HashMap<String, JsonSerializer<?>> A0p = AnonymousClass001.A0p();
        A00 = A0p;
        A0p.put(boolean[].class.getName(), new ArraySerializerBase<boolean[]>() { // from class: com.fasterxml.jackson.databind.ser.std.StdArraySerializers$BooleanArraySerializer
            public static final C0qE A00 = new C1uZ(Boolean.class);

            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
                if (interfaceC08391rh != null) {
                    throw AnonymousClass001.A0O("expectArrayFormat");
                }
            }

            @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ boolean isEmpty(Object obj) {
                boolean[] zArr = (boolean[]) obj;
                return zArr == null || zArr.length == 0;
            }
        });
        A0p.put(byte[].class.getName(), new StdSerializer<byte[]>() { // from class: com.fasterxml.jackson.databind.ser.std.StdArraySerializers$ByteArraySerializer
            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
                if (interfaceC08391rh != null) {
                    throw AnonymousClass001.A0O("expectArrayFormat");
                }
            }

            @Override // com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ boolean isEmpty(Object obj) {
                byte[] bArr = (byte[]) obj;
                return bArr == null || bArr.length == 0;
            }

            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
                byte[] bArr = (byte[]) obj;
                c0qR.A0S(c0q2._config._base._defaultBase64, bArr, 0, bArr.length);
            }

            @Override // com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ void serializeWithType(Object obj, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C19n {
                byte[] bArr = (byte[]) obj;
                c1sJ.A05(c0qR, bArr);
                c0qR.A0S(c0q2._config._base._defaultBase64, bArr, 0, bArr.length);
                c1sJ.A08(c0qR, bArr);
            }
        });
        A0p.put(char[].class.getName(), new StdSerializer<char[]>() { // from class: com.fasterxml.jackson.databind.ser.std.StdArraySerializers$CharArraySerializer
            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
                if (interfaceC08391rh != null) {
                    throw AnonymousClass001.A0O("expectArrayFormat");
                }
            }

            @Override // com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ boolean isEmpty(Object obj) {
                char[] cArr = (char[]) obj;
                return cArr == null || cArr.length == 0;
            }

            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
                char[] cArr = (char[]) obj;
                if (!C1Ge.A1Y(C0q3.WRITE_CHAR_ARRAYS_AS_JSON_ARRAYS, c0q2)) {
                    c0qR.A0f(cArr, 0, cArr.length);
                    return;
                }
                c0qR.A0L();
                int length = cArr.length;
                for (int i = 0; i < length; i++) {
                    c0qR.A0f(cArr, i, 1);
                }
                c0qR.A0I();
            }

            @Override // com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ void serializeWithType(Object obj, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C19n {
                char[] cArr = (char[]) obj;
                if (!C1Ge.A1Y(C0q3.WRITE_CHAR_ARRAYS_AS_JSON_ARRAYS, c0q2)) {
                    c1sJ.A05(c0qR, cArr);
                    c0qR.A0f(cArr, 0, cArr.length);
                    c1sJ.A08(c0qR, cArr);
                    return;
                }
                c1sJ.A03(c0qR, cArr);
                int length = cArr.length;
                for (int i = 0; i < length; i++) {
                    c0qR.A0f(cArr, i, 1);
                }
                c1sJ.A06(c0qR, cArr);
            }
        });
        A0p.put(short[].class.getName(), new StdArraySerializers$ShortArraySerializer());
        A0p.put(int[].class.getName(), new ArraySerializerBase<int[]>() { // from class: com.fasterxml.jackson.databind.ser.std.StdArraySerializers$IntArraySerializer
            public static final C0qE A00 = new C1uZ(Integer.TYPE);

            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
                if (interfaceC08391rh != null) {
                    throw AnonymousClass001.A0O("expectArrayFormat");
                }
            }

            @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ boolean isEmpty(Object obj) {
                int[] iArr = (int[]) obj;
                return iArr == null || iArr.length == 0;
            }
        });
        A0p.put(long[].class.getName(), new StdArraySerializers$LongArraySerializer());
        A0p.put(float[].class.getName(), new StdArraySerializers$FloatArraySerializer());
        A0p.put(double[].class.getName(), new ArraySerializerBase<double[]>() { // from class: com.fasterxml.jackson.databind.ser.std.StdArraySerializers$DoubleArraySerializer
            public static final C0qE A00 = new C1uZ(Double.TYPE);

            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
                if (interfaceC08391rh != null) {
                    throw AnonymousClass001.A0O("expectArrayFormat");
                }
            }

            @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ boolean isEmpty(Object obj) {
                double[] dArr = (double[]) obj;
                return dArr == null || dArr.length == 0;
            }
        });
    }
}
