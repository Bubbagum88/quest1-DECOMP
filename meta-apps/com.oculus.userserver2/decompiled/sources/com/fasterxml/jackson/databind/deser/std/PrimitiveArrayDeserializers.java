package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AnonymousClass00;
import kotlin.C8t;
import kotlin.CM;
import kotlin.Da;
import kotlin.EnumC0044Bw;
import kotlin.FA;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public abstract class PrimitiveArrayDeserializers<T> extends StdDeserializer<T> {

    @JacksonStdImpl
    public static final class BooleanDeser extends PrimitiveArrayDeserializers<boolean[]> {
        public static final long serialVersionUID = 1;

        public BooleanDeser() {
            super(boolean[].class);
        }

        private final void A00(FJ fj) throws IOException, CM {
            if (fj.A06()) {
                throw AnonymousClass00.A0B("getArrayBuilders");
            }
            EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
            EnumC0044Bw enumC0044Bw2 = EnumC0044Bw.VALUE_STRING;
            throw AnonymousClass00.A0B("isEnabled");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
            A00(fj);
            throw null;
        }
    }

    @JacksonStdImpl
    public static final class ByteDeser extends PrimitiveArrayDeserializers<byte[]> {
        public static final long serialVersionUID = 1;

        private final byte[] A00(FJ fj) throws IOException, CM {
            String str;
            EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
            EnumC0044Bw enumC0044Bw2 = EnumC0044Bw.VALUE_STRING;
            if (enumC0044Bw == enumC0044Bw2) {
                str = "getBase64Variant";
            } else {
                if (enumC0044Bw == EnumC0044Bw.VALUE_EMBEDDED_OBJECT) {
                    Object A03 = fj.A03();
                    if (A03 == null) {
                        return null;
                    }
                    if (A03 instanceof byte[]) {
                        return (byte[]) A03;
                    }
                }
                if (!fj.A06()) {
                    NullPointerException A0B = AnonymousClass00.A0B("isEnabled");
                    if (enumC0044Bw == enumC0044Bw2) {
                        throw A0B;
                    }
                    throw A0B;
                }
                str = "getArrayBuilders";
            }
            throw AnonymousClass00.A0B(str);
        }

        public ByteDeser() {
            super(byte[].class);
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
            return A00(fj);
        }
    }

    @JacksonStdImpl
    public static final class CharDeser extends PrimitiveArrayDeserializers<char[]> {
        public static final long serialVersionUID = 1;

        private final char[] A00(FJ fj) throws IOException, CM {
            String A00;
            EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
            if (enumC0044Bw == EnumC0044Bw.VALUE_STRING) {
                String A04 = fj.A04();
                char[] charArray = A04 == null ? null : A04.toCharArray();
                String A042 = fj.A04();
                int length = A042 == null ? 0 : A042.length();
                char[] cArr = new char[length];
                System.arraycopy(charArray, 0, cArr, 0, length);
                return cArr;
            }
            if (!fj.A06()) {
                if (enumC0044Bw == EnumC0044Bw.VALUE_EMBEDDED_OBJECT) {
                    Object A03 = fj.A03();
                    if (A03 == null) {
                        return null;
                    }
                    if (A03 instanceof char[]) {
                        return (char[]) A03;
                    }
                    if (A03 instanceof String) {
                        A00 = (String) A03;
                    } else if (A03 instanceof byte[]) {
                        A00 = Da.A01.A00((byte[]) A03);
                    }
                    return A00.toCharArray();
                }
                throw AnonymousClass00.A0B("mappingException");
            }
            StringBuilder sb = new StringBuilder(64);
            while (true) {
                EnumC0044Bw A01 = fj.A01();
                if (A01 == EnumC0044Bw.END_ARRAY) {
                    A00 = sb.toString();
                    break;
                }
                if (A01 != EnumC0044Bw.VALUE_STRING) {
                    break;
                }
                String A043 = fj.A04();
                int length2 = A043.length();
                if (length2 != 1) {
                    StringBuilder A0N = AnonymousClass00.A0N("Can not convert a JSON String of length ");
                    A0N.append(length2);
                    throw FA.A00(fj, AnonymousClass00.A0G(" into a char element of char array", A0N));
                }
                sb.append(A043.charAt(0));
            }
            throw AnonymousClass00.A0B("mappingException");
        }

        public CharDeser() {
            super(char[].class);
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
            return A00(fj);
        }
    }

    @JacksonStdImpl
    public static final class DoubleDeser extends PrimitiveArrayDeserializers<double[]> {
        public static final long serialVersionUID = 1;

        public DoubleDeser() {
            super(double[].class);
        }

        private final void A00(FJ fj) throws IOException, CM {
            if (fj.A06()) {
                throw AnonymousClass00.A0B("getArrayBuilders");
            }
            EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
            EnumC0044Bw enumC0044Bw2 = EnumC0044Bw.VALUE_STRING;
            throw AnonymousClass00.A0B("isEnabled");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
            A00(fj);
            throw null;
        }
    }

    @JacksonStdImpl
    public static final class FloatDeser extends PrimitiveArrayDeserializers<float[]> {
        public static final long serialVersionUID = 1;

        public FloatDeser() {
            super(float[].class);
        }

        private final void A00(FJ fj) throws IOException, CM {
            if (fj.A06()) {
                throw AnonymousClass00.A0B("getArrayBuilders");
            }
            EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
            EnumC0044Bw enumC0044Bw2 = EnumC0044Bw.VALUE_STRING;
            throw AnonymousClass00.A0B("isEnabled");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
            A00(fj);
            throw null;
        }
    }

    @JacksonStdImpl
    public static final class IntDeser extends PrimitiveArrayDeserializers<int[]> {
        public static final long serialVersionUID = 1;

        public IntDeser() {
            super(int[].class);
        }

        private final void A00(FJ fj) throws IOException, CM {
            if (fj.A06()) {
                throw AnonymousClass00.A0B("getArrayBuilders");
            }
            EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
            EnumC0044Bw enumC0044Bw2 = EnumC0044Bw.VALUE_STRING;
            throw AnonymousClass00.A0B("isEnabled");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
            A00(fj);
            throw null;
        }
    }

    @JacksonStdImpl
    public static final class LongDeser extends PrimitiveArrayDeserializers<long[]> {
        public static final long serialVersionUID = 1;

        public LongDeser() {
            super(long[].class);
        }

        private final void A00(FJ fj) throws IOException, CM {
            if (fj.A06()) {
                throw AnonymousClass00.A0B("getArrayBuilders");
            }
            EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
            EnumC0044Bw enumC0044Bw2 = EnumC0044Bw.VALUE_STRING;
            throw AnonymousClass00.A0B("isEnabled");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
            A00(fj);
            throw null;
        }
    }

    @JacksonStdImpl
    public static final class ShortDeser extends PrimitiveArrayDeserializers<short[]> {
        public static final long serialVersionUID = 1;

        public ShortDeser() {
            super(short[].class);
        }

        private final void A00(FJ fj) throws IOException, CM {
            if (fj.A06()) {
                throw AnonymousClass00.A0B("getArrayBuilders");
            }
            EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
            EnumC0044Bw enumC0044Bw2 = EnumC0044Bw.VALUE_STRING;
            throw AnonymousClass00.A0B("isEnabled");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
            A00(fj);
            throw null;
        }
    }

    public PrimitiveArrayDeserializers(Class<T> cls) {
        super(cls);
    }
}
