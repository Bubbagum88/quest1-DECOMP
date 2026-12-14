package com.fasterxml.jackson.annotation;

/* loaded from: classes.dex */
public class ObjectIdGenerators {

    public static abstract class Base<T> extends ObjectIdGenerator<T> {
        public final Class<?> _scope;

        public Base(Class<?> cls) {
            this._scope = cls;
        }
    }

    public static abstract class None extends ObjectIdGenerator<Object> {
        public None() {
            throw null;
        }
    }

    public static abstract class PropertyGenerator extends Base<Object> {
        public PropertyGenerator(Class<?> cls) {
            super(cls);
        }
    }
}
