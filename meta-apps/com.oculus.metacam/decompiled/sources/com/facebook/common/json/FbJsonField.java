package com.facebook.common.json;

import androidx.annotation.VisibleForTesting;
import com.facebook.proguard.annotations.DoNotStrip;
import com.fasterxml.jackson.core.JsonParser;
import com.fasterxml.jackson.core.JsonToken;
import com.fasterxml.jackson.core.type.TypeReference;
import com.fasterxml.jackson.databind.DeserializationContext;
import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.type.CollectionType;
import com.fasterxml.jackson.databind.type.TypeFactory;
import com.google.common.base.Preconditions;
import com.google.common.base.Throwables;
import com.google.common.collect.ImmutableList;
import java.io.IOException;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;

@DoNotStrip
/* loaded from: classes.dex */
public abstract class FbJsonField {
    public final Field mField;
    public final Method mSetter;

    @DoNotStrip
    public abstract void deserialize(Object obj, JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException;

    @DoNotStrip
    @VisibleForTesting
    public static class BeanJsonField extends FbJsonField {
        public BeanJsonField(Field field, @Nullable Method method) {
            super(field, method);
        }

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException {
            JavaType _constructType;
            Object readBeanObject;
            try {
                Method method = this.mSetter;
                Type genericType = method != null ? method.getGenericParameterTypes()[0] : this.mField.getGenericType();
                if (jsonParser.getCurrentToken() == JsonToken.VALUE_NULL) {
                    jsonParser.skipChildren();
                    readBeanObject = null;
                } else {
                    if (genericType instanceof ParameterizedType) {
                        ParameterizedType parameterizedType = (ParameterizedType) genericType;
                        Class cls = (Class) parameterizedType.getRawType();
                        Type[] actualTypeArguments = parameterizedType.getActualTypeArguments();
                        if (ImmutableList.class.isAssignableFrom(cls)) {
                            Preconditions.checkState(actualTypeArguments.length == 1);
                            _constructType = CollectionType.construct(cls, TypeFactory.instance._constructType(actualTypeArguments[0], null));
                            readBeanObject = AutoGenJsonHelper.readBeanObject(_constructType, jsonParser, deserializationContext);
                        }
                    }
                    _constructType = TypeFactory.instance._constructType(genericType, null);
                    readBeanObject = AutoGenJsonHelper.readBeanObject(_constructType, jsonParser, deserializationContext);
                }
                if (readBeanObject == null) {
                    return;
                }
                if (method != null) {
                    method.setAccessible(true);
                    method.invoke(obj, readBeanObject);
                } else {
                    Field field = this.mField;
                    field.setAccessible(true);
                    field.set(obj, readBeanObject);
                }
            } catch (Exception e) {
                Throwables.propagateIfPossible(e, IOException.class);
                Throwables.propagate(e);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        }
    }

    @DoNotStrip
    public static final class BoolJsonField extends FbJsonField {
        public BoolJsonField(Field field, @Nullable Method method) {
            super(field, method);
        }

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException {
            try {
                boolean valueAsBoolean = jsonParser.getValueAsBoolean();
                Method method = this.mSetter;
                if (method != null) {
                    method.setAccessible(true);
                    method.invoke(obj, Boolean.valueOf(valueAsBoolean));
                } else {
                    Field field = this.mField;
                    field.setAccessible(true);
                    field.setBoolean(obj, valueAsBoolean);
                }
            } catch (Exception e) {
                Throwables.propagateIfPossible(e, IOException.class);
                Throwables.propagate(e);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        }
    }

    @DoNotStrip
    public static final class DoubleJsonField extends FbJsonField {
        public DoubleJsonField(Field field, @Nullable Method method) {
            super(field, method);
        }

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException {
            double d = 0.0d;
            try {
                JsonToken currentToken = jsonParser.getCurrentToken();
                if (currentToken == JsonToken.VALUE_NULL) {
                    jsonParser.skipChildren();
                } else {
                    d = (currentToken == JsonToken.VALUE_STRING && "NaN".equals(jsonParser.getValueAsString())) ? Double.NaN : jsonParser.getValueAsDouble();
                }
                Method method = this.mSetter;
                if (method != null) {
                    method.setAccessible(true);
                    method.invoke(obj, Double.valueOf(d));
                } else {
                    Field field = this.mField;
                    field.setAccessible(true);
                    field.setDouble(obj, d);
                }
            } catch (Exception e) {
                Throwables.propagateIfPossible(e, IOException.class);
                Throwables.propagate(e);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        }
    }

    @DoNotStrip
    public static final class FloatJsonField extends FbJsonField {
        public FloatJsonField(Field field, @Nullable Method method) {
            super(field, method);
        }

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException {
            float f = 0.0f;
            try {
                JsonToken currentToken = jsonParser.getCurrentToken();
                if (currentToken == JsonToken.VALUE_NULL) {
                    jsonParser.skipChildren();
                } else {
                    f = (currentToken == JsonToken.VALUE_STRING && "NaN".equals(jsonParser.getValueAsString())) ? Float.NaN : jsonParser.getFloatValue();
                }
                Method method = this.mSetter;
                if (method != null) {
                    method.setAccessible(true);
                    method.invoke(obj, Float.valueOf(f));
                } else {
                    Field field = this.mField;
                    field.setAccessible(true);
                    field.setFloat(obj, f);
                }
            } catch (Exception e) {
                Throwables.propagateIfPossible(e, IOException.class);
                Throwables.propagate(e);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        }
    }

    @DoNotStrip
    public static final class ImmutableListJsonField extends FbJsonField {
        public TypeReference<?> mGenericInnerListType;
        public Class<?> mSimpleInnerListType;

        public ImmutableListJsonField(Field field, @Nullable Method method, Class<?> cls, @Nullable TypeReference<?> typeReference) {
            super(field, method);
            this.mSimpleInnerListType = cls;
            this.mGenericInnerListType = typeReference;
        }

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException {
            try {
                ImmutableList<?> readImmutableListValue = AutoGenJsonHelper.readImmutableListValue(jsonParser, deserializationContext, this.mSimpleInnerListType, null);
                Method method = this.mSetter;
                if (method != null) {
                    method.setAccessible(true);
                    method.invoke(obj, readImmutableListValue);
                } else {
                    Field field = this.mField;
                    field.setAccessible(true);
                    field.set(obj, readImmutableListValue);
                }
            } catch (Exception e) {
                Throwables.propagateIfPossible(e, IOException.class);
                Throwables.propagate(e);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        }
    }

    @DoNotStrip
    public static final class IntJsonField extends FbJsonField {
        public IntJsonField(Field field, @Nullable Method method) {
            super(field, method);
        }

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException {
            try {
                int valueAsInt = jsonParser.getValueAsInt();
                Method method = this.mSetter;
                if (method != null) {
                    method.setAccessible(true);
                    method.invoke(obj, Integer.valueOf(valueAsInt));
                } else {
                    Field field = this.mField;
                    field.setAccessible(true);
                    field.setInt(obj, valueAsInt);
                }
            } catch (Exception e) {
                Throwables.propagateIfPossible(e, IOException.class);
                Throwables.propagate(e);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        }
    }

    @DoNotStrip
    public static final class ListJsonField extends FbJsonField {
        public JsonDeserializer<List<?>> mDeserializer;
        public TypeReference<?> mGenericInnerListType;
        public Class<?> mSimpleInnerListType;

        public ListJsonField(@Nullable Field field, @Nullable Method method, Class<?> cls, @Nullable TypeReference<?> typeReference) {
            super(field, method);
            this.mSimpleInnerListType = cls;
            this.mGenericInnerListType = typeReference;
        }

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException {
            Object obj2;
            try {
                if (jsonParser.getCurrentToken() == JsonToken.VALUE_NULL) {
                    obj2 = new ArrayList();
                } else {
                    JsonDeserializer jsonDeserializer = this.mDeserializer;
                    if (jsonDeserializer == null) {
                        Class<?> cls = this.mSimpleInnerListType;
                        if (cls != null) {
                            jsonDeserializer = new ArrayListDeserializer(cls);
                            this.mDeserializer = jsonDeserializer;
                        } else {
                            if (0 != 0) {
                                throw new NullPointerException("getType");
                            }
                            throw new IllegalArgumentException("Need to set simple or generic inner list type!");
                        }
                    }
                    obj2 = (List) jsonDeserializer.deserialize(jsonParser, deserializationContext);
                }
                Method method = this.mSetter;
                if (method != null) {
                    method.setAccessible(true);
                    method.invoke(obj, obj2);
                } else {
                    Field field = this.mField;
                    field.setAccessible(true);
                    field.set(obj, obj2);
                }
            } catch (Exception e) {
                Throwables.propagateIfPossible(e, IOException.class);
                Throwables.propagate(e);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        }
    }

    @DoNotStrip
    public static final class LongJsonField extends FbJsonField {
        public LongJsonField(@Nullable Field field, @Nullable Method method) {
            super(field, method);
        }

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException {
            try {
                long valueAsLong = jsonParser.getValueAsLong();
                Method method = this.mSetter;
                if (method != null) {
                    method.setAccessible(true);
                    method.invoke(obj, Long.valueOf(valueAsLong));
                } else {
                    Field field = this.mField;
                    field.setAccessible(true);
                    field.setLong(obj, valueAsLong);
                }
            } catch (Exception e) {
                Throwables.propagateIfPossible(e, IOException.class);
                Throwables.propagate(e);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        }
    }

    @DoNotStrip
    public static final class StringJsonField extends FbJsonField {
        public StringJsonField(Field field, @Nullable Method method) {
            super(field, method);
        }

        @Override // com.facebook.common.json.FbJsonField
        @DoNotStrip
        public void deserialize(Object obj, JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException {
            try {
                String readStringValue = AutoGenJsonHelper.readStringValue(jsonParser);
                Method method = this.mSetter;
                if (method != null) {
                    method.setAccessible(true);
                    method.invoke(obj, readStringValue);
                } else {
                    Field field = this.mField;
                    field.setAccessible(true);
                    field.set(obj, readStringValue);
                }
            } catch (Exception e) {
                Throwables.propagateIfPossible(e, IOException.class);
                Throwables.propagate(e);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        }
    }

    public FbJsonField(@Nullable Field field, @Nullable Method method) {
        this.mField = field;
        this.mSetter = method;
    }

    @DoNotStrip
    public static FbJsonField jsonField(Field field) {
        return jsonField(field, (Class<?>) null, (TypeReference<?>) null);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Field field, TypeReference<?> typeReference) {
        return jsonField(field, (Class<?>) null, typeReference);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Field field, Class<?> cls) {
        return jsonField(field, cls, (TypeReference<?>) null);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Field field, @Nullable Class<?> cls, @Nullable TypeReference<?> typeReference) {
        Class<?> type = field.getType();
        if (type == String.class) {
            return new StringJsonField(field, null);
        }
        if (type == Integer.TYPE) {
            return new IntJsonField(field, null);
        }
        if (type == Long.TYPE) {
            return new LongJsonField(field, null);
        }
        if (type == Boolean.TYPE) {
            return new BoolJsonField(field, null);
        }
        if (type == Float.TYPE) {
            return new FloatJsonField(field, null);
        }
        if (type == Double.TYPE) {
            return new DoubleJsonField(field, null);
        }
        if (type == ImmutableList.class) {
            return new ImmutableListJsonField(field, null, cls, typeReference);
        }
        if (type != List.class && type != ArrayList.class) {
            return new BeanJsonField(field, null);
        }
        return new ListJsonField(field, null, cls, typeReference);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Method method) {
        return jsonField(method, (Class<?>) null, (TypeReference<?>) null);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Method method, TypeReference<?> typeReference) {
        return jsonField(method, (Class<?>) null, typeReference);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Method method, Class<?> cls) {
        return jsonField(method, cls, (TypeReference<?>) null);
    }

    @DoNotStrip
    public static FbJsonField jsonField(Method method, @Nullable Class<?> cls, @Nullable TypeReference<?> typeReference) {
        Class<?>[] parameterTypes = method.getParameterTypes();
        if (parameterTypes.length == 1) {
            Class<?> cls2 = parameterTypes[0];
            if (cls2 == String.class) {
                return new StringJsonField(null, method);
            }
            if (cls2 == Integer.TYPE) {
                return new IntJsonField(null, method);
            }
            if (cls2 == Long.TYPE) {
                return new LongJsonField(null, method);
            }
            if (cls2 == Boolean.TYPE) {
                return new BoolJsonField(null, method);
            }
            if (cls2 == Float.TYPE) {
                return new FloatJsonField(null, method);
            }
            if (cls2 == Double.TYPE) {
                return new DoubleJsonField(null, method);
            }
            if (cls2 == ImmutableList.class) {
                return new ImmutableListJsonField(null, method, cls, typeReference);
            }
            if (cls2 != List.class && cls2 != ArrayList.class) {
                return new BeanJsonField(null, method);
            }
            return new ListJsonField(null, method, cls, typeReference);
        }
        throw new RuntimeException("Invalid setter type " + method.getName() + " Only setter with on input parameter is supported.");
    }

    @DoNotStrip
    public static FbJsonField jsonFieldWithCreator(Field field) {
        return new BeanJsonField(field, null);
    }
}
