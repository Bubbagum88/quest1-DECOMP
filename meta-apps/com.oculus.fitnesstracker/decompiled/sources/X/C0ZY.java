package X;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.AnonymousClass000;
import X.C04J;
import X.C0KZ;
import X.C0LL;
import X.C0MM;
import X.EnumC02220Kg;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import com.fasterxml.jackson.databind.ser.std.ArraySerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdArraySerializers$FloatArraySerializer;
import com.fasterxml.jackson.databind.ser.std.StdArraySerializers$LongArraySerializer;
import com.fasterxml.jackson.databind.ser.std.StdArraySerializers$ShortArraySerializer;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import java.util.HashMap;

/* renamed from: X.0ZY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZY {
    public static final HashMap A00;

    static {
        HashMap A0j = AnonymousClass000.A0j();
        A00 = A0j;
        A0j.put(boolean[].class.getName(), new ArraySerializerBase() { // from class: com.fasterxml.jackson.databind.ser.std.StdArraySerializers$BooleanArraySerializer
            public static final C0LL A00 = new C04J(Boolean.class);

            @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
            public final ContainerSerializer A0E(AbstractC04080Zy abstractC04080Zy) {
                return this;
            }

            @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ boolean A0B(Object obj) {
                boolean[] zArr = (boolean[]) obj;
                return zArr == null || zArr.length == 0;
            }

            @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
            public final /* bridge */ /* synthetic */ boolean A0F(Object obj) {
                return AnonymousClass000.A1O(((boolean[]) obj).length);
            }

            @Override // com.fasterxml.jackson.databind.ser.std.ArraySerializerBase
            public final /* bridge */ /* synthetic */ void A0G(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
                for (boolean z : (boolean[]) obj) {
                    c0mm.A0d(z);
                }
            }
        });
        A0j.put(byte[].class.getName(), new StdSerializer() { // from class: com.fasterxml.jackson.databind.ser.std.StdArraySerializers$ByteArraySerializer
            @Override // com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ void A0A(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy, Object obj) {
                byte[] bArr = (byte[]) obj;
                abstractC04080Zy.A04(c0mm, bArr);
                c0mm.A0Q(abstractC02170Ka._config._base._defaultBase64, bArr, 0, bArr.length);
                abstractC04080Zy.A07(c0mm, bArr);
            }

            @Override // com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ boolean A0B(Object obj) {
                byte[] bArr = (byte[]) obj;
                return bArr == null || bArr.length == 0;
            }

            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
                byte[] bArr = (byte[]) obj;
                c0mm.A0Q(abstractC02170Ka._config._base._defaultBase64, bArr, 0, bArr.length);
            }
        });
        A0j.put(char[].class.getName(), new StdSerializer() { // from class: com.fasterxml.jackson.databind.ser.std.StdArraySerializers$CharArraySerializer
            @Override // com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ void A0A(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy, Object obj) {
                char[] cArr = (char[]) obj;
                if (!C0KZ.A05(EnumC02220Kg.WRITE_CHAR_ARRAYS_AS_JSON_ARRAYS, abstractC02170Ka)) {
                    abstractC04080Zy.A04(c0mm, cArr);
                    c0mm.A0f(cArr, 0, cArr.length);
                    abstractC04080Zy.A07(c0mm, cArr);
                    return;
                }
                abstractC04080Zy.A02(c0mm, cArr);
                int length = cArr.length;
                for (int i = 0; i < length; i++) {
                    c0mm.A0f(cArr, i, 1);
                }
                abstractC04080Zy.A05(c0mm, cArr);
            }

            @Override // com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ boolean A0B(Object obj) {
                char[] cArr = (char[]) obj;
                return cArr == null || cArr.length == 0;
            }

            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
                char[] cArr = (char[]) obj;
                if (!C0KZ.A05(EnumC02220Kg.WRITE_CHAR_ARRAYS_AS_JSON_ARRAYS, abstractC02170Ka)) {
                    c0mm.A0f(cArr, 0, cArr.length);
                    return;
                }
                c0mm.A0J();
                int length = cArr.length;
                for (int i = 0; i < length; i++) {
                    c0mm.A0f(cArr, i, 1);
                }
                c0mm.A0G();
            }
        });
        A0j.put(short[].class.getName(), new StdArraySerializers$ShortArraySerializer());
        A0j.put(int[].class.getName(), new ArraySerializerBase() { // from class: com.fasterxml.jackson.databind.ser.std.StdArraySerializers$IntArraySerializer
            public static final C0LL A00 = new C04J(Integer.TYPE);

            @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
            public final ContainerSerializer A0E(AbstractC04080Zy abstractC04080Zy) {
                return this;
            }

            @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ boolean A0B(Object obj) {
                int[] iArr = (int[]) obj;
                return iArr == null || iArr.length == 0;
            }

            @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
            public final /* bridge */ /* synthetic */ boolean A0F(Object obj) {
                return AnonymousClass000.A1O(((int[]) obj).length);
            }

            @Override // com.fasterxml.jackson.databind.ser.std.ArraySerializerBase
            public final /* bridge */ /* synthetic */ void A0G(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
                for (int i : (int[]) obj) {
                    c0mm.A0O(i);
                }
            }
        });
        A0j.put(long[].class.getName(), new StdArraySerializers$LongArraySerializer());
        A0j.put(float[].class.getName(), new StdArraySerializers$FloatArraySerializer());
        A0j.put(double[].class.getName(), new ArraySerializerBase() { // from class: com.fasterxml.jackson.databind.ser.std.StdArraySerializers$DoubleArraySerializer
            public static final C0LL A00 = new C04J(Double.TYPE);

            @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
            public final ContainerSerializer A0E(AbstractC04080Zy abstractC04080Zy) {
                return this;
            }

            @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ boolean A0B(Object obj) {
                double[] dArr = (double[]) obj;
                return dArr == null || dArr.length == 0;
            }

            @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
            public final /* bridge */ /* synthetic */ boolean A0F(Object obj) {
                return AnonymousClass000.A1O(((double[]) obj).length);
            }

            @Override // com.fasterxml.jackson.databind.ser.std.ArraySerializerBase
            public final /* bridge */ /* synthetic */ void A0G(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
                for (double d : (double[]) obj) {
                    c0mm.A0M(d);
                }
            }
        });
    }
}
