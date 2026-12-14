package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.core.JsonProcessingException;
import com.fasterxml.jackson.core.io.NumberInput;
import com.fasterxml.jackson.databind.DeserializationContext;
import com.fasterxml.jackson.databind.DeserializationFeature;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.JsonMappingException;
import com.fasterxml.jackson.databind.KeyDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.deser.std.JdkDeserializers;
import com.fasterxml.jackson.databind.introspect.AnnotatedMethod;
import com.fasterxml.jackson.databind.util.ClassUtil;
import com.fasterxml.jackson.databind.util.EnumResolver;
import java.io.IOException;
import java.io.Serializable;
import java.lang.reflect.Constructor;
import java.lang.reflect.Method;
import java.util.Calendar;
import java.util.Date;
import java.util.Locale;
import java.util.UUID;

/* loaded from: classes.dex */
public abstract class StdKeyDeserializer extends KeyDeserializer implements Serializable {
    public final Class<?> _keyClass;

    public abstract Object _parse(String str, DeserializationContext deserializationContext) throws Exception;

    @JacksonStdImpl
    public static final class BoolKD extends StdKeyDeserializer {
        public BoolKD() {
            super(Boolean.class);
        }

        @Override // com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer
        public Boolean _parse(String str, DeserializationContext deserializationContext) throws JsonMappingException {
            if ("true".equals(str)) {
                return Boolean.TRUE;
            }
            if ("false".equals(str)) {
                return Boolean.FALSE;
            }
            throw deserializationContext.weirdKeyException(this._keyClass, str, "value not 'true' or 'false'");
        }
    }

    @JacksonStdImpl
    public static final class ByteKD extends StdKeyDeserializer {
        public ByteKD() {
            super(Byte.class);
        }

        @Override // com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer
        public Byte _parse(String str, DeserializationContext deserializationContext) throws JsonMappingException {
            int parseInt = Integer.parseInt(str);
            if (parseInt >= -128 && parseInt <= 255) {
                return Byte.valueOf((byte) parseInt);
            }
            throw deserializationContext.weirdKeyException(this._keyClass, str, "overflow, value can not be represented as 8-bit value");
        }
    }

    @JacksonStdImpl
    public static final class CalendarKD extends StdKeyDeserializer {
        public CalendarKD() {
            super(Calendar.class);
        }

        @Override // com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer
        public Object _parse(String str, DeserializationContext deserializationContext) throws IllegalArgumentException, JsonMappingException {
            Date parseDate = deserializationContext.parseDate(str);
            if (parseDate == null) {
                return null;
            }
            return deserializationContext.constructCalendar(parseDate);
        }
    }

    @JacksonStdImpl
    public static final class CharKD extends StdKeyDeserializer {
        public CharKD() {
            super(Character.class);
        }

        @Override // com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer
        public Character _parse(String str, DeserializationContext deserializationContext) throws JsonMappingException {
            if (str.length() == 1) {
                return Character.valueOf(str.charAt(0));
            }
            throw deserializationContext.weirdKeyException(this._keyClass, str, "can only convert 1-character Strings");
        }
    }

    @JacksonStdImpl
    public static final class DateKD extends StdKeyDeserializer {
        public DateKD() {
            super(Date.class);
        }

        @Override // com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer
        public Object _parse(String str, DeserializationContext deserializationContext) throws IllegalArgumentException, JsonMappingException {
            return deserializationContext.parseDate(str);
        }
    }

    public static final class DelegatingKD extends KeyDeserializer implements Serializable {
        public final JsonDeserializer<?> _delegate;
        public final Class<?> _keyClass;

        public DelegatingKD(Class<?> cls, JsonDeserializer<?> jsonDeserializer) {
            this._keyClass = cls;
            this._delegate = jsonDeserializer;
        }

        @Override // com.fasterxml.jackson.databind.KeyDeserializer
        public final Object deserializeKey(String str, DeserializationContext deserializationContext) throws IOException, JsonProcessingException {
            if (str == null) {
                return null;
            }
            try {
                Object deserialize = this._delegate.deserialize(deserializationContext._parser, deserializationContext);
                if (deserialize != null) {
                    return deserialize;
                }
                throw deserializationContext.weirdKeyException(this._keyClass, str, "not a valid representation");
            } catch (Exception e) {
                throw deserializationContext.weirdKeyException(this._keyClass, str, "not a valid representation: " + e.getMessage());
            }
        }
    }

    @JacksonStdImpl
    public static final class DoubleKD extends StdKeyDeserializer {
        public DoubleKD() {
            super(Double.class);
        }

        @Override // com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer
        public /* bridge */ /* synthetic */ Object _parse(String str, DeserializationContext deserializationContext) throws Exception {
            return Double.valueOf(NumberInput.parseDouble(str));
        }
    }

    @JacksonStdImpl
    public static final class EnumKD extends StdKeyDeserializer {
        public final AnnotatedMethod _factory;
        public final EnumResolver<?> _resolver;

        public EnumKD(EnumResolver<?> enumResolver, AnnotatedMethod annotatedMethod) {
            super(enumResolver._enumClass);
            this._resolver = enumResolver;
            this._factory = annotatedMethod;
        }

