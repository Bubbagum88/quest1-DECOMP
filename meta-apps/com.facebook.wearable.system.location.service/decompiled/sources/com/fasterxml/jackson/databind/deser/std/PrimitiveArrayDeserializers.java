package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AbstractC0116Af;
import kotlin.AnonymousClass08;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.JY;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.O3;
import kotlin.RJ;

/* loaded from: classes2.dex */
public abstract class PrimitiveArrayDeserializers<T> extends StdDeserializer<T> {

    @JacksonStdImpl
    public static final class BooleanDeser extends PrimitiveArrayDeserializers<boolean[]> {
        public static final long serialVersionUID = 1;

        public BooleanDeser() {
            super(boolean[].class);
        }

        private final void A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
            if (abstractC0116Af.A08()) {
                throw C0143Md.A02("getArrayBuilders");
            }
            Jd jd = ((C5s) abstractC0116Af).A00;
            Jd jd2 = Jd.VALUE_STRING;
            throw C0143Md.A02("isEnabled");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
            A00(abstractC0116Af);
            throw null;
        }
    }

    @JacksonStdImpl
    public static final class ByteDeser extends PrimitiveArrayDeserializers<byte[]> {
        public static final long serialVersionUID = 1;

        private final byte[] A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
            String str;
            Jd jd = ((C5s) abstractC0116Af).A00;
            Jd jd2 = Jd.VALUE_STRING;
            if (jd == jd2) {
                str = "getBase64Variant";
            } else {
                if (jd == Jd.VALUE_EMBEDDED_OBJECT) {
                    Object A04 = abstractC0116Af.A04();
                    if (A04 == null) {
                        return null;
                    }
                    if (A04 instanceof byte[]) {
                        return (byte[]) A04;
                    }
                }
                if (!abstractC0116Af.A08()) {
                    NullPointerException A02 = C0143Md.A02("isEnabled");
                    if (jd == jd2) {
                        throw A02;
                    }
                    throw A02;
                }
                str = "getArrayBuilders";
            }
            throw C0143Md.A02(str);
        }

        public ByteDeser() {
            super(byte[].class);
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
            return A00(abstractC0116Af);
        }
    }

    @JacksonStdImpl
    public static final class CharDeser extends PrimitiveArrayDeserializers<char[]> {
        public static final long serialVersionUID = 1;

        private final char[] A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
            String A00;
            Jd jd = ((C5s) abstractC0116Af).A00;
            if (jd == Jd.VALUE_STRING) {
                String A06 = abstractC0116Af.A06();
                char[] charArray = A06 == null ? null : A06.toCharArray();
                String A062 = abstractC0116Af.A06();
                int length = A062 == null ? 0 : A062.length();
                char[] cArr = new char[length];
                System.arraycopy(charArray, 0, cArr, 0, length);
                return cArr;
            }
            if (!abstractC0116Af.A08()) {
                if (jd == Jd.VALUE_EMBEDDED_OBJECT) {
                    Object A04 = abstractC0116Af.A04();
                    if (A04 == null) {
                        return null;
                    }
                    if (A04 instanceof char[]) {
                        return (char[]) A04;
                    }
                    if (A04 instanceof String) {
                        A00 = (String) A04;
                    } else if (A04 instanceof byte[]) {
                        A00 = JY.A01.A00((byte[]) A04);
                    }
                    return A00.toCharArray();
                }
                throw C0143Md.A02("mappingException");
            }
            StringBuilder sb = new StringBuilder(64);
            while (true) {
                Jd A02 = abstractC0116Af.A02();
                if (A02 == Jd.END_ARRAY) {
                    A00 = sb.toString();
                    break;
                }
                if (A02 != Jd.VALUE_STRING) {
                    break;
                }
                String A063 = abstractC0116Af.A06();
                int length2 = A063.length();
                if (length2 != 1) {
                    throw O3.A00(abstractC0116Af, AnonymousClass08.A03("Can not convert a JSON String of length ", " into a char element of char array", length2));
                }
                sb.append(A063.charAt(0));
            }
            throw C0143Md.A02("mappingException");
        }

        public CharDeser() {
            super(char[].class);
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
            return A00(abstractC0116Af);
        }
    }

    @JacksonStdImpl
    public static final class DoubleDeser extends PrimitiveArrayDeserializers<double[]> {
        public static final long serialVersionUID = 1;

        public DoubleDeser() {
            super(double[].class);
        }

        private final void A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
            if (abstractC0116Af.A08()) {
                throw C0143Md.A02("getArrayBuilders");
            }
            Jd jd = ((C5s) abstractC0116Af).A00;
            Jd jd2 = Jd.VALUE_STRING;
            throw C0143Md.A02("isEnabled");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
            A00(abstractC0116Af);
            throw null;
        }
    }

    @JacksonStdImpl
    public static final class FloatDeser extends PrimitiveArrayDeserializers<float[]> {
        public static final long serialVersionUID = 1;

        public FloatDeser() {
            super(float[].class);
        }

        private final void A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
            if (abstractC0116Af.A08()) {
                throw C0143Md.A02("getArrayBuilders");
            }
            Jd jd = ((C5s) abstractC0116Af).A00;
            Jd jd2 = Jd.VALUE_STRING;
            throw C0143Md.A02("isEnabled");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
            A00(abstractC0116Af);
            throw null;
        }
    }

    @JacksonStdImpl
    public static final class IntDeser extends PrimitiveArrayDeserializers<int[]> {
        public static final long serialVersionUID = 1;

        public IntDeser() {
            super(int[].class);
        }

        private final void A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
            if (abstractC0116Af.A08()) {
                throw C0143Md.A02("getArrayBuilders");
            }
            Jd jd = ((C5s) abstractC0116Af).A00;
            Jd jd2 = Jd.VALUE_STRING;
            throw C0143Md.A02("isEnabled");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
            A00(abstractC0116Af);
            throw null;
        }
    }

    @JacksonStdImpl
    public static final class LongDeser extends PrimitiveArrayDeserializers<long[]> {
        public static final long serialVersionUID = 1;

        public LongDeser() {
            super(long[].class);
        }

        private final void A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
            if (abstractC0116Af.A08()) {
                throw C0143Md.A02("getArrayBuilders");
            }
            Jd jd = ((C5s) abstractC0116Af).A00;
            Jd jd2 = Jd.VALUE_STRING;
            throw C0143Md.A02("isEnabled");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
            A00(abstractC0116Af);
            throw null;
        }
    }

    @JacksonStdImpl
    public static final class ShortDeser extends PrimitiveArrayDeserializers<short[]> {
        public static final long serialVersionUID = 1;

        public ShortDeser() {
            super(short[].class);
        }

        private final void A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
            if (abstractC0116Af.A08()) {
                throw C0143Md.A02("getArrayBuilders");
            }
            Jd jd = ((C5s) abstractC0116Af).A00;
            Jd jd2 = Jd.VALUE_STRING;
            throw C0143Md.A02("isEnabled");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
            A00(abstractC0116Af);
            throw null;
        }
    }

    public PrimitiveArrayDeserializers(Class<T> cls) {
        super(cls);
    }
}
