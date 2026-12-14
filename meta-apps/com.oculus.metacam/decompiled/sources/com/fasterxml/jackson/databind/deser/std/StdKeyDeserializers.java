package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.BeanDescription;
import com.fasterxml.jackson.databind.DeserializationConfig;
import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.JsonMappingException;
import com.fasterxml.jackson.databind.KeyDeserializer;
import com.fasterxml.jackson.databind.deser.KeyDeserializers;
import com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer;
import com.fasterxml.jackson.databind.util.ClassUtil;
import java.io.Serializable;
import java.util.Calendar;
import java.util.Date;
import java.util.Locale;
import java.util.UUID;

/* loaded from: classes.dex */
public class StdKeyDeserializers implements KeyDeserializers, Serializable {
    public static KeyDeserializer constructDelegatingKeyDeserializer(DeserializationConfig deserializationConfig, JavaType javaType, JsonDeserializer<?> jsonDeserializer) {
        return new StdKeyDeserializer.DelegatingKD(javaType._class, jsonDeserializer);
    }

    @Override // com.fasterxml.jackson.databind.deser.KeyDeserializers
    public KeyDeserializer findKeyDeserializer(JavaType javaType, DeserializationConfig deserializationConfig, BeanDescription beanDescription) throws JsonMappingException {
        Class<?> cls = javaType._class;
        if (cls != String.class && cls != Object.class) {
            if (cls == UUID.class) {
                return new StdKeyDeserializer.UuidKD();
            }
            if (cls.isPrimitive()) {
                cls = ClassUtil.wrapperType(cls);
            }
            if (cls == Integer.class) {
                return new StdKeyDeserializer.IntKD();
            }
            if (cls == Long.class) {
                return new StdKeyDeserializer.LongKD();
            }
            if (cls == Date.class) {
                return new StdKeyDeserializer.DateKD();
            }
            if (cls == Calendar.class) {
                return new StdKeyDeserializer.CalendarKD();
            }
            if (cls == Boolean.class) {
                return new StdKeyDeserializer.BoolKD();
            }
            if (cls == Byte.class) {
                return new StdKeyDeserializer.ByteKD();
            }
            if (cls == Character.class) {
                return new StdKeyDeserializer.CharKD();
            }
            if (cls == Short.class) {
                return new StdKeyDeserializer.ShortKD();
            }
            if (cls == Float.class) {
                return new StdKeyDeserializer.FloatKD();
            }
            if (cls == Double.class) {
                return new StdKeyDeserializer.DoubleKD();
            }
            if (cls == Locale.class) {
                return new StdKeyDeserializer.LocaleKD();
            }
            return null;
        }
        if (cls == String.class) {
            return StdKeyDeserializer.StringKD.sString;
        }
        if (cls == Object.class) {
            return StdKeyDeserializer.StringKD.sObject;
        }
        return new StdKeyDeserializer.StringKD(cls);
    }
}