        @Override // com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer
        public Object _parse(String str, DeserializationContext deserializationContext) throws JsonMappingException {
            AnnotatedMethod annotatedMethod = this._factory;
            if (annotatedMethod != null) {
                try {
                    return annotatedMethod.call1(str);
                } catch (Exception e) {
                    ClassUtil.unwrapAndThrowAsIAE(e);
                    throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                }
            }
            Object findEnum = this._resolver.findEnum(str);
            if (findEnum != null || deserializationContext._config.isEnabled(DeserializationFeature.READ_UNKNOWN_ENUM_VALUES_AS_NULL)) {
                return findEnum;
            }
            throw deserializationContext.weirdKeyException(this._keyClass, str, "not one of values for Enum class");
        }
    }

    @JacksonStdImpl
    public static final class FloatKD extends StdKeyDeserializer {
        public FloatKD() {
            super(Float.class);
        }

        @Override // com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer
        public /* bridge */ /* synthetic */ Object _parse(String str, DeserializationContext deserializationContext) throws Exception {
            return Float.valueOf((float) NumberInput.parseDouble(str));
        }
    }

    @JacksonStdImpl
    public static final class IntKD extends StdKeyDeserializer {
        public IntKD() {
            super(Integer.class);
        }

        @Override // com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer
        public /* bridge */ /* synthetic */ Object _parse(String str, DeserializationContext deserializationContext) throws Exception {
            return Integer.valueOf(Integer.parseInt(str));
        }
    }

    @JacksonStdImpl
    public static final class LocaleKD extends StdKeyDeserializer {
        public JdkDeserializers.LocaleDeserializer _localeDeserializer;

        public LocaleKD() {
            super(Locale.class);
            this._localeDeserializer = new JdkDeserializers.LocaleDeserializer();
        }

        @Override // com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer
        public Locale _parse(String str, DeserializationContext deserializationContext) throws JsonMappingException {
            try {
                return this._localeDeserializer._deserialize(str, deserializationContext);
            } catch (IOException unused) {
                throw deserializationContext.weirdKeyException(this._keyClass, str, "unable to parse key as locale");
            }
        }
    }

    @JacksonStdImpl
    public static final class LongKD extends StdKeyDeserializer {
        public LongKD() {
            super(Long.class);
        }

        @Override // com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer
        public /* bridge */ /* synthetic */ Object _parse(String str, DeserializationContext deserializationContext) throws Exception {
            return Long.valueOf(Long.parseLong(str));
        }
    }

    @JacksonStdImpl
    public static final class ShortKD extends StdKeyDeserializer {
        public ShortKD() {
            super(Integer.class);
        }

        @Override // com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer
        public Short _parse(String str, DeserializationContext deserializationContext) throws JsonMappingException {
            int parseInt = Integer.parseInt(str);
            if (parseInt >= -32768 && parseInt <= 32767) {
                return Short.valueOf((short) parseInt);
            }
            throw deserializationContext.weirdKeyException(this._keyClass, str, "overflow, value can not be represented as 16-bit value");
        }
    }

    public static final class StringCtorKeyDeserializer extends StdKeyDeserializer {
        public final Constructor<?> _ctor;

        public StringCtorKeyDeserializer(Constructor<?> constructor) {
            super(constructor.getDeclaringClass());
            this._ctor = constructor;
        }

        @Override // com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer
        public Object _parse(String str, DeserializationContext deserializationContext) throws Exception {
            return this._ctor.newInstance(str);
        }
    }

    public static final class StringFactoryKeyDeserializer extends StdKeyDeserializer {
        public final Method _factoryMethod;

        public StringFactoryKeyDeserializer(Method method) {
            super(method.getDeclaringClass());
            this._factoryMethod = method;
        }

        @Override // com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer
        public Object _parse(String str, DeserializationContext deserializationContext) throws Exception {
            return this._factoryMethod.invoke(null, str);
        }
    }

    @JacksonStdImpl
    public static final class StringKD extends StdKeyDeserializer {
        public static final StringKD sString = new StringKD(String.class);
        public static final StringKD sObject = new StringKD(Object.class);

        public StringKD(Class<?> cls) {
            super(cls);
        }

        @Override // com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer
        public /* bridge */ /* synthetic */ Object _parse(String str, DeserializationContext deserializationContext) throws Exception {
            return str;
        }
    }

    @JacksonStdImpl
    public static final class UuidKD extends StdKeyDeserializer {
        public UuidKD() {
            super(UUID.class);
        }

        @Override // com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer
        public Object _parse(String str, DeserializationContext deserializationContext) throws IllegalArgumentException, JsonMappingException {
            return UUID.fromString(str);
        }
    }

    public StdKeyDeserializer(Class<?> cls) {
        this._keyClass = cls;
    }

    @Override // com.fasterxml.jackson.databind.KeyDeserializer
    public final Object deserializeKey(String str, DeserializationContext deserializationContext) throws IOException, JsonProcessingException {
        if (str == null) {
            return null;
        }
        try {
            Object _parse = _parse(str, deserializationContext);
            if (_parse != null) {
                return _parse;
            }
            if (this._keyClass.isEnum() && deserializationContext._config.isEnabled(DeserializationFeature.READ_UNKNOWN_ENUM_VALUES_AS_NULL)) {
                return null;
            }
            throw deserializationContext.weirdKeyException(this._keyClass, str, "not a valid representation");
        } catch (Exception e) {
            throw deserializationContext.weirdKeyException(this._keyClass, str, "not a valid representation: " + e.getMessage());
        }
    }
}
