package kotlin;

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

/* renamed from: X.0T3, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0T3 extends C0U6 implements Serializable {
    public static final HashMap<String, JsonSerializer<?>> A00;
    public static final HashMap<String, Class<? extends JsonSerializer<?>>> A01;
    public final C0DF _factoryConfig;

    public abstract C0U6 A00(C0DF c0df);

    static {
        HashMap map;
        HashMap<String, JsonSerializer<?>> mapA0e = AnonymousClass000.A0e();
        A00 = mapA0e;
        A01 = AnonymousClass000.A0e();
        mapA0e.put(String.class.getName(), new StringSerializer());
        ToStringSerializer toStringSerializer = ToStringSerializer.A00;
        HashMap<String, JsonSerializer<?>> map2 = A00;
        AnonymousClass000.A0q(StringBuffer.class, toStringSerializer, map2);
        AnonymousClass000.A0q(StringBuilder.class, toStringSerializer, map2);
        AnonymousClass000.A0q(Character.class, toStringSerializer, map2);
        AnonymousClass000.A0q(Character.TYPE, toStringSerializer, map2);
        NonTypedScalarSerializerBase<Integer> nonTypedScalarSerializerBase = new NonTypedScalarSerializerBase<Integer>() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$IntegerSerializer
        };
        map2.put(Integer.class.getName(), nonTypedScalarSerializerBase);
        map2.put(Integer.TYPE.getName(), nonTypedScalarSerializerBase);
        String name = Long.class.getName();
        NumberSerializers$LongSerializer numberSerializers$LongSerializer = new StdScalarSerializer<Long>() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$LongSerializer
        };
        map2.put(name, numberSerializers$LongSerializer);
        map2.put(Long.TYPE.getName(), numberSerializers$LongSerializer);
        String name2 = Byte.class.getName();
        NumberSerializers$IntLikeSerializer numberSerializers$IntLikeSerializer = new StdScalarSerializer<Number>() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$IntLikeSerializer
        };
        map2.put(name2, numberSerializers$IntLikeSerializer);
        map2.put(Byte.TYPE.getName(), numberSerializers$IntLikeSerializer);
        String name3 = Short.class.getName();
        NumberSerializers$ShortSerializer numberSerializers$ShortSerializer = new StdScalarSerializer<Short>() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$ShortSerializer
        };
        map2.put(name3, numberSerializers$ShortSerializer);
        map2.put(Short.TYPE.getName(), numberSerializers$ShortSerializer);
        String name4 = Float.class.getName();
        NumberSerializers$FloatSerializer numberSerializers$FloatSerializer = new StdScalarSerializer<Float>() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$FloatSerializer
        };
        map2.put(name4, numberSerializers$FloatSerializer);
        map2.put(Float.TYPE.getName(), numberSerializers$FloatSerializer);
        String name5 = Double.class.getName();
        NumberSerializers$DoubleSerializer numberSerializers$DoubleSerializer = new NonTypedScalarSerializerBase<Double>() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$DoubleSerializer
        };
        map2.put(name5, numberSerializers$DoubleSerializer);
        map2.put(Double.TYPE.getName(), numberSerializers$DoubleSerializer);
        map2.put(Boolean.TYPE.getName(), new BooleanSerializer());
        map2.put(Boolean.class.getName(), new BooleanSerializer());
        StdScalarSerializer<Number> stdScalarSerializer = new StdScalarSerializer<Number>() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$NumberSerializer
        };
        AnonymousClass000.A0q(BigInteger.class, stdScalarSerializer, map2);
        AnonymousClass000.A0q(BigDecimal.class, stdScalarSerializer, map2);
        map2.put(Calendar.class.getName(), CalendarSerializer.A00);
        DateSerializer dateSerializer = DateSerializer.A00;
        AnonymousClass000.A0q(Date.class, dateSerializer, map2);
        AnonymousClass000.A0q(Timestamp.class, dateSerializer, map2);
        HashMap<String, Class<? extends JsonSerializer<?>>> map3 = A01;
        map3.put(java.sql.Date.class.getName(), SqlDateSerializer.class);
        map3.put(Time.class.getName(), SqlTimeSerializer.class);
        HashMap mapA0e2 = AnonymousClass000.A0e();
        mapA0e2.put(URL.class, toStringSerializer);
        mapA0e2.put(URI.class, toStringSerializer);
        mapA0e2.put(Currency.class, toStringSerializer);
        mapA0e2.put(UUID.class, toStringSerializer);
        mapA0e2.put(Pattern.class, toStringSerializer);
        mapA0e2.put(Locale.class, toStringSerializer);
        mapA0e2.put(Locale.class, toStringSerializer);
        mapA0e2.put(AtomicReference.class, StdJdkSerializers$AtomicReferenceSerializer.class);
        mapA0e2.put(AtomicBoolean.class, StdJdkSerializers$AtomicBooleanSerializer.class);
        mapA0e2.put(AtomicInteger.class, StdJdkSerializers$AtomicIntegerSerializer.class);
        mapA0e2.put(AtomicLong.class, StdJdkSerializers$AtomicLongSerializer.class);
        mapA0e2.put(File.class, StdJdkSerializers$FileSerializer.class);
        mapA0e2.put(Class.class, StdJdkSerializers$ClassSerializer.class);
        mapA0e2.put(Void.TYPE, NullSerializer.class);
        Iterator it = mapA0e2.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(it);
            Object value = entryA0h.getValue();
            if (value instanceof JsonSerializer) {
                map = A00;
            } else {
                if (!(value instanceof Class)) {
                    throw AnonymousClass000.A0H(AnonymousClass000.A0Q(AnonymousClass000.A0M(entryA0h), AnonymousClass000.A0X("Internal error: unrecognized value of type ")));
                }
                map = A01;
            }
            AnonymousClass000.A0q((Class) entryA0h.getKey(), value, map);
        }
        map3.put(C0C0.class.getName(), TokenBufferSerializer.class);
    }

    public C0T3(C0DF c0df) {
        this._factoryConfig = c0df == null ? new C0DF() : c0df;
    }
}
