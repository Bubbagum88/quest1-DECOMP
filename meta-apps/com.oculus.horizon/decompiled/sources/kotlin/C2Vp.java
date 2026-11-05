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

/* renamed from: X.2Vp, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Vp extends C2aF implements Serializable {
    public static final HashMap<String, JsonSerializer<?>> A00;
    public static final HashMap<String, Class<? extends JsonSerializer<?>>> A01;
    public final C11992Zu _factoryConfig = new Serializable() { // from class: X.2Zu
        public static final long serialVersionUID = 1;
        public final InterfaceC12402iQ[] _additionalKeySerializers;
        public final InterfaceC12402iQ[] _additionalSerializers;
        public final AbstractC12392iO[] _modifiers;
        public static final InterfaceC12402iQ[] A01 = new InterfaceC12402iQ[0];
        public static final AbstractC12392iO[] A00 = new AbstractC12392iO[0];

        {
            InterfaceC12402iQ[] interfaceC12402iQArr = A01;
            this._additionalSerializers = interfaceC12402iQArr;
            this._additionalKeySerializers = interfaceC12402iQArr;
            this._modifiers = A00;
        }
    };

    static {
        HashMap map;
        HashMap<String, JsonSerializer<?>> mapA0l = AnonymousClass000.A0l();
        A00 = mapA0l;
        A01 = AnonymousClass000.A0l();
        mapA0l.put(String.class.getName(), new StringSerializer());
        ToStringSerializer toStringSerializer = ToStringSerializer.A00;
        HashMap<String, JsonSerializer<?>> map2 = A00;
        C08540qd.A1G(StringBuffer.class, toStringSerializer, map2);
        C08540qd.A1G(StringBuilder.class, toStringSerializer, map2);
        C08540qd.A1G(Character.class, toStringSerializer, map2);
        C08540qd.A1G(Character.TYPE, toStringSerializer, map2);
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
        C08540qd.A1G(BigInteger.class, stdScalarSerializer, map2);
        C08540qd.A1G(BigDecimal.class, stdScalarSerializer, map2);
        map2.put(Calendar.class.getName(), CalendarSerializer.A00);
        DateSerializer dateSerializer = DateSerializer.A00;
        C08540qd.A1G(Date.class, dateSerializer, map2);
        C08540qd.A1G(Timestamp.class, dateSerializer, map2);
        HashMap<String, Class<? extends JsonSerializer<?>>> map3 = A01;
        map3.put(java.sql.Date.class.getName(), SqlDateSerializer.class);
        map3.put(Time.class.getName(), SqlTimeSerializer.class);
        HashMap mapA0l2 = AnonymousClass000.A0l();
        mapA0l2.put(URL.class, toStringSerializer);
        mapA0l2.put(URI.class, toStringSerializer);
        mapA0l2.put(Currency.class, toStringSerializer);
        mapA0l2.put(UUID.class, toStringSerializer);
        mapA0l2.put(Pattern.class, toStringSerializer);
        mapA0l2.put(Locale.class, toStringSerializer);
        mapA0l2.put(Locale.class, toStringSerializer);
        mapA0l2.put(AtomicReference.class, StdJdkSerializers$AtomicReferenceSerializer.class);
        mapA0l2.put(AtomicBoolean.class, StdJdkSerializers$AtomicBooleanSerializer.class);
        mapA0l2.put(AtomicInteger.class, StdJdkSerializers$AtomicIntegerSerializer.class);
        mapA0l2.put(AtomicLong.class, StdJdkSerializers$AtomicLongSerializer.class);
        mapA0l2.put(File.class, StdJdkSerializers$FileSerializer.class);
        mapA0l2.put(Class.class, StdJdkSerializers$ClassSerializer.class);
        mapA0l2.put(Void.TYPE, NullSerializer.class);
        Iterator it = mapA0l2.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(it);
            Object value = entryA0p.getValue();
            if (value instanceof JsonSerializer) {
                map = A00;
            } else {
                if (!(value instanceof Class)) {
                    throw AnonymousClass000.A0J(C003303x.A02("Internal error: unrecognized value of type ", AnonymousClass000.A0Q(entryA0p)));
                }
                map = A01;
            }
            C08540qd.A1G((Class) entryA0p.getKey(), value, map);
        }
        map3.put(C11462Tv.class.getName(), TokenBufferSerializer.class);
    }
}
