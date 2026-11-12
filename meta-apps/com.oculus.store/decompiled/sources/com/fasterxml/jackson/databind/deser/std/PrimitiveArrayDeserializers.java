package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.AnonymousClass000;
import X.C008403u;
import X.InterfaceC41181xU;

/* loaded from: classes.dex */
public abstract class PrimitiveArrayDeserializers extends StdDeserializer {
    public final InterfaceC41181xU _nuller;
    public final Boolean _unwrapSingle;

    public final class BooleanDeser extends PrimitiveArrayDeserializers<boolean[]> {
        public static final long serialVersionUID = 1;

        public BooleanDeser() {
            super(boolean[].class);
        }

        public static final void A00() {
            throw AnonymousClass000.A0a("isExpectedStartArrayToken");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
            A00();
            throw C008403u.createAndThrow();
        }
    }

    public final class ByteDeser extends PrimitiveArrayDeserializers<byte[]> {
        public static final long serialVersionUID = 1;

        public ByteDeser() {
            super(byte[].class);
        }

        public static final void A00() {
            throw AnonymousClass000.A0a("currentToken");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
            A00();
            throw C008403u.createAndThrow();
        }
    }

    public final class CharDeser extends PrimitiveArrayDeserializers<char[]> {
        public static final long serialVersionUID = 1;

        public CharDeser() {
            super(char[].class);
        }

        public static final void A00() {
            throw AnonymousClass000.A0a("hasToken");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
            A00();
            throw C008403u.createAndThrow();
        }
    }

    public final class DoubleDeser extends PrimitiveArrayDeserializers<double[]> {
        public static final long serialVersionUID = 1;

        public DoubleDeser() {
            super(double[].class);
        }

        public static final void A00() {
            throw AnonymousClass000.A0a("isExpectedStartArrayToken");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
            A00();
            throw C008403u.createAndThrow();
        }
    }

    public final class FloatDeser extends PrimitiveArrayDeserializers<float[]> {
        public static final long serialVersionUID = 1;

        public FloatDeser() {
            super(float[].class);
        }

        public static final void A00() {
            throw AnonymousClass000.A0a("isExpectedStartArrayToken");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
            A00();
            throw C008403u.createAndThrow();
        }
    }

    public final class IntDeser extends PrimitiveArrayDeserializers<int[]> {
        public static final long serialVersionUID = 1;

        public IntDeser() {
            super(int[].class);
        }

        public static final void A00() {
            throw AnonymousClass000.A0a("isExpectedStartArrayToken");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
            A00();
            throw C008403u.createAndThrow();
        }
    }

    public final class LongDeser extends PrimitiveArrayDeserializers<long[]> {
        public static final long serialVersionUID = 1;

        public LongDeser() {
            super(long[].class);
        }

        public static final void A00() {
            throw AnonymousClass000.A0a("isExpectedStartArrayToken");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
            A00();
            throw C008403u.createAndThrow();
        }
    }

    public final class ShortDeser extends PrimitiveArrayDeserializers<short[]> {
        public static final long serialVersionUID = 1;

        public ShortDeser() {
            super(short[].class);
        }

        public static final void A00() {
            throw AnonymousClass000.A0a("isExpectedStartArrayToken");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
            A00();
            throw C008403u.createAndThrow();
        }
    }

    public PrimitiveArrayDeserializers(Class<T> cls) {
        super(cls);
        this._unwrapSingle = null;
        this._nuller = null;
    }
}
