package X;

import X.C1AR;
import X.C1B7;
import com.fasterxml.jackson.databind.ser.std.ArraySerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdArraySerializers$FloatArraySerializer;
import com.fasterxml.jackson.databind.ser.std.StdArraySerializers$LongArraySerializer;
import com.fasterxml.jackson.databind.ser.std.StdArraySerializers$ShortArraySerializer;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import java.util.HashMap;

/* renamed from: X.1Bd, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Bd {
    public static final HashMap A00;

    static {
        HashMap A0T = AnonymousClass000.A0T();
        A00 = A0T;
        A0T.put(boolean[].class.getName(), new ArraySerializerBase() { // from class: com.fasterxml.jackson.databind.ser.std.StdArraySerializers$BooleanArraySerializer
            public static final C1AR A00 = new C1B7(Boolean.class);
        });
        A0T.put(byte[].class.getName(), new StdSerializer() { // from class: com.fasterxml.jackson.databind.ser.std.StdArraySerializers$ByteArraySerializer
        });
        A0T.put(char[].class.getName(), new StdSerializer() { // from class: com.fasterxml.jackson.databind.ser.std.StdArraySerializers$CharArraySerializer
        });
        A0T.put(short[].class.getName(), new StdArraySerializers$ShortArraySerializer());
        A0T.put(int[].class.getName(), new ArraySerializerBase() { // from class: com.fasterxml.jackson.databind.ser.std.StdArraySerializers$IntArraySerializer
            public static final C1AR A00 = new C1B7(Integer.TYPE);
        });
        A0T.put(long[].class.getName(), new StdArraySerializers$LongArraySerializer());
        A0T.put(float[].class.getName(), new StdArraySerializers$FloatArraySerializer());
        A0T.put(double[].class.getName(), new ArraySerializerBase() { // from class: com.fasterxml.jackson.databind.ser.std.StdArraySerializers$DoubleArraySerializer
            public static final C1AR A00 = new C1B7(Double.TYPE);
        });
    }
}
