package com.fasterxml.jackson.databind.type;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.util.ClassUtil;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.List;
import java.util.Map;
import java.util.StringTokenizer;

/* loaded from: classes.dex */
public class TypeParser implements Serializable {
    public final TypeFactory _factory;

    public static final class MyTokenizer extends StringTokenizer {
        public int _index;
        public final String _input;
        public String _pushbackToken;

        public MyTokenizer(String str) {
            super(str, "<,>", true);
            this._input = str;
        }

        @Override // java.util.StringTokenizer
        public boolean hasMoreTokens() {
            return this._pushbackToken != null || super.hasMoreTokens();
        }

        @Override // java.util.StringTokenizer
        public String nextToken() {
            String str = this._pushbackToken;
            if (str != null) {
                this._pushbackToken = null;
            } else {
                str = super.nextToken();
            }
            this._index += str.length();
            return str;
        }
    }

    public TypeParser(TypeFactory typeFactory) {
        this._factory = typeFactory;
    }

    public IllegalArgumentException _problem(MyTokenizer myTokenizer, String str) {
        StringBuilder sb = new StringBuilder();
        sb.append("Failed to parse type '");
        String str2 = myTokenizer._input;
        sb.append(str2);
        sb.append("' (remaining: '");
        sb.append(str2.substring(myTokenizer._index));
        sb.append("'): ");
        sb.append(str);
        return new IllegalArgumentException(sb.toString());
    }

    public Class<?> findClass(String str, MyTokenizer myTokenizer) {
        try {
            return ClassUtil.findClass(str);
        } catch (Exception e) {
            if (e instanceof RuntimeException) {
                throw ((RuntimeException) e);
            }
            throw _problem(myTokenizer, "Can not locate class '" + str + "', problem: " + e.getMessage());
        }
    }

    public JavaType parse(String str) throws IllegalArgumentException {
        MyTokenizer myTokenizer = new MyTokenizer(str.trim());
        JavaType parseType = parseType(myTokenizer);
        if (myTokenizer.hasMoreTokens()) {
            throw _problem(myTokenizer, "Unexpected tokens after complete type");
        }
        return parseType;
    }

    public JavaType parseType(MyTokenizer myTokenizer) throws IllegalArgumentException {
        JavaType simpleType;
        if (myTokenizer.hasMoreTokens()) {
            Class<?> findClass = findClass(myTokenizer.nextToken(), myTokenizer);
            if (myTokenizer.hasMoreTokens()) {
                String nextToken = myTokenizer.nextToken();
                if ("<".equals(nextToken)) {
                    TypeFactory typeFactory = this._factory;
                    List<JavaType> parseTypes = parseTypes(myTokenizer);
                    if (findClass.isArray()) {
                        return ArrayType.construct(typeFactory._constructType(findClass.getComponentType(), null), null, null);
                    }
                    if (findClass.isEnum()) {
                        return new SimpleType(findClass);
                    }
                    if (Map.class.isAssignableFrom(findClass)) {
                        if (parseTypes.size() > 0) {
                            JavaType javaType = parseTypes.get(0);
                            if (parseTypes.size() >= 2) {
                                simpleType = parseTypes.get(1);
                            } else {
                                simpleType = new SimpleType(Object.class);
                            }
                            return MapType.construct(findClass, javaType, simpleType);
                        }
                        return TypeFactory._mapType(typeFactory, findClass);
                    }
                    if (Collection.class.isAssignableFrom(findClass)) {
                        if (parseTypes.size() >= 1) {
                            return CollectionType.construct(findClass, parseTypes.get(0));
                        }
                        return TypeFactory._collectionType(typeFactory, findClass);
                    }
                    if (parseTypes.size() == 0) {
                        return new SimpleType(findClass);
                    }
                    return typeFactory.constructSimpleType(findClass, (JavaType[]) parseTypes.toArray(new JavaType[parseTypes.size()]));
                }
                myTokenizer._pushbackToken = nextToken;
                myTokenizer._index -= nextToken.length();
            }
            return this._factory._fromClass(findClass, null);
        }
        throw _problem(myTokenizer, "Unexpected end-of-string");
    }

    public List<JavaType> parseTypes(MyTokenizer myTokenizer) throws IllegalArgumentException {
        ArrayList arrayList = new ArrayList();
        while (myTokenizer.hasMoreTokens()) {
            arrayList.add(parseType(myTokenizer));
            if (!myTokenizer.hasMoreTokens()) {
                break;
            }
            String nextToken = myTokenizer.nextToken();
            if (">".equals(nextToken)) {
                return arrayList;
            }
            if (!InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1.equals(nextToken)) {
                throw _problem(myTokenizer, "Unexpected token '" + nextToken + "', expected ',' or '>')");
            }
        }
        throw _problem(myTokenizer, "Unexpected end-of-string");
    }
}
