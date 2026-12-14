package X;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.std.BooleanSerializer;
import com.fasterxml.jackson.databind.ser.std.CalendarSerializer;
import com.fasterxml.jackson.databind.ser.std.DateSerializer;
import com.fasterxml.jackson.databind.ser.std.NonTypedScalarSerializerBase;
import com.fasterxml.jackson.databind.ser.std.NullSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$DoubleSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$FloatSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$IntLikeSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$LongSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$ShortSerializer;
import com.fasterxml.jackson.databind.ser.std.SqlDateSerializer;
import com.fasterxml.jackson.databind.ser.std.SqlTimeSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$AtomicBooleanSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$AtomicIntegerSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$AtomicLongSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$AtomicReferenceSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$ClassSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$FileSerializer;
import com.fasterxml.jackson.databind.ser.std.StdScalarSerializer;
import com.fasterxml.jackson.databind.ser.std.StringSerializer;
import com.fasterxml.jackson.databind.ser.std.ToStringSerializer;
import com.fasterxml.jackson.databind.ser.std.TokenBufferSerializer;
import java.io.File;
import java.io.Serializable;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.net.URI;
import java.net.URL;
import java.sql.Time;
import java.sql.Timestamp;
import java.util.Calendar;
import java.util.Currency;
import java.util.Date;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;
import java.util.regex.Pattern;

/* renamed from: X.1Jg, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Jg extends C1KB implements Serializable {
    public static final HashMap A00;
    public static final HashMap A01;
    public final C1K8 _factoryConfig = new Serializable() { // from class: X.1K8
        public static final long serialVersionUID = 1;
        public final C1oT[] _additionalKeySerializers;
        public final C1oT[] _additionalSerializers;
        public final C1oR[] _modifiers;
        public static final C1oT[] A01 = new C1oT[0];
        public static final C1oR[] A00 = new C1oR[0];

        {
            C1oT[] c1oTArr = A01;
            this._additionalSerializers = c1oTArr;
            this._additionalKeySerializers = c1oTArr;
            this._modifiers = A00;
        }
    };

    static {
        HashMap hashMap;
        HashMap A11 = AnonymousClass001.A11();
        A00 = A11;
        A01 = AnonymousClass001.A11();
        A11.put(String.class.getName(), new StringSerializer());
        ToStringSerializer toStringSerializer = ToStringSerializer.A00;
        HashMap hashMap2 = A00;
        C02000zV.A1J(StringBuffer.class, toStringSerializer, hashMap2);
        C02000zV.A1J(StringBuilder.class, toStringSerializer, hashMap2);
        C02000zV.A1J(Character.class, toStringSerializer, hashMap2);
        C02000zV.A1J(Character.TYPE, toStringSerializer, hashMap2);
        NonTypedScalarSerializerBase nonTypedScalarSerializerBase = new NonTypedScalarSerializerBase() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$IntegerSerializer
        };
        hashMap2.put(Integer.class.getName(), nonTypedScalarSerializerBase);
        hashMap2.put(Integer.TYPE.getName(), nonTypedScalarSerializerBase);
        String name = Long.class.getName();
        NumberSerializers$LongSerializer numberSerializers$LongSerializer = new StdScalarSerializer() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$LongSerializer
        };
        hashMap2.put(name, numberSerializers$LongSerializer);
        hashMap2.put(Long.TYPE.getName(), numberSerializers$LongSerializer);
        String name2 = Byte.class.getName();
        NumberSerializers$IntLikeSerializer numberSerializers$IntLikeSerializer = new StdScalarSerializer() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$IntLikeSerializer
        };
        hashMap2.put(name2, numberSerializers$IntLikeSerializer);
        hashMap2.put(Byte.TYPE.getName(), numberSerializers$IntLikeSerializer);
        String name3 = Short.class.getName();
        NumberSerializers$ShortSerializer numberSerializers$ShortSerializer = new StdScalarSerializer() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$ShortSerializer
        };
        hashMap2.put(name3, numberSerializers$ShortSerializer);
        hashMap2.put(Short.TYPE.getName(), numberSerializers$ShortSerializer);
        String name4 = Float.class.getName();
        NumberSerializers$FloatSerializer numberSerializers$FloatSerializer = new StdScalarSerializer() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$FloatSerializer
        };
        hashMap2.put(name4, numberSerializers$FloatSerializer);
        hashMap2.put(Float.TYPE.getName(), numberSerializers$FloatSerializer);
        String name5 = Double.class.getName();
        NumberSerializers$DoubleSerializer numberSerializers$DoubleSerializer = new NonTypedScalarSerializerBase() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$DoubleSerializer
        };
        hashMap2.put(name5, numberSerializers$DoubleSerializer);
        hashMap2.put(Double.TYPE.getName(), numberSerializers$DoubleSerializer);
        hashMap2.put(Boolean.TYPE.getName(), new BooleanSerializer());
        hashMap2.put(Boolean.class.getName(), new BooleanSerializer());
        StdScalarSerializer stdScalarSerializer = new StdScalarSerializer() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$NumberSerializer
        };
        C02000zV.A1J(BigInteger.class, stdScalarSerializer, hashMap2);
        C02000zV.A1J(BigDecimal.class, stdScalarSerializer, hashMap2);
        hashMap2.put(Calendar.class.getName(), CalendarSerializer.A00);
        DateSerializer dateSerializer = DateSerializer.A00;
        C02000zV.A1J(Date.class, dateSerializer, hashMap2);
        C02000zV.A1J(Timestamp.class, dateSerializer, hashMap2);
        HashMap hashMap3 = A01;
        hashMap3.put(java.sql.Date.class.getName(), SqlDateSerializer.class);
        hashMap3.put(Time.class.getName(), SqlTimeSerializer.class);
        HashMap A112 = AnonymousClass001.A11();
        A112.put(URL.class, toStringSerializer);
        A112.put(URI.class, toStringSerializer);
        A112.put(Currency.class, toStringSerializer);
        A112.put(UUID.class, toStringSerializer);
        A112.put(Pattern.class, toStringSerializer);
        A112.put(Locale.class, toStringSerializer);
        A112.put(Locale.class, toStringSerializer);
        A112.put(AtomicReference.class, StdJdkSerializers$AtomicReferenceSerializer.class);
        A112.put(AtomicBoolean.class, StdJdkSerializers$AtomicBooleanSerializer.class);
        A112.put(AtomicInteger.class, StdJdkSerializers$AtomicIntegerSerializer.class);
        A112.put(AtomicLong.class, StdJdkSerializers$AtomicLongSerializer.class);
        A112.put(File.class, StdJdkSerializers$FileSerializer.class);
        A112.put(Class.class, StdJdkSerializers$ClassSerializer.class);
        A112.put(Void.TYPE, NullSerializer.class);
        Iterator it = A112.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(it);
            Object value = A17.getValue();
            if (value instanceof JsonSerializer) {
                hashMap = A00;
            } else {
                if (!(value instanceof Class)) {
                    throw AnonymousClass000.A0Z(C00170Hu.A08("Internal error: unrecognized value of type ", AnonymousClass000.A0i(A17)));
                }
                hashMap = A01;
            }
            C02000zV.A1J((Class) A17.getKey(), value, hashMap);
        }
        hashMap3.put(C1Fg.class.getName(), TokenBufferSerializer.class);
    }
}
