package com.fasterxml.jackson.databind.ser;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.cfg.SerializerFactoryConfig;
import com.fasterxml.jackson.databind.ser.std.BooleanSerializer;
import com.fasterxml.jackson.databind.ser.std.CalendarSerializer;
import com.fasterxml.jackson.databind.ser.std.DateSerializer;
import com.fasterxml.jackson.databind.ser.std.NullSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers;
import com.fasterxml.jackson.databind.ser.std.SqlDateSerializer;
import com.fasterxml.jackson.databind.ser.std.SqlTimeSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers;
import com.fasterxml.jackson.databind.ser.std.StringSerializer;
import com.fasterxml.jackson.databind.ser.std.ToStringSerializer;
import com.fasterxml.jackson.databind.ser.std.TokenBufferSerializer;
import com.fasterxml.jackson.databind.util.TokenBuffer;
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
import java.util.Locale;
import java.util.Map;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public abstract class BasicSerializerFactory extends SerializerFactory implements Serializable {
    public static final HashMap<String, JsonSerializer<?>> _concrete;
    public static final HashMap<String, Class<? extends JsonSerializer<?>>> _concreteLazy;
    public final SerializerFactoryConfig _factoryConfig;

    static {
        HashMap<String, JsonSerializer<?>> hashMap = new HashMap<>();
        _concrete = hashMap;
        _concreteLazy = new HashMap<>();
        hashMap.put(String.class.getName(), new StringSerializer());
        ToStringSerializer toStringSerializer = ToStringSerializer.instance;
        HashMap<String, JsonSerializer<?>> hashMap2 = _concrete;
        hashMap2.put(StringBuffer.class.getName(), toStringSerializer);
        hashMap2.put(StringBuilder.class.getName(), toStringSerializer);
        hashMap2.put(Character.class.getName(), toStringSerializer);
        hashMap2.put(Character.TYPE.getName(), toStringSerializer);
        HashMap<String, JsonSerializer<?>> hashMap3 = _concrete;
        NumberSerializers.IntegerSerializer integerSerializer = new NumberSerializers.IntegerSerializer();
        hashMap3.put(Integer.class.getName(), integerSerializer);
        hashMap3.put(Integer.TYPE.getName(), integerSerializer);
        String name = Long.class.getName();
        NumberSerializers.LongSerializer longSerializer = NumberSerializers.LongSerializer.instance;
        hashMap3.put(name, longSerializer);
        hashMap3.put(Long.TYPE.getName(), longSerializer);
        String name2 = Byte.class.getName();
        NumberSerializers.IntLikeSerializer intLikeSerializer = NumberSerializers.IntLikeSerializer.instance;
        hashMap3.put(name2, intLikeSerializer);
        hashMap3.put(Byte.TYPE.getName(), intLikeSerializer);
        String name3 = Short.class.getName();
        NumberSerializers.ShortSerializer shortSerializer = NumberSerializers.ShortSerializer.instance;
        hashMap3.put(name3, shortSerializer);
        hashMap3.put(Short.TYPE.getName(), shortSerializer);
        String name4 = Float.class.getName();
        NumberSerializers.FloatSerializer floatSerializer = NumberSerializers.FloatSerializer.instance;
        hashMap3.put(name4, floatSerializer);
        hashMap3.put(Float.TYPE.getName(), floatSerializer);
        String name5 = Double.class.getName();
        NumberSerializers.DoubleSerializer doubleSerializer = NumberSerializers.DoubleSerializer.instance;
        hashMap3.put(name5, doubleSerializer);
        hashMap3.put(Double.TYPE.getName(), doubleSerializer);
        HashMap<String, JsonSerializer<?>> hashMap4 = _concrete;
        hashMap4.put(Boolean.TYPE.getName(), new BooleanSerializer(true));
        hashMap4.put(Boolean.class.getName(), new BooleanSerializer(false));
        NumberSerializers.NumberSerializer numberSerializer = new NumberSerializers.NumberSerializer();
        hashMap4.put(BigInteger.class.getName(), numberSerializer);
        hashMap4.put(BigDecimal.class.getName(), numberSerializer);
        hashMap4.put(Calendar.class.getName(), CalendarSerializer.instance);
        DateSerializer dateSerializer = DateSerializer.instance;
        hashMap4.put(Date.class.getName(), dateSerializer);
        hashMap4.put(Timestamp.class.getName(), dateSerializer);
        HashMap<String, Class<? extends JsonSerializer<?>>> hashMap5 = _concreteLazy;
        hashMap5.put(java.sql.Date.class.getName(), SqlDateSerializer.class);
        hashMap5.put(Time.class.getName(), SqlTimeSerializer.class);
        HashMap hashMap6 = new HashMap();
        hashMap6.put(URL.class, toStringSerializer);
        hashMap6.put(URI.class, toStringSerializer);
        hashMap6.put(Currency.class, toStringSerializer);
        hashMap6.put(UUID.class, toStringSerializer);
        hashMap6.put(Pattern.class, toStringSerializer);
        hashMap6.put(Locale.class, toStringSerializer);
        hashMap6.put(Locale.class, toStringSerializer);
        hashMap6.put(AtomicReference.class, StdJdkSerializers.AtomicReferenceSerializer.class);
        hashMap6.put(AtomicBoolean.class, StdJdkSerializers.AtomicBooleanSerializer.class);
        hashMap6.put(AtomicInteger.class, StdJdkSerializers.AtomicIntegerSerializer.class);
        hashMap6.put(AtomicLong.class, StdJdkSerializers.AtomicLongSerializer.class);
        hashMap6.put(File.class, StdJdkSerializers.FileSerializer.class);
        hashMap6.put(Class.class, StdJdkSerializers.ClassSerializer.class);
        hashMap6.put(Void.TYPE, NullSerializer.class);
        for (Map.Entry entry : hashMap6.entrySet()) {
            Object value = entry.getValue();
            if (value instanceof JsonSerializer) {
                _concrete.put(((Class) entry.getKey()).getName(), (JsonSerializer) value);
            } else {
                if (!(value instanceof Class)) {
                    throw new IllegalStateException("Internal error: unrecognized value of type " + entry.getClass().getName());
                }
                _concreteLazy.put(((Class) entry.getKey()).getName(), (Class) value);
            }
        }
        _concreteLazy.put(TokenBuffer.class.getName(), TokenBufferSerializer.class);
    }

    public BasicSerializerFactory(SerializerFactoryConfig serializerFactoryConfig) {
        this._factoryConfig = serializerFactoryConfig == null ? new SerializerFactoryConfig() : serializerFactoryConfig;
    }
}
