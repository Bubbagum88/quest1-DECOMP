package kotlin;

import com.google.gson.TypeAdapter$1;
import com.google.gson.annotations.SerializedName;
import com.google.gson.internal.bind.TypeAdapters$32;
import com.google.gson.internal.bind.TypeAdapters$33;
import com.google.gson.internal.bind.TypeAdapters$35;
import com.oculus.ocms.net_nodi.OculusUserAgent;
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
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass004;
import kotlin.C002103b;
import kotlin.C002303d;
import kotlin.C003303x;
import kotlin.C01900Hl;
import kotlin.C03Y;
import kotlin.C03Z;
import kotlin.C06R;
import kotlin.C08j;
import kotlin.C09V;
import kotlin.C09x;
import kotlin.C0Hm;
import kotlin.C0K4;
import kotlin.C0K6;
import kotlin.C0KB;
import kotlin.C0KH;

/* renamed from: X.03y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C003403y {
    public static final C08j<AtomicBoolean> A00;
    public static final C08j<AtomicInteger> A01;
    public static final C08j<AtomicIntegerArray> A02;
    public static final C08j<BigDecimal> A03;
    public static final C08j<BigInteger> A04;
    public static final C08j<BitSet> A05;
    public static final C08j<Boolean> A06;
    public static final C08j<Boolean> A07;
    public static final C08j<Number> A08;
    public static final C08j<Calendar> A09;
    public static final C08j<Character> A0A;
    public static final C08j<Class> A0B;
    public static final C08j<Currency> A0C;
    public static final C08j<InetAddress> A0D;
    public static final C08j<Number> A0E;
    public static final C08j<C09V> A0F;
    public static final C08j<Locale> A0G;
    public static final C08j<Number> A0H;
    public static final C08j<Number> A0I;
    public static final C08j<Number> A0J;
    public static final C08j<String> A0K;
    public static final C08j<StringBuffer> A0L;
    public static final C08j<StringBuilder> A0M;
    public static final C08j<URI> A0N;
    public static final C08j<URL> A0O;
    public static final C08j<UUID> A0P;
    public static final InterfaceC008408b A0Q;
    public static final InterfaceC008408b A0R;
    public static final InterfaceC008408b A0S;
    public static final InterfaceC008408b A0T;
    public static final InterfaceC008408b A0U;
    public static final InterfaceC008408b A0V;
    public static final InterfaceC008408b A0W;
    public static final InterfaceC008408b A0X;
    public static final InterfaceC008408b A0Y;
    public static final InterfaceC008408b A0Z;
    public static final InterfaceC008408b A0a;
    public static final InterfaceC008408b A0b;
    public static final InterfaceC008408b A0c;
    public static final InterfaceC008408b A0d;
    public static final InterfaceC008408b A0e;
    public static final InterfaceC008408b A0f;
    public static final InterfaceC008408b A0g;
    public static final InterfaceC008408b A0h;
    public static final InterfaceC008408b A0i;
    public static final InterfaceC008408b A0j;
    public static final InterfaceC008408b A0k;
    public static final InterfaceC008408b A0l;
    public static final InterfaceC008408b A0m;
    public static final InterfaceC008408b A0n;

    static {
        TypeAdapter$1 typeAdapter$1 = new TypeAdapter$1(new C08j<Class>() { // from class: com.google.gson.internal.bind.TypeAdapters$1
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ Class A02(C002103b c002103b) throws IOException {
                throw new UnsupportedOperationException("Attempted to deserialize a java.lang.Class. Forgot to register a type adapter?");
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Class cls) throws IOException {
                throw new UnsupportedOperationException(C003303x.A09("Attempted to serialize java.lang.Class: ", cls.getName(), ". Forgot to register a type adapter?"));
            }
        });
        A0B = typeAdapter$1;
        A0Y = new TypeAdapters$32(typeAdapter$1, Class.class);
        TypeAdapter$1 typeAdapter$12 = new TypeAdapter$1(new C08j<BitSet>() { // from class: com.google.gson.internal.bind.TypeAdapters$2
            /* JADX WARN: Removed duplicated region for block: B:17:0x0045  */
            /* JADX WARN: Removed duplicated region for block: B:19:0x004f  */
            /* JADX WARN: Removed duplicated region for block: B:29:0x0048 A[SYNTHETIC] */
            @Override // kotlin.C08j
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final /* bridge */ /* synthetic */ java.util.BitSet A02(kotlin.C002103b r6) throws java.io.IOException {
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
                        case 5: goto L32;
                        case 6: goto L3d;
                        case 7: goto L2d;
                        default: goto L19;
                    }
                L19:
                    java.lang.String r0 = "Invalid bitset value type: "
                    java.lang.String r1 = kotlin.C03Z.A01(r1)
                    java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0e(r0)
                    java.lang.String r1 = kotlin.AnonymousClass000.A0U(r1, r0)
                    X.0Hl r0 = new X.0Hl
                    r0.<init>(r1)
                    throw r0
                L2d:
                    boolean r2 = r6.A0R()
                    goto L43
                L32:
                    java.lang.String r1 = r6.A0I()
                    int r0 = java.lang.Integer.parseInt(r1)     // Catch: java.lang.NumberFormatException -> L51
                    if (r0 == 0) goto L4f
                    goto L43
                L3d:
                    int r0 = r6.A0C()
                    if (r0 == 0) goto L4f
                L43:
                    if (r2 == 0) goto L48
                    r4.set(r3)
                L48:
                    int r3 = r3 + 1
                    java.lang.Integer r1 = r6.A0F()
                    goto Ld
                L4f:
                    r2 = 0
                    goto L43
                L51:
                    java.lang.String r0 = "Error: Expecting: bitset number value (1, 0), Found: "
                    java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0e(r0)
                    java.lang.String r1 = kotlin.AnonymousClass000.A0U(r1, r0)
                    X.0Hl r0 = new X.0Hl
                    r0.<init>(r1)
                    throw r0
                L61:
                    r6.A0M()
                    return r4
                */
                throw new UnsupportedOperationException("Method not decompiled: com.google.gson.internal.bind.TypeAdapters$2.A02(X.03b):java.lang.Object");
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, BitSet bitSet) throws IOException {
                BitSet bitSet2 = bitSet;
                c03y.A05();
                int length = bitSet2.length();
                for (int i = 0; i < length; i++) {
                    c03y.A0A(bitSet2.get(i) ? 1L : 0L);
                }
                c03y.A07();
            }
        });
        A05 = typeAdapter$12;
        A0T = new TypeAdapters$32(typeAdapter$12, BitSet.class);
        C08j<Boolean> c08j = new C08j<Boolean>() { // from class: com.google.gson.internal.bind.TypeAdapters$3
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Boolean bool) throws IOException {
                c03y.A0B(bool);
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ Boolean A02(C002103b c002103b) throws IOException {
                Integer numA0F = c002103b.A0F();
                if (numA0F != AnonymousClass004.A0D) {
                    return Boolean.valueOf(numA0F == AnonymousClass004.A0A ? Boolean.parseBoolean(c002103b.A0I()) : c002103b.A0R());
                }
                c002103b.A0O();
                return null;
            }
        };
        A06 = c08j;
        A07 = new C08j<Boolean>() { // from class: com.google.gson.internal.bind.TypeAdapters$4
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Boolean bool) throws IOException {
                Boolean bool2 = bool;
                c03y.A0E(bool2 == null ? OculusUserAgent.nullString : bool2.toString());
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ Boolean A02(C002103b c002103b) throws IOException {
                if (c002103b.A0F() != AnonymousClass004.A0D) {
                    return Boolean.valueOf(c002103b.A0I());
                }
                c002103b.A0O();
                return null;
            }
        };
        A0U = new TypeAdapters$33(c08j, Boolean.TYPE, Boolean.class);
        C08j<Number> c08j2 = new C08j<Number>() { // from class: com.google.gson.internal.bind.TypeAdapters$5
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Number number) throws IOException {
                c03y.A0C(number);
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ Number A02(C002103b c002103b) throws IOException {
                if (c002103b.A0F() == AnonymousClass004.A0D) {
                    c002103b.A0O();
                    return null;
                }
                try {
                    return Byte.valueOf((byte) c002103b.A0C());
                } catch (NumberFormatException e) {
                    throw new C01900Hl(e);
                }
            }
        };
        A08 = c08j2;
        A0V = new TypeAdapters$33(c08j2, Byte.TYPE, Byte.class);
        C08j<Number> c08j3 = new C08j<Number>() { // from class: com.google.gson.internal.bind.TypeAdapters$6
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Number number) throws IOException {
                c03y.A0C(number);
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ Number A02(C002103b c002103b) throws IOException {
                if (c002103b.A0F() == AnonymousClass004.A0D) {
                    c002103b.A0O();
                    return null;
                }
                try {
                    return Short.valueOf((short) c002103b.A0C());
                } catch (NumberFormatException e) {
                    throw new C01900Hl(e);
                }
            }
        };
        A0J = c08j3;
        A0g = new TypeAdapters$33(c08j3, Short.TYPE, Short.class);
        C08j<Number> c08j4 = new C08j<Number>() { // from class: com.google.gson.internal.bind.TypeAdapters$7
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Number number) throws IOException {
                c03y.A0C(number);
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ Number A02(C002103b c002103b) throws IOException {
                if (c002103b.A0F() == AnonymousClass004.A0D) {
                    c002103b.A0O();
                    return null;
                }
                try {
                    return Integer.valueOf(c002103b.A0C());
                } catch (NumberFormatException e) {
                    throw new C01900Hl(e);
                }
            }
        };
        A0E = c08j4;
        A0c = new TypeAdapters$33(c08j4, Integer.TYPE, Integer.class);
        TypeAdapter$1 typeAdapter$13 = new TypeAdapter$1(new C08j<AtomicInteger>() { // from class: com.google.gson.internal.bind.TypeAdapters$8
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, AtomicInteger atomicInteger) throws IOException {
                c03y.A0A(atomicInteger.get());
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ AtomicInteger A02(C002103b c002103b) throws IOException {
                try {
                    return new AtomicInteger(c002103b.A0C());
                } catch (NumberFormatException e) {
                    throw new C01900Hl(e);
                }
            }
        });
        A01 = typeAdapter$13;
        A0S = new TypeAdapters$32(typeAdapter$13, AtomicInteger.class);
        TypeAdapter$1 typeAdapter$14 = new TypeAdapter$1(new C08j<AtomicBoolean>() { // from class: com.google.gson.internal.bind.TypeAdapters$9
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, AtomicBoolean atomicBoolean) throws IOException {
                c03y.A0F(atomicBoolean.get());
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ AtomicBoolean A02(C002103b c002103b) throws IOException {
                return new AtomicBoolean(c002103b.A0R());
            }
        });
        A00 = typeAdapter$14;
        A0Q = new TypeAdapters$32(typeAdapter$14, AtomicBoolean.class);
        TypeAdapter$1 typeAdapter$15 = new TypeAdapter$1(new C08j<AtomicIntegerArray>() { // from class: com.google.gson.internal.bind.TypeAdapters$10
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, AtomicIntegerArray atomicIntegerArray) throws IOException {
                c03y.A05();
                int length = atomicIntegerArray.length();
                for (int i = 0; i < length; i++) {
                    c03y.A0A(r6.get(i));
                }
                c03y.A07();
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ AtomicIntegerArray A02(C002103b c002103b) throws IOException {
                ArrayList arrayListA0j = AnonymousClass000.A0j();
                c002103b.A0K();
                while (c002103b.A0Q()) {
                    try {
                        arrayListA0j.add(Integer.valueOf(c002103b.A0C()));
                    } catch (NumberFormatException e) {
                        throw new C01900Hl(e);
                    }
                }
                c002103b.A0M();
                int size = arrayListA0j.size();
                AtomicIntegerArray atomicIntegerArray = new AtomicIntegerArray(size);
                for (int i = 0; i < size; i++) {
                    atomicIntegerArray.set(i, ((Integer) arrayListA0j.get(i)).intValue());
                }
                return atomicIntegerArray;
            }
        });
        A02 = typeAdapter$15;
        A0R = new TypeAdapters$32(typeAdapter$15, AtomicIntegerArray.class);
        A0H = new C08j<Number>() { // from class: com.google.gson.internal.bind.TypeAdapters$11
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Number number) throws IOException {
                c03y.A0C(number);
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ Number A02(C002103b c002103b) throws IOException {
                if (c002103b.A0F() == AnonymousClass004.A0D) {
                    c002103b.A0O();
                    return null;
                }
                try {
                    return Long.valueOf(c002103b.A0E());
                } catch (NumberFormatException e) {
                    throw new C01900Hl(e);
                }
            }
        };
        C08j<Number> c08j5 = new C08j<Number>() { // from class: com.google.gson.internal.bind.TypeAdapters$14
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Number number) throws IOException {
                c03y.A0C(number);
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ Number A02(C002103b c002103b) throws IOException {
                Integer numA0F = c002103b.A0F();
                switch (numA0F.intValue()) {
                    case 5:
                    case 6:
                        return new C06R(c002103b.A0I());
                    case 7:
                    default:
                        throw new C01900Hl(AnonymousClass000.A0U(C03Z.A01(numA0F), AnonymousClass000.A0e("Expecting number, got: ")));
                    case 8:
                        c002103b.A0O();
                        return null;
                }
            }
        };
        A0I = c08j5;
        A0f = new TypeAdapters$32(c08j5, Number.class);
        C08j<Character> c08j6 = new C08j<Character>() { // from class: com.google.gson.internal.bind.TypeAdapters$15
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Character ch) throws IOException {
                c03y.A0E(ch == null ? null : String.valueOf(ch));
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ Character A02(C002103b c002103b) throws IOException {
                if (c002103b.A0F() == AnonymousClass004.A0D) {
                    c002103b.A0O();
                    return null;
                }
                String strA0I = c002103b.A0I();
                if (strA0I.length() == 1) {
                    return Character.valueOf(strA0I.charAt(0));
                }
                throw new C01900Hl(AnonymousClass000.A0U(strA0I, AnonymousClass000.A0e("Expecting character, got: ")));
            }
        };
        A0A = c08j6;
        A0X = new TypeAdapters$33(c08j6, Character.TYPE, Character.class);
        C08j<String> c08j7 = new C08j<String>() { // from class: com.google.gson.internal.bind.TypeAdapters$16
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, String str) throws IOException {
                c03y.A0E(str);
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ String A02(C002103b c002103b) throws IOException {
                Integer numA0F = c002103b.A0F();
                if (numA0F != AnonymousClass004.A0D) {
                    return numA0F == AnonymousClass004.A0C ? Boolean.toString(c002103b.A0R()) : c002103b.A0I();
                }
                c002103b.A0O();
                return null;
            }
        };
        A0K = c08j7;
        A03 = new C08j<BigDecimal>() { // from class: com.google.gson.internal.bind.TypeAdapters$17
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, BigDecimal bigDecimal) throws IOException {
                c03y.A0C(bigDecimal);
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ BigDecimal A02(C002103b c002103b) throws IOException {
                if (c002103b.A0F() == AnonymousClass004.A0D) {
                    c002103b.A0O();
                    return null;
                }
                try {
                    return new BigDecimal(c002103b.A0I());
                } catch (NumberFormatException e) {
                    throw new C01900Hl(e);
                }
            }
        };
        A04 = new C08j<BigInteger>() { // from class: com.google.gson.internal.bind.TypeAdapters$18
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, BigInteger bigInteger) throws IOException {
                c03y.A0C(bigInteger);
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ BigInteger A02(C002103b c002103b) throws IOException {
                if (c002103b.A0F() == AnonymousClass004.A0D) {
                    c002103b.A0O();
                    return null;
                }
                try {
                    return new BigInteger(c002103b.A0I());
                } catch (NumberFormatException e) {
                    throw new C01900Hl(e);
                }
            }
        };
        A0j = new TypeAdapters$32(c08j7, String.class);
        C08j<StringBuilder> c08j8 = new C08j<StringBuilder>() { // from class: com.google.gson.internal.bind.TypeAdapters$19
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, StringBuilder sb) throws IOException {
                StringBuilder sb2 = sb;
                c03y.A0E(sb2 == null ? null : sb2.toString());
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ StringBuilder A02(C002103b c002103b) throws IOException {
                if (c002103b.A0F() != AnonymousClass004.A0D) {
                    return AnonymousClass000.A0f(c002103b.A0I());
                }
                c002103b.A0O();
                return null;
            }
        };
        A0M = c08j8;
        A0i = new TypeAdapters$32(c08j8, StringBuilder.class);
        C08j<StringBuffer> c08j9 = new C08j<StringBuffer>() { // from class: com.google.gson.internal.bind.TypeAdapters$20
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, StringBuffer stringBuffer) throws IOException {
                StringBuffer stringBuffer2 = stringBuffer;
                c03y.A0E(stringBuffer2 == null ? null : stringBuffer2.toString());
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ StringBuffer A02(C002103b c002103b) throws IOException {
                if (c002103b.A0F() != AnonymousClass004.A0D) {
                    return new StringBuffer(c002103b.A0I());
                }
                c002103b.A0O();
                return null;
            }
        };
        A0L = c08j9;
        A0h = new TypeAdapters$32(c08j9, StringBuffer.class);
        C08j<URL> c08j10 = new C08j<URL>() { // from class: com.google.gson.internal.bind.TypeAdapters$21
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, URL url) throws IOException {
                URL url2 = url;
                c03y.A0E(url2 == null ? null : url2.toExternalForm());
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ URL A02(C002103b c002103b) throws IOException {
                if (c002103b.A0F() == AnonymousClass004.A0D) {
                    c002103b.A0O();
                } else {
                    String strA0I = c002103b.A0I();
                    if (!OculusUserAgent.nullString.equals(strA0I)) {
                        return new URL(strA0I);
                    }
                }
                return null;
            }
        };
        A0O = c08j10;
        A0m = new TypeAdapters$32(c08j10, URL.class);
        C08j<URI> c08j11 = new C08j<URI>() { // from class: com.google.gson.internal.bind.TypeAdapters$22
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, URI uri) throws IOException {
                URI uri2 = uri;
                c03y.A0E(uri2 == null ? null : uri2.toASCIIString());
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ URI A02(C002103b c002103b) throws IOException {
                if (c002103b.A0F() == AnonymousClass004.A0D) {
                    c002103b.A0O();
                } else {
                    try {
                        String strA0I = c002103b.A0I();
                        if (!OculusUserAgent.nullString.equals(strA0I)) {
                            return new URI(strA0I);
                        }
                    } catch (URISyntaxException e) {
                        throw new C0KB(e);
                    }
                }
                return null;
            }
        };
        A0N = c08j11;
        A0l = new TypeAdapters$32(c08j11, URI.class);
        C08j<InetAddress> c08j12 = new C08j<InetAddress>() { // from class: com.google.gson.internal.bind.TypeAdapters$23
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, InetAddress inetAddress) throws IOException {
                InetAddress inetAddress2 = inetAddress;
                c03y.A0E(inetAddress2 == null ? null : inetAddress2.getHostAddress());
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ InetAddress A02(C002103b c002103b) throws IOException {
                if (c002103b.A0F() != AnonymousClass004.A0D) {
                    return InetAddress.getByName(c002103b.A0I());
                }
                c002103b.A0O();
                return null;
            }
        };
        A0D = c08j12;
        A0b = new TypeAdapters$35(c08j12, InetAddress.class);
        C08j<UUID> c08j13 = new C08j<UUID>() { // from class: com.google.gson.internal.bind.TypeAdapters$24
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, UUID uuid) throws IOException {
                UUID uuid2 = uuid;
                c03y.A0E(uuid2 == null ? null : uuid2.toString());
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ UUID A02(C002103b c002103b) throws IOException {
                if (c002103b.A0F() != AnonymousClass004.A0D) {
                    return UUID.fromString(c002103b.A0I());
                }
                c002103b.A0O();
                return null;
            }
        };
        A0P = c08j13;
        A0n = new TypeAdapters$32(c08j13, UUID.class);
        TypeAdapter$1 typeAdapter$16 = new TypeAdapter$1(new C08j<Currency>() { // from class: com.google.gson.internal.bind.TypeAdapters$25
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Currency currency) throws IOException {
                c03y.A0E(currency.getCurrencyCode());
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ Currency A02(C002103b c002103b) throws IOException {
                return Currency.getInstance(c002103b.A0I());
            }
        });
        A0C = typeAdapter$16;
        A0Z = new TypeAdapters$32(typeAdapter$16, Currency.class);
        A0k = new InterfaceC008408b() { // from class: com.google.gson.internal.bind.TypeAdapters$26
            @Override // kotlin.InterfaceC008408b
            public final <T> C08j<T> A1u(C09x c09x, C002303d<T> c002303d) {
                if (c002303d.rawType != Timestamp.class) {
                    return null;
                }
                final C08j c08jA00 = C002303d.A00(c09x, Date.class);
                return (C08j<T>) new C08j<Timestamp>() { // from class: com.google.gson.internal.bind.TypeAdapters$26.1
                    @Override // kotlin.C08j
                    public final /* bridge */ /* synthetic */ Timestamp A02(C002103b c002103b) throws IOException {
                        Date date = (Date) c08jA00.A02(c002103b);
                        if (date != null) {
                            return new Timestamp(date.getTime());
                        }
                        return null;
                    }

                    @Override // kotlin.C08j
                    public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Timestamp timestamp) throws IOException {
                        c08jA00.A03(c03y, timestamp);
                    }
                };
            }
        };
        final C08j<Calendar> c08j14 = new C08j<Calendar>() { // from class: com.google.gson.internal.bind.TypeAdapters$27
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Calendar calendar) throws IOException {
                if (calendar == null) {
                    c03y.A09();
                    return;
                }
                c03y.A06();
                c03y.A0D("year");
                c03y.A0A(r4.get(1));
                c03y.A0D("month");
                c03y.A0A(r4.get(2));
                c03y.A0D("dayOfMonth");
                c03y.A0A(r4.get(5));
                c03y.A0D("hourOfDay");
                c03y.A0A(r4.get(11));
                c03y.A0D("minute");
                c03y.A0A(r4.get(12));
                c03y.A0D("second");
                c03y.A0A(r4.get(13));
                c03y.A08();
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ Calendar A02(C002103b c002103b) throws IOException, NumberFormatException {
                if (c002103b.A0F() == AnonymousClass004.A0D) {
                    c002103b.A0O();
                    return null;
                }
                c002103b.A0L();
                int i = 0;
                int i2 = 0;
                int i3 = 0;
                int i4 = 0;
                int i5 = 0;
                int i6 = 0;
                while (c002103b.A0F() != AnonymousClass004.A08) {
                    String strA0H = c002103b.A0H();
                    int iA0C = c002103b.A0C();
                    if ("year".equals(strA0H)) {
                        i = iA0C;
                    } else if ("month".equals(strA0H)) {
                        i2 = iA0C;
                    } else if ("dayOfMonth".equals(strA0H)) {
                        i3 = iA0C;
                    } else if ("hourOfDay".equals(strA0H)) {
                        i4 = iA0C;
                    } else if ("minute".equals(strA0H)) {
                        i5 = iA0C;
                    } else if ("second".equals(strA0H)) {
                        i6 = iA0C;
                    }
                }
                c002103b.A0N();
                return new GregorianCalendar(i, i2, i3, i4, i5, i6);
            }
        };
        A09 = c08j14;
        A0W = new InterfaceC008408b() { // from class: com.google.gson.internal.bind.TypeAdapters$34
            @Override // kotlin.InterfaceC008408b
            public final <T> C08j<T> A1u(C09x c09x, C002303d<T> c002303d) {
                Class<? super T> cls = c002303d.rawType;
                if (cls == Calendar.class || cls == GregorianCalendar.class) {
                    return c08j14;
                }
                return null;
            }

            public final String toString() {
                StringBuilder sbA0f = AnonymousClass000.A0f("Factory[type=");
                sbA0f.append(Calendar.class.getName());
                sbA0f.append("+");
                sbA0f.append(GregorianCalendar.class.getName());
                sbA0f.append(",adapter=");
                sbA0f.append(c08j14);
                return AnonymousClass000.A0U("]", sbA0f);
            }
        };
        C08j<Locale> c08j15 = new C08j<Locale>() { // from class: com.google.gson.internal.bind.TypeAdapters$28
            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Locale locale) throws IOException {
                Locale locale2 = locale;
                c03y.A0E(locale2 == null ? null : locale2.toString());
            }

            @Override // kotlin.C08j
            public final /* bridge */ /* synthetic */ Locale A02(C002103b c002103b) throws IOException {
                if (c002103b.A0F() == AnonymousClass004.A0D) {
                    c002103b.A0O();
                    return null;
                }
                StringTokenizer stringTokenizer = new StringTokenizer(c002103b.A0I(), "_");
                String strNextToken = stringTokenizer.hasMoreElements() ? stringTokenizer.nextToken() : null;
                String strNextToken2 = stringTokenizer.hasMoreElements() ? stringTokenizer.nextToken() : null;
                String strNextToken3 = stringTokenizer.hasMoreElements() ? stringTokenizer.nextToken() : null;
                if (strNextToken2 == null) {
                    if (strNextToken3 == null) {
                        return new Locale(strNextToken);
                    }
                } else if (strNextToken3 == null) {
                    return new Locale(strNextToken, strNextToken2);
                }
                return new Locale(strNextToken, strNextToken2, strNextToken3);
            }
        };
        A0G = c08j15;
        A0e = new TypeAdapters$32(c08j15, Locale.class);
        C08j<C09V> c08j16 = new C08j<C09V>() { // from class: com.google.gson.internal.bind.TypeAdapters$29
            /* JADX INFO: Access modifiers changed from: private */
            @Override // kotlin.C08j
            /* renamed from: A01, reason: merged with bridge method [inline-methods] */
            public final void A03(C09V c09v, C03Y c03y) throws IOException {
                if (c09v == null || (c09v instanceof C0K6)) {
                    c03y.A09();
                    return;
                }
                if (c09v instanceof C0Hm) {
                    C0Hm c0Hm = (C0Hm) c09v;
                    Object obj = c0Hm.A00;
                    if (obj instanceof Number) {
                        c03y.A0C(c0Hm.A04());
                        return;
                    } else if (obj instanceof Boolean) {
                        c03y.A0F(AnonymousClass000.A1X(obj));
                        return;
                    } else {
                        c03y.A0E(c0Hm.A03());
                        return;
                    }
                }
                if (c09v instanceof C0KH) {
                    c03y.A05();
                    Iterator<C09V> it = ((C0KH) c09v).iterator();
                    while (it.hasNext()) {
                        A03(it.next(), c03y);
                    }
                    c03y.A07();
                    return;
                }
                if (!(c09v instanceof C0K4)) {
                    throw AnonymousClass000.A0H(AnonymousClass000.A0S(c09v.getClass(), AnonymousClass000.A0f("Couldn't write ")));
                }
                c03y.A06();
                Iterator<Map.Entry<String, C09V>> it2 = c09v.A02().A00.entrySet().iterator();
                while (it2.hasNext()) {
                    Map.Entry entryA0p = AnonymousClass000.A0p(it2);
                    c03y.A0D(AnonymousClass000.A0a(entryA0p));
                    A03((C09V) entryA0p.getValue(), c03y);
                }
                c03y.A08();
            }

            /* JADX INFO: Access modifiers changed from: private */
            @Override // kotlin.C08j
            /* renamed from: A00, reason: merged with bridge method [inline-methods] */
            public final C09V A02(C002103b c002103b) throws IOException {
                switch (c002103b.A0F().intValue()) {
                    case 0:
                        C0KH c0kh = new C0KH();
                        c002103b.A0K();
                        while (c002103b.A0Q()) {
                            c0kh.A00.add(A02(c002103b));
                        }
                        c002103b.A0M();
                        return c0kh;
                    case 1:
                    case 3:
                    case 4:
                    default:
                        throw new IllegalArgumentException();
                    case 2:
                        C0K4 c0k4 = new C0K4();
                        c002103b.A0L();
                        while (c002103b.A0Q()) {
                            c0k4.A04(A02(c002103b), c002103b.A0H());
                        }
                        c002103b.A0N();
                        return c0k4;
                    case 5:
                        return new C0Hm(c002103b.A0I());
                    case 6:
                        return new C0Hm(new C06R(c002103b.A0I()));
                    case 7:
                        return new C0Hm(Boolean.valueOf(c002103b.A0R()));
                    case 8:
                        c002103b.A0O();
                        return C0K6.A00;
                }
            }
        };
        A0F = c08j16;
        A0d = new TypeAdapters$35(c08j16, C09V.class);
        A0a = new InterfaceC008408b() { // from class: com.google.gson.internal.bind.TypeAdapters$30
            @Override // kotlin.InterfaceC008408b
            public final <T> C08j<T> A1u(C09x c09x, C002303d<T> c002303d) {
                final Class<? super T> superclass = c002303d.rawType;
                if (!Enum.class.isAssignableFrom(superclass) || superclass == Enum.class) {
                    return null;
                }
                if (!superclass.isEnum()) {
                    superclass = superclass.getSuperclass();
                }
                return new C08j<T>(superclass) { // from class: com.google.gson.internal.bind.TypeAdapters$EnumTypeAdapter
                    public final Map<String, T> A01 = AnonymousClass000.A0l();
                    public final Map<T, String> A00 = AnonymousClass000.A0l();

                    @Override // kotlin.C08j
                    public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Object obj) throws IOException {
                        c03y.A0E(obj == null ? null : this.A00.get(obj));
                    }

                    {
                        try {
                            for (T t : superclass.getEnumConstants()) {
                                String strName = t.name();
                                SerializedName serializedName = (SerializedName) superclass.getField(strName).getAnnotation(SerializedName.class);
                                if (serializedName != null) {
                                    strName = serializedName.value();
                                    for (String str : serializedName.alternate()) {
                                        this.A01.put(str, t);
                                    }
                                }
                                this.A01.put(strName, t);
                                this.A00.put(t, strName);
                            }
                        } catch (NoSuchFieldException e) {
                            throw AnonymousClass000.A0G(e);
                        }
                    }

                    @Override // kotlin.C08j
                    public final /* bridge */ /* synthetic */ Object A02(C002103b c002103b) throws IOException {
                        if (c002103b.A0F() != AnonymousClass004.A0D) {
                            return this.A01.get(c002103b.A0I());
                        }
                        c002103b.A0O();
                        return null;
                    }
                };
            }
        };
    }
}
