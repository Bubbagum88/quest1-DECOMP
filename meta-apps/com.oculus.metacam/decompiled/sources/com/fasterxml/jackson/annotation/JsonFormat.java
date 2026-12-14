package com.fasterxml.jackson.annotation;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import java.util.Locale;
import java.util.TimeZone;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.FIELD, ElementType.METHOD, ElementType.PARAMETER, ElementType.TYPE})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface JsonFormat {
    String locale() default "##default";

    String pattern() default "";

    Shape shape() default Shape.ANY;

    String timezone() default "##default";

    public enum Shape {
        ANY,
        SCALAR,
        ARRAY,
        OBJECT,
        NUMBER,
        NUMBER_FLOAT,
        NUMBER_INT,
        STRING,
        BOOLEAN;

        public boolean isNumeric() {
            return this == NUMBER || this == NUMBER_INT || this == NUMBER_FLOAT;
        }

        public boolean isStructured() {
            return this == OBJECT || this == ARRAY;
        }
    }

    public static class Value {
        public final Locale locale;
        public final String pattern;
        public final Shape shape;
        public final TimeZone timezone;

        public Value() {
            this("", Shape.ANY, "", "");
        }

        public Value(String str, Shape shape, String str2, String str3) {
            Locale locale;
            TimeZone timeZone = null;
            if (str2 != null && str2.length() != 0 && !"##default".equals(str2)) {
                locale = new Locale(str2);
            } else {
                locale = null;
            }
            if (str3 != null && str3.length() != 0 && !"##default".equals(str3)) {
                timeZone = TimeZone.getTimeZone(str3);
            }
            this.pattern = str;
            this.shape = shape;
            this.locale = locale;
            this.timezone = timeZone;
        }
    }
}
