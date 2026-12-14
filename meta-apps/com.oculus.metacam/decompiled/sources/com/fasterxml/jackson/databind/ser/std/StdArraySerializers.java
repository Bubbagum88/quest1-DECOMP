package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.jsontype.TypeSerializer;
import com.fasterxml.jackson.databind.type.SimpleType;
import java.util.HashMap;

/* loaded from: classes.dex */
public class StdArraySerializers {
    public static final HashMap<String, JsonSerializer<?>> _arraySerializers;

    @JacksonStdImpl
    public static final class BooleanArraySerializer extends ArraySerializerBase<boolean[]> {
        public static final JavaType VALUE_TYPE = new SimpleType(Boolean.class);

        public BooleanArraySerializer() {
            super(boolean[].class, null);
        }
    }

    @JacksonStdImpl
    public static final class ByteArraySerializer extends StdSerializer<byte[]> {
        public ByteArraySerializer() {
            super(byte[].class);
        }
    }

    @JacksonStdImpl
    public static final class CharArraySerializer extends StdSerializer<char[]> {
        public CharArraySerializer() {
            super(char[].class);
        }
    }

    @JacksonStdImpl
    public static final class DoubleArraySerializer extends ArraySerializerBase<double[]> {
        public static final JavaType VALUE_TYPE = new SimpleType(Double.TYPE);

        public DoubleArraySerializer() {
            super(double[].class, null);
        }
    }

    @JacksonStdImpl
    public static final class FloatArraySerializer extends TypedPrimitiveArraySerializer<float[]> {
        public static final JavaType VALUE_TYPE = new SimpleType(Float.TYPE);

        public FloatArraySerializer() {
            super(float[].class);
        }
    }

    @JacksonStdImpl
    public static final class IntArraySerializer extends ArraySerializerBase<int[]> {
        public static final JavaType VALUE_TYPE = new SimpleType(Integer.TYPE);

        public IntArraySerializer() {
            super(int[].class, null);
        }
    }

    @JacksonStdImpl
    public static final class LongArraySerializer extends TypedPrimitiveArraySerializer<long[]> {
        public static final JavaType VALUE_TYPE = new SimpleType(Long.TYPE);

        public LongArraySerializer() {
            super(long[].class);
        }
    }

    @JacksonStdImpl
    public static final class ShortArraySerializer extends TypedPrimitiveArraySerializer<short[]> {
        public static final JavaType VALUE_TYPE = new SimpleType(Short.TYPE);

        public ShortArraySerializer() {
            super(short[].class);
        }
    }

    public static abstract class TypedPrimitiveArraySerializer<T> extends ArraySerializerBase<T> {
        public final TypeSerializer _valueTypeSerializer;

        public TypedPrimitiveArraySerializer(Class<T> cls) {
            super(cls);
            this._valueTypeSerializer = null;
        }
    }

    static {
        HashMap<String, JsonSerializer<?>> hashMap = new HashMap<>();
        _arraySerializers = hashMap;
        hashMap.put(boolean[].class.getName(), new BooleanArraySerializer());
        HashMap<String, JsonSerializer<?>> hashMap2 = _arraySerializers;
        hashMap2.put(byte[].class.getName(), new ByteArraySerializer());
        hashMap2.put(char[].class.getName(), new CharArraySerializer());
        hashMap2.put(short[].class.getName(), new ShortArraySerializer());
        hashMap2.put(int[].class.getName(), new IntArraySerializer());
        hashMap2.put(long[].class.getName(), new LongArraySerializer());
        hashMap2.put(float[].class.getName(), new FloatArraySerializer());
        hashMap2.put(double[].class.getName(), new DoubleArraySerializer());
    }
}
