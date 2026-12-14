package kotlin;

import com.google.gson.annotations.SerializedName;
import com.google.gson.internal.bind.TypeAdapters$32;
import com.google.gson.internal.bind.TypeAdapters$33;
import com.google.gson.internal.bind.TypeAdapters$35;
import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.net.InetAddress;
import java.net.URI;
import java.net.URISyntaxException;
import java.net.URL;
import java.sql.Timestamp;
import java.util.ArrayList;
import java.util.BitSet;
import java.util.Calendar;
import java.util.Currency;
import java.util.Date;
import java.util.GregorianCalendar;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;
import java.util.StringTokenizer;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicIntegerArray;
import kotlin.AnonymousClass001;
import kotlin.C06E;
import kotlin.C07z;
import kotlin.C0C3;

/* renamed from: X.0Bj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01130Bj {
    public static final C07z<AtomicBoolean> A00;
    public static final C07z<AtomicInteger> A01;
    public static final C07z<AtomicIntegerArray> A02;
    public static final C07z<BigDecimal> A03;
    public static final C07z<BigInteger> A04;
    public static final C07z<BitSet> A05;
    public static final C07z<Boolean> A06;
    public static final C07z<Boolean> A07;
    public static final C07z<Number> A08;
    public static final C07z<Calendar> A09;
    public static final C07z<Character> A0A;
    public static final C07z<Class> A0B;
    public static final C07z<Currency> A0C;
    public static final C07z<InetAddress> A0D;
    public static final C07z<Number> A0E;
    public static final C07z<AnonymousClass075> A0F;
    public static final C07z<Locale> A0G;
    public static final C07z<Number> A0H;
    public static final C07z<Number> A0I;
    public static final C07z<Number> A0J;
    public static final C07z<String> A0K;
    public static final C07z<StringBuffer> A0L;
    public static final C07z<StringBuilder> A0M;
    public static final C07z<URI> A0N;
    public static final C07z<URL> A0O;
    public static final C07z<UUID> A0P;
    public static final AnonymousClass080 A0Q;
    public static final AnonymousClass080 A0R;
    public static final AnonymousClass080 A0S;
    public static final AnonymousClass080 A0T;
    public static final AnonymousClass080 A0U;
    public static final AnonymousClass080 A0V;
    public static final AnonymousClass080 A0W;
    public static final AnonymousClass080 A0X;
    public static final AnonymousClass080 A0Y;
    public static final AnonymousClass080 A0Z;
    public static final AnonymousClass080 A0a;
    public static final AnonymousClass080 A0b;
    public static final AnonymousClass080 A0c;
    public static final AnonymousClass080 A0d;
    public static final AnonymousClass080 A0e;
    public static final AnonymousClass080 A0f;
    public static final AnonymousClass080 A0g;
    public static final AnonymousClass080 A0h;
    public static final AnonymousClass080 A0i;
    public static final AnonymousClass080 A0j;
    public static final AnonymousClass080 A0k;
    public static final AnonymousClass080 A0l;
    public static final AnonymousClass080 A0m;
    public static final AnonymousClass080 A0n;

    static {
        C0ne c0ne = new C0ne(new C07z<Class>() { // from class: X.0ml
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ Class A03(C0C5 c0c5) throws IOException {
                throw new UnsupportedOperationException("Attempted to deserialize a java.lang.Class. Forgot to register a type adapter?");
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Class cls) throws IOException {
                throw new UnsupportedOperationException(C03K.A0C("Attempted to serialize java.lang.Class: ", cls.getName(), ". Forgot to register a type adapter?"));
            }
        });
        A0B = c0ne;
        A0Y = new TypeAdapters$32(c0ne, Class.class);
        C0ne c0ne2 = new C0ne(new C07z<BitSet>() { // from class: X.0mZ
            /* JADX WARN: Code restructure failed: missing block: B:7:0x0031, code lost:
            
                if (r6.A0C() != 0) goto L18;
             */
            /* JADX WARN: Removed duplicated region for block: B:10:0x0047  */
            /* JADX WARN: Removed duplicated region for block: B:13:0x004a A[SYNTHETIC] */
            @Override // kotlin.C07z
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final /* bridge */ /* synthetic */ java.util.BitSet A03(kotlin.C0C5 r6) throws java.io.IOException {
                /*
                    r5 = this;
                    java.util.BitSet r4 = new java.util.BitSet
                    r4.<init>()
                    r6.A0K()
                    java.lang.Integer r1 = r6.A0F()
                    r3 = 0
                Ld:
                    java.lang.Integer r0 = kotlin.AnonymousClass004.A01
                    if (r1 == r0) goto L61
                    int r0 = r1.intValue()
                    r2 = 1
                    switch(r0) {
                        case 5: goto L34;
                        case 6: goto L2d;
                        case 7: goto L41;
                        default: goto L19;
                    }
                L19:
                    java.lang.String r0 = "Invalid bitset value type: "
                    java.lang.String r1 = kotlin.C0CA.A00(r1)
                    java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0i(r0)
                    java.lang.String r1 = kotlin.AnonymousClass001.A0Z(r1, r0)
                    X.0nh r0 = new X.0nh
                    r0.<init>(r1)
                    throw r0
                L2d:
                    int r0 = r6.A0C()
                    if (r0 == 0) goto L3f
                    goto L45
                L34:
                    java.lang.String r1 = r6.A0I()
                    int r0 = java.lang.Integer.parseInt(r1)     // Catch: java.lang.NumberFormatException -> L51
                    if (r0 == 0) goto L3f
                    goto L45
                L3f:
                    r2 = 0
                    goto L45
                L41:
                    boolean r2 = r6.A0R()
                L45:
                    if (r2 == 0) goto L4a
                    r4.set(r3)
                L4a:
                    int r3 = r3 + 1
                    java.lang.Integer r1 = r6.A0F()
                    goto Ld
                L51:
                    java.lang.String r0 = "Error: Expecting: bitset number value (1, 0), Found: "
                    java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0i(r0)
                    java.lang.String r1 = kotlin.AnonymousClass001.A0Z(r1, r0)
                    X.0nh r0 = new X.0nh
                    r0.<init>(r1)
                    throw r0
                L61:
                    r6.A0M()
                    return r4
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C04290mZ.A03(X.0C5):java.lang.Object");
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, BitSet bitSet) throws IOException {
                BitSet bitSet2 = bitSet;
                C07z.A00(c0cb);
                int length = bitSet2.length();
                for (int i = 0; i < length; i++) {
                    c0cb.A07(bitSet2.get(i) ? 1L : 0L);
                }
                c0cb.A05();
            }
        });
        A05 = c0ne2;
        A0T = new TypeAdapters$32(c0ne2, BitSet.class);
        C07z<Boolean> c07z = new C07z<Boolean>() { // from class: X.0mR
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Boolean bool) throws IOException {
                Boolean bool2 = bool;
                if (bool2 == null) {
                    c0cb.A06();
                    return;
                }
                C0CB.A01(c0cb);
                C0CB.A00(c0cb);
                c0cb.A06.write(bool2.booleanValue() ? "true" : "false");
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ Boolean A03(C0C5 c0c5) throws IOException {
                Integer A0F2 = c0c5.A0F();
                if (A0F2 != AnonymousClass004.A09) {
                    return Boolean.valueOf(A0F2 == AnonymousClass004.A06 ? Boolean.parseBoolean(c0c5.A0I()) : c0c5.A0R());
                }
                c0c5.A0O();
                return null;
            }
        };
        A06 = c07z;
        A07 = new C07z<Boolean>() { // from class: X.0mQ
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Boolean bool) throws IOException {
                Boolean bool2 = bool;
                c0cb.A0A(bool2 == null ? "null" : bool2.toString());
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ Boolean A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() != AnonymousClass004.A09) {
                    return Boolean.valueOf(c0c5.A0I());
                }
                c0c5.A0O();
                return null;
            }
        };
        A0U = new TypeAdapters$33(c07z, Boolean.TYPE, Boolean.class);
        C07z<Number> c07z2 = new C07z<Number>() { // from class: X.0mP
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Number number) throws IOException {
                c0cb.A08(number);
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ Number A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() == AnonymousClass004.A09) {
                    c0c5.A0O();
                    return null;
                }
                try {
                    return Byte.valueOf((byte) c0c5.A0C());
                } catch (NumberFormatException e) {
                    throw new C04690nh(e);
                }
            }
        };
        A08 = c07z2;
        A0V = new TypeAdapters$33(c07z2, Byte.TYPE, Byte.class);
        C07z<Number> c07z3 = new C07z<Number>() { // from class: X.0mO
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Number number) throws IOException {
                c0cb.A08(number);
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ Number A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() == AnonymousClass004.A09) {
                    c0c5.A0O();
                    return null;
                }
                try {
                    return Short.valueOf((short) c0c5.A0C());
                } catch (NumberFormatException e) {
                    throw new C04690nh(e);
                }
            }
        };
        A0J = c07z3;
        A0g = new TypeAdapters$33(c07z3, Short.TYPE, Short.class);
        C07z<Number> c07z4 = new C07z<Number>() { // from class: X.0mN
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Number number) throws IOException {
                c0cb.A08(number);
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ Number A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() == AnonymousClass004.A09) {
                    c0c5.A0O();
                    return null;
                }
                try {
                    return Integer.valueOf(c0c5.A0C());
                } catch (NumberFormatException e) {
                    throw new C04690nh(e);
                }
            }
        };
        A0E = c07z4;
        A0c = new TypeAdapters$33(c07z4, Integer.TYPE, Integer.class);
        C0ne c0ne3 = new C0ne(new C07z<AtomicInteger>() { // from class: X.0mM
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, AtomicInteger atomicInteger) throws IOException {
                c0cb.A07(atomicInteger.get());
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ AtomicInteger A03(C0C5 c0c5) throws IOException {
                try {
                    return new AtomicInteger(c0c5.A0C());
                } catch (NumberFormatException e) {
                    throw new C04690nh(e);
                }
            }
        });
        A01 = c0ne3;
        A0S = new TypeAdapters$32(c0ne3, AtomicInteger.class);
        C0ne c0ne4 = new C0ne(new C07z<AtomicBoolean>() { // from class: X.0mL
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, AtomicBoolean atomicBoolean) throws IOException {
                boolean z = atomicBoolean.get();
                C0CB.A01(c0cb);
                C0CB.A00(c0cb);
                c0cb.A06.write(z ? "true" : "false");
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ AtomicBoolean A03(C0C5 c0c5) throws IOException {
                return new AtomicBoolean(c0c5.A0R());
            }
        });
        A00 = c0ne4;
        A0Q = new TypeAdapters$32(c0ne4, AtomicBoolean.class);
        C0ne c0ne5 = new C0ne(new C07z<AtomicIntegerArray>() { // from class: X.0mt
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, AtomicIntegerArray atomicIntegerArray) throws IOException {
                C07z.A00(c0cb);
                int length = atomicIntegerArray.length();
                for (int i = 0; i < length; i++) {
                    c0cb.A07(r6.get(i));
                }
                c0cb.A05();
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ AtomicIntegerArray A03(C0C5 c0c5) throws IOException {
                ArrayList A0m2 = AnonymousClass001.A0m();
                c0c5.A0K();
                while (c0c5.A0Q()) {
                    try {
                        A0m2.add(Integer.valueOf(c0c5.A0C()));
                    } catch (NumberFormatException e) {
                        throw new C04690nh(e);
                    }
                }
                c0c5.A0M();
                int size = A0m2.size();
                AtomicIntegerArray atomicIntegerArray = new AtomicIntegerArray(size);
                for (int i = 0; i < size; i++) {
                    atomicIntegerArray.set(i, AnonymousClass001.A06(A0m2, i));
                }
                return atomicIntegerArray;
            }
        });
        A02 = c0ne5;
        A0R = new TypeAdapters$32(c0ne5, AtomicIntegerArray.class);
        A0H = new C07z<Number>() { // from class: X.0ms
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Number number) throws IOException {
                c0cb.A08(number);
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ Number A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() == AnonymousClass004.A09) {
                    c0c5.A0O();
                    return null;
                }
                try {
                    return Long.valueOf(c0c5.A0E());
                } catch (NumberFormatException e) {
                    throw new C04690nh(e);
                }
            }
        };
        C07z<Number> c07z5 = new C07z<Number>() { // from class: X.0mr
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Number number) throws IOException {
                c0cb.A08(number);
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ Number A03(C0C5 c0c5) throws IOException {
                Integer A0F2 = c0c5.A0F();
                switch (A0F2.intValue()) {
                    case 5:
                    case 6:
                        return new C008309x(c0c5.A0I());
                    case 7:
                    default:
                        throw new C04690nh(AnonymousClass001.A0Z(C0CA.A00(A0F2), AnonymousClass001.A0i("Expecting number, got: ")));
                    case 8:
                        c0c5.A0O();
                        return null;
                }
            }
        };
        A0I = c07z5;
        A0f = new TypeAdapters$32(c07z5, Number.class);
        C07z<Character> c07z6 = new C07z<Character>() { // from class: X.0mq
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Character ch) throws IOException {
                c0cb.A0A(ch == null ? null : String.valueOf(ch));
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ Character A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() == AnonymousClass004.A09) {
                    c0c5.A0O();
                    return null;
                }
                String A0I2 = c0c5.A0I();
                if (A0I2.length() == 1) {
                    return Character.valueOf(A0I2.charAt(0));
                }
                throw new C04690nh(AnonymousClass001.A0Z(A0I2, AnonymousClass001.A0i("Expecting character, got: ")));
            }
        };
        A0A = c07z6;
        A0X = new TypeAdapters$33(c07z6, Character.TYPE, Character.class);
        C07z<String> c07z7 = new C07z<String>() { // from class: X.0mp
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, String str) throws IOException {
                c0cb.A0A(str);
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ String A03(C0C5 c0c5) throws IOException {
                Integer A0F2 = c0c5.A0F();
                if (A0F2 != AnonymousClass004.A09) {
                    return A0F2 == AnonymousClass004.A08 ? Boolean.toString(c0c5.A0R()) : c0c5.A0I();
                }
                c0c5.A0O();
                return null;
            }
        };
        A0K = c07z7;
        A03 = new C07z<BigDecimal>() { // from class: X.0mo
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, BigDecimal bigDecimal) throws IOException {
                c0cb.A08(bigDecimal);
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ BigDecimal A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() == AnonymousClass004.A09) {
                    c0c5.A0O();
                    return null;
                }
                try {
                    return new BigDecimal(c0c5.A0I());
                } catch (NumberFormatException e) {
                    throw new C04690nh(e);
                }
            }
        };
        A04 = new C07z<BigInteger>() { // from class: X.0mn
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, BigInteger bigInteger) throws IOException {
                c0cb.A08(bigInteger);
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ BigInteger A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() == AnonymousClass004.A09) {
                    c0c5.A0O();
                    return null;
                }
                try {
                    return new BigInteger(c0c5.A0I());
                } catch (NumberFormatException e) {
                    throw new C04690nh(e);
                }
            }
        };
        A0j = new TypeAdapters$32(c07z7, String.class);
        C07z<StringBuilder> c07z8 = new C07z<StringBuilder>() { // from class: X.0mm
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, StringBuilder sb) throws IOException {
                StringBuilder sb2 = sb;
                c0cb.A0A(sb2 == null ? null : sb2.toString());
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ StringBuilder A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() != AnonymousClass004.A09) {
                    return AnonymousClass001.A0j(c0c5.A0I());
                }
                c0c5.A0O();
                return null;
            }
        };
        A0M = c07z8;
        A0i = new TypeAdapters$32(c07z8, StringBuilder.class);
        C07z<StringBuffer> c07z9 = new C07z<StringBuffer>() { // from class: X.0mk
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, StringBuffer stringBuffer) throws IOException {
                StringBuffer stringBuffer2 = stringBuffer;
                c0cb.A0A(stringBuffer2 == null ? null : stringBuffer2.toString());
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ StringBuffer A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() != AnonymousClass004.A09) {
                    return new StringBuffer(c0c5.A0I());
                }
                c0c5.A0O();
                return null;
            }
        };
        A0L = c07z9;
        A0h = new TypeAdapters$32(c07z9, StringBuffer.class);
        C07z<URL> c07z10 = new C07z<URL>() { // from class: X.0mj
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, URL url) throws IOException {
                URL url2 = url;
                c0cb.A0A(url2 == null ? null : url2.toExternalForm());
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ URL A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() == AnonymousClass004.A09) {
                    c0c5.A0O();
                } else {
                    String A0I2 = c0c5.A0I();
                    if (!"null".equals(A0I2)) {
                        return new URL(A0I2);
                    }
                }
                return null;
            }
        };
        A0O = c07z10;
        A0m = new TypeAdapters$32(c07z10, URL.class);
        C07z<URI> c07z11 = new C07z<URI>() { // from class: X.0mi
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, URI uri) throws IOException {
                URI uri2 = uri;
                c0cb.A0A(uri2 == null ? null : uri2.toASCIIString());
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ URI A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() == AnonymousClass004.A09) {
                    c0c5.A0O();
                } else {
                    try {
                        String A0I2 = c0c5.A0I();
                        if (!"null".equals(A0I2)) {
                            return new URI(A0I2);
                        }
                    } catch (URISyntaxException e) {
                        throw new C04730nl(e);
                    }
                }
                return null;
            }
        };
        A0N = c07z11;
        A0l = new TypeAdapters$32(c07z11, URI.class);
        C07z<InetAddress> c07z12 = new C07z<InetAddress>() { // from class: X.0mh
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, InetAddress inetAddress) throws IOException {
                InetAddress inetAddress2 = inetAddress;
                c0cb.A0A(inetAddress2 == null ? null : inetAddress2.getHostAddress());
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ InetAddress A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() != AnonymousClass004.A09) {
                    return InetAddress.getByName(c0c5.A0I());
                }
                c0c5.A0O();
                return null;
            }
        };
        A0D = c07z12;
        A0b = new TypeAdapters$35(c07z12, InetAddress.class);
        C07z<UUID> c07z13 = new C07z<UUID>() { // from class: X.0mg
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, UUID uuid) throws IOException {
                UUID uuid2 = uuid;
                c0cb.A0A(uuid2 == null ? null : uuid2.toString());
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ UUID A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() != AnonymousClass004.A09) {
                    return UUID.fromString(c0c5.A0I());
                }
                c0c5.A0O();
                return null;
            }
        };
        A0P = c07z13;
        A0n = new TypeAdapters$32(c07z13, UUID.class);
        C0ne c0ne6 = new C0ne(new C07z<Currency>() { // from class: X.0mf
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Currency currency) throws IOException {
                c0cb.A0A(currency.getCurrencyCode());
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ Currency A03(C0C5 c0c5) throws IOException {
                return Currency.getInstance(c0c5.A0I());
            }
        });
        A0C = c0ne6;
        A0Z = new TypeAdapters$32(c0ne6, Currency.class);
        A0k = new AnonymousClass080() { // from class: com.google.gson.internal.bind.TypeAdapters$26
            @Override // kotlin.AnonymousClass080
            public final <T> C07z<T> A28(C06E c06e, C0C3<T> c0c3) {
                if (c0c3.A01 != Timestamp.class) {
                    return null;
                }
                final C07z A002 = C0C3.A00(c06e, Date.class);
                return (C07z<T>) new C07z<Timestamp>() { // from class: X.0me
                    @Override // kotlin.C07z
                    public final /* bridge */ /* synthetic */ Timestamp A03(C0C5 c0c5) throws IOException {
                        Date date = (Date) A002.A03(c0c5);
                        if (date != null) {
                            return new Timestamp(date.getTime());
                        }
                        return null;
                    }

                    @Override // kotlin.C07z
                    public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Timestamp timestamp) throws IOException {
                        A002.A04(c0cb, timestamp);
                    }
                };
            }
        };
        final C07z<Calendar> c07z14 = new C07z<Calendar>() { // from class: X.0mc
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Calendar calendar) throws IOException {
                if (calendar == null) {
                    c0cb.A06();
                    return;
                }
                C0CB.A01(c0cb);
                C0CB.A02(c0cb, "{", 3);
                c0cb.A09("year");
                c0cb.A07(r5.get(1));
                c0cb.A09("month");
                c0cb.A07(r5.get(2));
                c0cb.A09("dayOfMonth");
                c0cb.A07(r5.get(5));
                c0cb.A09("hourOfDay");
                c0cb.A07(r5.get(11));
                c0cb.A09("minute");
                c0cb.A07(r5.get(12));
                c0cb.A09("second");
                c0cb.A07(r5.get(13));
                C0CB.A03(c0cb, "}", 3, 5);
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ Calendar A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() == AnonymousClass004.A09) {
                    c0c5.A0O();
                    return null;
                }
                c0c5.A0L();
                int i = 0;
                int i2 = 0;
                int i3 = 0;
                int i4 = 0;
                int i5 = 0;
                int i6 = 0;
                while (c0c5.A0F() != AnonymousClass004.A04) {
                    String A0H2 = c0c5.A0H();
                    int A0C2 = c0c5.A0C();
                    if ("year".equals(A0H2)) {
                        i = A0C2;
                    } else if ("month".equals(A0H2)) {
                        i2 = A0C2;
                    } else if ("dayOfMonth".equals(A0H2)) {
                        i3 = A0C2;
                    } else if ("hourOfDay".equals(A0H2)) {
                        i4 = A0C2;
                    } else if ("minute".equals(A0H2)) {
                        i5 = A0C2;
                    } else if ("second".equals(A0H2)) {
                        i6 = A0C2;
                    }
                }
                c0c5.A0N();
                return new GregorianCalendar(i, i2, i3, i4, i5, i6);
            }
        };
        A09 = c07z14;
        A0W = new AnonymousClass080() { // from class: com.google.gson.internal.bind.TypeAdapters$34
            @Override // kotlin.AnonymousClass080
            public final <T> C07z<T> A28(C06E c06e, C0C3<T> c0c3) {
                Class<? super T> cls = c0c3.A01;
                if (cls == Calendar.class || cls == GregorianCalendar.class) {
                    return C07z.this;
                }
                return null;
            }

            public final String toString() {
                StringBuilder A0j2 = AnonymousClass001.A0j("Factory[type=");
                AnonymousClass001.A1C(Calendar.class, A0j2);
                A0j2.append("+");
                AnonymousClass001.A1C(GregorianCalendar.class, A0j2);
                A0j2.append(",adapter=");
                A0j2.append(C07z.this);
                return AnonymousClass001.A0Z("]", A0j2);
            }
        };
        C07z<Locale> c07z15 = new C07z<Locale>() { // from class: X.0mb
            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Locale locale) throws IOException {
                Locale locale2 = locale;
                c0cb.A0A(locale2 == null ? null : locale2.toString());
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ Locale A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() == AnonymousClass004.A09) {
                    c0c5.A0O();
                    return null;
                }
                StringTokenizer stringTokenizer = new StringTokenizer(c0c5.A0I(), "_");
                String nextToken = stringTokenizer.hasMoreElements() ? stringTokenizer.nextToken() : null;
                String nextToken2 = stringTokenizer.hasMoreElements() ? stringTokenizer.nextToken() : null;
                String nextToken3 = stringTokenizer.hasMoreElements() ? stringTokenizer.nextToken() : null;
                if (nextToken2 == null) {
                    if (nextToken3 == null) {
                        return new Locale(nextToken);
                    }
                } else if (nextToken3 == null) {
                    return new Locale(nextToken, nextToken2);
                }
                return new Locale(nextToken, nextToken2, nextToken3);
            }
        };
        A0G = c07z15;
        A0e = new TypeAdapters$32(c07z15, Locale.class);
        C07z<AnonymousClass075> c07z16 = new C07z<AnonymousClass075>() { // from class: X.0ma
            /* JADX INFO: Access modifiers changed from: private */
            @Override // kotlin.C07z
            /* renamed from: A02, reason: merged with bridge method [inline-methods] */
            public final void A04(AnonymousClass075 anonymousClass075, C0CB c0cb) throws IOException {
                if (anonymousClass075 == null || (anonymousClass075 instanceof C04720nk)) {
                    c0cb.A06();
                    return;
                }
                if (anonymousClass075 instanceof C04700ni) {
                    C04700ni c04700ni = (C04700ni) anonymousClass075;
                    Object obj = c04700ni.A00;
                    if (obj instanceof Number) {
                        c0cb.A08(c04700ni.A03());
                        return;
                    }
                    if (!(obj instanceof Boolean)) {
                        c0cb.A0A(c04700ni.A04());
                        return;
                    }
                    boolean A1Y = AnonymousClass001.A1Y(obj);
                    C0CB.A01(c0cb);
                    C0CB.A00(c0cb);
                    c0cb.A06.write(A1Y ? "true" : "false");
                    return;
                }
                if (anonymousClass075 instanceof C04740nm) {
                    C07z.A00(c0cb);
                    Iterator<AnonymousClass075> it = ((C04740nm) anonymousClass075).iterator();
                    while (it.hasNext()) {
                        A04(it.next(), c0cb);
                    }
                    c0cb.A05();
                    return;
                }
                if (!(anonymousClass075 instanceof C04710nj)) {
                    throw AnonymousClass001.A0M(AnonymousClass001.A0W(anonymousClass075.getClass(), AnonymousClass001.A0j("Couldn't write ")));
                }
                C0CB.A01(c0cb);
                C0CB.A02(c0cb, "{", 3);
                Iterator<Map.Entry<String, AnonymousClass075>> it2 = anonymousClass075.A02().A00.entrySet().iterator();
                while (it2.hasNext()) {
                    Map.Entry A0w = AnonymousClass001.A0w(it2);
                    c0cb.A09(AnonymousClass001.A0f(A0w));
                    A04((AnonymousClass075) A0w.getValue(), c0cb);
                }
                C0CB.A03(c0cb, "}", 3, 5);
            }

            /* JADX INFO: Access modifiers changed from: private */
            @Override // kotlin.C07z
            /* renamed from: A01, reason: merged with bridge method [inline-methods] */
            public final AnonymousClass075 A03(C0C5 c0c5) throws IOException {
                switch (c0c5.A0F().intValue()) {
                    case 0:
                        C04740nm c04740nm = new C04740nm();
                        c0c5.A0K();
                        while (c0c5.A0Q()) {
                            c04740nm.A00.add(A03(c0c5));
                        }
                        c0c5.A0M();
                        return c04740nm;
                    case 1:
                    case 3:
                    case 4:
                    default:
                        throw AnonymousClass002.A02();
                    case 2:
                        C04710nj c04710nj = new C04710nj();
                        c0c5.A0L();
                        while (c0c5.A0Q()) {
                            c04710nj.A00.put(c0c5.A0H(), A03(c0c5));
                        }
                        c0c5.A0N();
                        return c04710nj;
                    case 5:
                        return new C04700ni(c0c5.A0I());
                    case 6:
                        return new C04700ni(new C008309x(c0c5.A0I()));
                    case 7:
                        return new C04700ni(Boolean.valueOf(c0c5.A0R()));
                    case 8:
                        c0c5.A0O();
                        return C04720nk.A00;
                }
            }
        };
        A0F = c07z16;
        A0d = new TypeAdapters$35(c07z16, AnonymousClass075.class);
        A0a = new AnonymousClass080() { // from class: com.google.gson.internal.bind.TypeAdapters$30
            @Override // kotlin.AnonymousClass080
            public final <T> C07z<T> A28(C06E c06e, C0C3<T> c0c3) {
                Class<? super T> cls = c0c3.A01;
                if (!Enum.class.isAssignableFrom(cls) || cls == Enum.class) {
                    return null;
                }
                if (!cls.isEnum()) {
                    cls = cls.getSuperclass();
                }
                return new C07z<T>(cls) { // from class: X.0mK
                    public final Map<String, T> A01 = AnonymousClass001.A0p();
                    public final Map<T, String> A00 = AnonymousClass001.A0p();

                    @Override // kotlin.C07z
                    public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Object obj) throws IOException {
                        c0cb.A0A(obj == null ? null : this.A00.get(obj));
                    }

                    {
                        try {
                            for (T t : cls.getEnumConstants()) {
                                String name = t.name();
                                SerializedName serializedName = (SerializedName) cls.getField(name).getAnnotation(SerializedName.class);
                                if (serializedName != null) {
                                    name = serializedName.value();
                                    for (String str : serializedName.alternate()) {
                                        this.A01.put(str, t);
                                    }
                                }
                                this.A01.put(name, t);
                                this.A00.put(t, name);
                            }
                        } catch (NoSuchFieldException e) {
                            throw AnonymousClass001.A0L(e);
                        }
                    }

                    @Override // kotlin.C07z
                    public final /* bridge */ /* synthetic */ Object A03(C0C5 c0c5) throws IOException {
                        if (c0c5.A0F() != AnonymousClass004.A09) {
                            return this.A01.get(c0c5.A0I());
                        }
                        c0c5.A0O();
                        return null;
                    }
                };
            }
        };
    }
}
