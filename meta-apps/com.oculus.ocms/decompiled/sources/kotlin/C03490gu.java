package kotlin;

import com.google.gson.annotations.SerializedName;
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

/* renamed from: X.0gu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03490gu {
    public static final AbstractC03710hS<AtomicBoolean> A00;
    public static final AbstractC03710hS<AtomicInteger> A01;
    public static final AbstractC03710hS<AtomicIntegerArray> A02;
    public static final AbstractC03710hS<BigDecimal> A03;
    public static final AbstractC03710hS<BigInteger> A04;
    public static final AbstractC03710hS<BitSet> A05;
    public static final AbstractC03710hS<Boolean> A06;
    public static final AbstractC03710hS<Boolean> A07;
    public static final AbstractC03710hS<Number> A08;
    public static final AbstractC03710hS<Calendar> A09;
    public static final AbstractC03710hS<Character> A0A;
    public static final AbstractC03710hS<Class> A0B;
    public static final AbstractC03710hS<Currency> A0C;
    public static final AbstractC03710hS<InetAddress> A0D;
    public static final AbstractC03710hS<Number> A0E;
    public static final AbstractC03710hS<C0hX> A0F;
    public static final AbstractC03710hS<Locale> A0G;
    public static final AbstractC03710hS<Number> A0H;
    public static final AbstractC03710hS<Number> A0I;
    public static final AbstractC03710hS<Number> A0J;
    public static final AbstractC03710hS<String> A0K;
    public static final AbstractC03710hS<StringBuffer> A0L;
    public static final AbstractC03710hS<StringBuilder> A0M;
    public static final AbstractC03710hS<URI> A0N;
    public static final AbstractC03710hS<URL> A0O;
    public static final AbstractC03710hS<UUID> A0P;
    public static final InterfaceC03700hR A0Q;
    public static final InterfaceC03700hR A0R;
    public static final InterfaceC03700hR A0S;
    public static final InterfaceC03700hR A0T;
    public static final InterfaceC03700hR A0U;
    public static final InterfaceC03700hR A0V;
    public static final InterfaceC03700hR A0W;
    public static final InterfaceC03700hR A0X;
    public static final InterfaceC03700hR A0Y;
    public static final InterfaceC03700hR A0Z;
    public static final InterfaceC03700hR A0a;
    public static final InterfaceC03700hR A0b;
    public static final InterfaceC03700hR A0c;
    public static final InterfaceC03700hR A0d;
    public static final InterfaceC03700hR A0e;
    public static final InterfaceC03700hR A0f;
    public static final InterfaceC03700hR A0g;
    public static final InterfaceC03700hR A0h;
    public static final InterfaceC03700hR A0i;
    public static final InterfaceC03700hR A0j;
    public static final InterfaceC03700hR A0k;
    public static final InterfaceC03700hR A0l;
    public static final InterfaceC03700hR A0m;
    public static final InterfaceC03700hR A0n;

    static {
        C0Q2 c0q2 = new C0Q2(new AbstractC03710hS<Class>() { // from class: X.0Ll
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ Class A02(C0gq c0gq) throws IOException {
                throw new UnsupportedOperationException("Attempted to deserialize a java.lang.Class. Forgot to register a type adapter?");
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Class cls) throws IOException {
                throw new UnsupportedOperationException(AnonymousClass008.A0C("Attempted to serialize java.lang.Class: ", cls.getName(), ". Forgot to register a type adapter?"));
            }
        });
        A0B = c0q2;
        A0Y = new C0LF(c0q2, Class.class);
        C0Q2 c0q22 = new C0Q2(new AbstractC03710hS<BitSet>() { // from class: X.0LK
            /* JADX WARN: Removed duplicated region for block: B:17:0x0045  */
            /* JADX WARN: Removed duplicated region for block: B:19:0x004f  */
            /* JADX WARN: Removed duplicated region for block: B:29:0x0048 A[SYNTHETIC] */
            @Override // kotlin.AbstractC03710hS
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final /* bridge */ /* synthetic */ java.util.BitSet A02(kotlin.C0gq r6) throws java.io.IOException {
                /*
                    r5 = this;
                    java.util.BitSet r4 = new java.util.BitSet
                    r4.<init>()
                    r6.A0P()
                    java.lang.Integer r1 = r6.A0K()
                    r3 = 0
                Ld:
                    java.lang.Integer r0 = kotlin.AnonymousClass003.A01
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
                    java.lang.String r1 = kotlin.C03450gp.A00(r1)
                    java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0X(r0)
                    java.lang.String r1 = kotlin.AnonymousClass000.A0Q(r1, r0)
                    X.0Q6 r0 = new X.0Q6
                    r0.<init>(r1)
                    throw r0
                L2d:
                    boolean r2 = r6.A0W()
                    goto L43
                L32:
                    java.lang.String r1 = r6.A0N()
                    int r0 = java.lang.Integer.parseInt(r1)     // Catch: java.lang.NumberFormatException -> L51
                    if (r0 == 0) goto L4f
                    goto L43
                L3d:
                    int r0 = r6.A0H()
                    if (r0 == 0) goto L4f
                L43:
                    if (r2 == 0) goto L48
                    r4.set(r3)
                L48:
                    int r3 = r3 + 1
                    java.lang.Integer r1 = r6.A0K()
                    goto Ld
                L4f:
                    r2 = 0
                    goto L43
                L51:
                    java.lang.String r0 = "Error: Expecting: bitset number value (1, 0), Found: "
                    java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0X(r0)
                    java.lang.String r1 = kotlin.AnonymousClass000.A0Q(r1, r0)
                    X.0Q6 r0 = new X.0Q6
                    r0.<init>(r1)
                    throw r0
                L61:
                    r6.A0R()
                    return r4
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0LK.A02(X.0gq):java.lang.Object");
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, BitSet bitSet) throws IOException {
                BitSet bitSet2 = bitSet;
                c03440go.A07();
                int length = bitSet2.length();
                for (int i = 0; i < length; i++) {
                    c03440go.A0C(bitSet2.get(i) ? 1L : 0L);
                }
                c03440go.A09();
            }
        });
        A05 = c0q22;
        A0T = new C0LF(c0q22, BitSet.class);
        AbstractC03710hS<Boolean> abstractC03710hS = new AbstractC03710hS<Boolean>() { // from class: X.0L3
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Boolean bool) throws IOException {
                c03440go.A0D(bool);
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ Boolean A02(C0gq c0gq) throws IOException {
                Integer numA0K = c0gq.A0K();
                if (numA0K != AnonymousClass003.A08) {
                    return Boolean.valueOf(numA0K == AnonymousClass003.A05 ? Boolean.parseBoolean(c0gq.A0N()) : c0gq.A0W());
                }
                c0gq.A0T();
                return null;
            }
        };
        A06 = abstractC03710hS;
        A07 = new AbstractC03710hS<Boolean>() { // from class: X.0L2
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Boolean bool) throws IOException {
                Boolean bool2 = bool;
                c03440go.A0G(bool2 == null ? OculusUserAgent.nullString : bool2.toString());
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ Boolean A02(C0gq c0gq) throws IOException {
                if (c0gq.A0K() != AnonymousClass003.A08) {
                    return Boolean.valueOf(c0gq.A0N());
                }
                c0gq.A0T();
                return null;
            }
        };
        A0U = new C0LA(abstractC03710hS, Boolean.TYPE, Boolean.class);
        AbstractC03710hS<Number> abstractC03710hS2 = new AbstractC03710hS<Number>() { // from class: X.0L1
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Number number) throws IOException {
                c03440go.A0E(number);
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ Number A02(C0gq c0gq) throws IOException {
                if (c0gq.A0K() == AnonymousClass003.A08) {
                    c0gq.A0T();
                    return null;
                }
                try {
                    return Byte.valueOf((byte) c0gq.A0H());
                } catch (NumberFormatException e) {
                    throw new C0Q6(e);
                }
            }
        };
        A08 = abstractC03710hS2;
        A0V = new C0LA(abstractC03710hS2, Byte.TYPE, Byte.class);
        AbstractC03710hS<Number> abstractC03710hS3 = new AbstractC03710hS<Number>() { // from class: X.0L0
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Number number) throws IOException {
                c03440go.A0E(number);
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ Number A02(C0gq c0gq) throws IOException {
                if (c0gq.A0K() == AnonymousClass003.A08) {
                    c0gq.A0T();
                    return null;
                }
                try {
                    return Short.valueOf((short) c0gq.A0H());
                } catch (NumberFormatException e) {
                    throw new C0Q6(e);
                }
            }
        };
        A0J = abstractC03710hS3;
        A0g = new C0LA(abstractC03710hS3, Short.TYPE, Short.class);
        AbstractC03710hS<Number> abstractC03710hS4 = new AbstractC03710hS<Number>() { // from class: X.0Kz
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Number number) throws IOException {
                c03440go.A0E(number);
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ Number A02(C0gq c0gq) throws IOException {
                if (c0gq.A0K() == AnonymousClass003.A08) {
                    c0gq.A0T();
                    return null;
                }
                try {
                    return Integer.valueOf(c0gq.A0H());
                } catch (NumberFormatException e) {
                    throw new C0Q6(e);
                }
            }
        };
        A0E = abstractC03710hS4;
        A0c = new C0LA(abstractC03710hS4, Integer.TYPE, Integer.class);
        C0Q2 c0q23 = new C0Q2(new AbstractC03710hS<AtomicInteger>() { // from class: X.0Ky
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, AtomicInteger atomicInteger) throws IOException {
                c03440go.A0C(atomicInteger.get());
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ AtomicInteger A02(C0gq c0gq) throws IOException {
                try {
                    return new AtomicInteger(c0gq.A0H());
                } catch (NumberFormatException e) {
                    throw new C0Q6(e);
                }
            }
        });
        A01 = c0q23;
        A0S = new C0LF(c0q23, AtomicInteger.class);
        C0Q2 c0q24 = new C0Q2(new AbstractC03710hS<AtomicBoolean>() { // from class: X.0Kx
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, AtomicBoolean atomicBoolean) throws IOException {
                c03440go.A0H(atomicBoolean.get());
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ AtomicBoolean A02(C0gq c0gq) throws IOException {
                return new AtomicBoolean(c0gq.A0W());
            }
        });
        A00 = c0q24;
        A0Q = new C0LF(c0q24, AtomicBoolean.class);
        C0Q2 c0q25 = new C0Q2(new AbstractC03710hS<AtomicIntegerArray>() { // from class: X.0N2
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, AtomicIntegerArray atomicIntegerArray) throws IOException {
                c03440go.A07();
                int length = atomicIntegerArray.length();
                for (int i = 0; i < length; i++) {
                    c03440go.A0C(r6.get(i));
                }
                c03440go.A09();
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ AtomicIntegerArray A02(C0gq c0gq) throws IOException {
                ArrayList arrayListA0c = AnonymousClass000.A0c();
                c0gq.A0P();
                while (c0gq.A0V()) {
                    try {
                        arrayListA0c.add(Integer.valueOf(c0gq.A0H()));
                    } catch (NumberFormatException e) {
                        throw new C0Q6(e);
                    }
                }
                c0gq.A0R();
                int size = arrayListA0c.size();
                AtomicIntegerArray atomicIntegerArray = new AtomicIntegerArray(size);
                for (int i = 0; i < size; i++) {
                    atomicIntegerArray.set(i, ((Integer) arrayListA0c.get(i)).intValue());
                }
                return atomicIntegerArray;
            }
        });
        A02 = c0q25;
        A0R = new C0LF(c0q25, AtomicIntegerArray.class);
        A0H = new AbstractC03710hS<Number>() { // from class: X.0N1
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Number number) throws IOException {
                c03440go.A0E(number);
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ Number A02(C0gq c0gq) throws IOException {
                if (c0gq.A0K() == AnonymousClass003.A08) {
                    c0gq.A0T();
                    return null;
                }
                try {
                    return Long.valueOf(c0gq.A0J());
                } catch (NumberFormatException e) {
                    throw new C0Q6(e);
                }
            }
        };
        AbstractC03710hS<Number> abstractC03710hS5 = new AbstractC03710hS<Number>() { // from class: X.0Ly
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Number number) throws IOException {
                c03440go.A0E(number);
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ Number A02(C0gq c0gq) throws IOException {
                Integer numA0K = c0gq.A0K();
                switch (numA0K.intValue()) {
                    case 5:
                    case 6:
                        return new C03620hE(c0gq.A0N());
                    case 7:
                    default:
                        throw new C0Q6(AnonymousClass000.A0Q(C03450gp.A00(numA0K), AnonymousClass000.A0X("Expecting number, got: ")));
                    case 8:
                        c0gq.A0T();
                        return null;
                }
            }
        };
        A0I = abstractC03710hS5;
        A0f = new C0LF(abstractC03710hS5, Number.class);
        AbstractC03710hS<Character> abstractC03710hS6 = new AbstractC03710hS<Character>() { // from class: X.0Ls
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Character ch) throws IOException {
                c03440go.A0G(ch == null ? null : String.valueOf(ch));
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ Character A02(C0gq c0gq) throws IOException {
                if (c0gq.A0K() == AnonymousClass003.A08) {
                    c0gq.A0T();
                    return null;
                }
                String strA0N = c0gq.A0N();
                if (strA0N.length() == 1) {
                    return Character.valueOf(strA0N.charAt(0));
                }
                throw new C0Q6(AnonymousClass000.A0Q(strA0N, AnonymousClass000.A0X("Expecting character, got: ")));
            }
        };
        A0A = abstractC03710hS6;
        A0X = new C0LA(abstractC03710hS6, Character.TYPE, Character.class);
        AbstractC03710hS<String> abstractC03710hS7 = new AbstractC03710hS<String>() { // from class: X.0Lr
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, String str) throws IOException {
                c03440go.A0G(str);
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ String A02(C0gq c0gq) throws IOException {
                Integer numA0K = c0gq.A0K();
                if (numA0K != AnonymousClass003.A08) {
                    return numA0K == AnonymousClass003.A07 ? Boolean.toString(c0gq.A0W()) : c0gq.A0N();
                }
                c0gq.A0T();
                return null;
            }
        };
        A0K = abstractC03710hS7;
        A03 = new AbstractC03710hS<BigDecimal>() { // from class: X.0Lp
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, BigDecimal bigDecimal) throws IOException {
                c03440go.A0E(bigDecimal);
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ BigDecimal A02(C0gq c0gq) throws IOException {
                if (c0gq.A0K() == AnonymousClass003.A08) {
                    c0gq.A0T();
                    return null;
                }
                try {
                    return new BigDecimal(c0gq.A0N());
                } catch (NumberFormatException e) {
                    throw new C0Q6(e);
                }
            }
        };
        A04 = new AbstractC03710hS<BigInteger>() { // from class: X.0Ln
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, BigInteger bigInteger) throws IOException {
                c03440go.A0E(bigInteger);
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ BigInteger A02(C0gq c0gq) throws IOException {
                if (c0gq.A0K() == AnonymousClass003.A08) {
                    c0gq.A0T();
                    return null;
                }
                try {
                    return new BigInteger(c0gq.A0N());
                } catch (NumberFormatException e) {
                    throw new C0Q6(e);
                }
            }
        };
        A0j = new C0LF(abstractC03710hS7, String.class);
        AbstractC03710hS<StringBuilder> abstractC03710hS8 = new AbstractC03710hS<StringBuilder>() { // from class: X.0Lm
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, StringBuilder sb) throws IOException {
                StringBuilder sb2 = sb;
                c03440go.A0G(sb2 == null ? null : sb2.toString());
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ StringBuilder A02(C0gq c0gq) throws IOException {
                if (c0gq.A0K() != AnonymousClass003.A08) {
                    return AnonymousClass000.A0Y(c0gq.A0N());
                }
                c0gq.A0T();
                return null;
            }
        };
        A0M = abstractC03710hS8;
        A0i = new C0LF(abstractC03710hS8, StringBuilder.class);
        AbstractC03710hS<StringBuffer> abstractC03710hS9 = new AbstractC03710hS<StringBuffer>() { // from class: X.0Lk
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, StringBuffer stringBuffer) throws IOException {
                StringBuffer stringBuffer2 = stringBuffer;
                c03440go.A0G(stringBuffer2 == null ? null : stringBuffer2.toString());
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ StringBuffer A02(C0gq c0gq) throws IOException {
                if (c0gq.A0K() != AnonymousClass003.A08) {
                    return new StringBuffer(c0gq.A0N());
                }
                c0gq.A0T();
                return null;
            }
        };
        A0L = abstractC03710hS9;
        A0h = new C0LF(abstractC03710hS9, StringBuffer.class);
        AbstractC03710hS<URL> abstractC03710hS10 = new AbstractC03710hS<URL>() { // from class: X.0Lj
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, URL url) throws IOException {
                URL url2 = url;
                c03440go.A0G(url2 == null ? null : url2.toExternalForm());
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ URL A02(C0gq c0gq) throws IOException {
                if (c0gq.A0K() == AnonymousClass003.A08) {
                    c0gq.A0T();
                } else {
                    String strA0N = c0gq.A0N();
                    if (!OculusUserAgent.nullString.equals(strA0N)) {
                        return new URL(strA0N);
                    }
                }
                return null;
            }
        };
        A0O = abstractC03710hS10;
        A0m = new C0LF(abstractC03710hS10, URL.class);
        AbstractC03710hS<URI> abstractC03710hS11 = new AbstractC03710hS<URI>() { // from class: X.0Li
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, URI uri) throws IOException {
                URI uri2 = uri;
                c03440go.A0G(uri2 == null ? null : uri2.toASCIIString());
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ URI A02(C0gq c0gq) throws IOException {
                if (c0gq.A0K() == AnonymousClass003.A08) {
                    c0gq.A0T();
                } else {
                    try {
                        String strA0N = c0gq.A0N();
                        if (!OculusUserAgent.nullString.equals(strA0N)) {
                            return new URI(strA0N);
                        }
                    } catch (URISyntaxException e) {
                        throw new C0QC(e);
                    }
                }
                return null;
            }
        };
        A0N = abstractC03710hS11;
        A0l = new C0LF(abstractC03710hS11, URI.class);
        AbstractC03710hS<InetAddress> abstractC03710hS12 = new AbstractC03710hS<InetAddress>() { // from class: X.0Lc
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, InetAddress inetAddress) throws IOException {
                InetAddress inetAddress2 = inetAddress;
                c03440go.A0G(inetAddress2 == null ? null : inetAddress2.getHostAddress());
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ InetAddress A02(C0gq c0gq) throws IOException {
                if (c0gq.A0K() != AnonymousClass003.A08) {
                    return InetAddress.getByName(c0gq.A0N());
                }
                c0gq.A0T();
                return null;
            }
        };
        A0D = abstractC03710hS12;
        A0b = new C0L5(abstractC03710hS12, InetAddress.class);
        AbstractC03710hS<UUID> abstractC03710hS13 = new AbstractC03710hS<UUID>() { // from class: X.0LV
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, UUID uuid) throws IOException {
                UUID uuid2 = uuid;
                c03440go.A0G(uuid2 == null ? null : uuid2.toString());
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ UUID A02(C0gq c0gq) throws IOException {
                if (c0gq.A0K() != AnonymousClass003.A08) {
                    return UUID.fromString(c0gq.A0N());
                }
                c0gq.A0T();
                return null;
            }
        };
        A0P = abstractC03710hS13;
        A0n = new C0LF(abstractC03710hS13, UUID.class);
        C0Q2 c0q26 = new C0Q2(new AbstractC03710hS<Currency>() { // from class: X.0LS
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Currency currency) throws IOException {
                c03440go.A0G(currency.getCurrencyCode());
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ Currency A02(C0gq c0gq) throws IOException {
                return Currency.getInstance(c0gq.A0N());
            }
        });
        A0C = c0q26;
        A0Z = new C0LF(c0q26, Currency.class);
        A0k = new InterfaceC03700hR() { // from class: X.0LO
            @Override // kotlin.InterfaceC03700hR
            public final <T> AbstractC03710hS<T> A1p(C03760hc c03760hc, C03460gr<T> c03460gr) {
                if (c03460gr.rawType != Timestamp.class) {
                    return null;
                }
                final AbstractC03710hS abstractC03710hSA00 = C03460gr.A00(c03760hc, Date.class);
                return (AbstractC03710hS<T>) new AbstractC03710hS<Timestamp>() { // from class: X.0LR
                    @Override // kotlin.AbstractC03710hS
                    public final /* bridge */ /* synthetic */ Timestamp A02(C0gq c0gq) throws IOException {
                        Date date = (Date) abstractC03710hSA00.A02(c0gq);
                        if (date != null) {
                            return new Timestamp(date.getTime());
                        }
                        return null;
                    }

                    @Override // kotlin.AbstractC03710hS
                    public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Timestamp timestamp) throws IOException {
                        abstractC03710hSA00.A03(c03440go, timestamp);
                    }
                };
            }
        };
        final AbstractC03710hS<Calendar> abstractC03710hS14 = new AbstractC03710hS<Calendar>() { // from class: X.0LN
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Calendar calendar) throws IOException {
                if (calendar == null) {
                    c03440go.A0B();
                    return;
                }
                c03440go.A08();
                c03440go.A0F("year");
                c03440go.A0C(r4.get(1));
                c03440go.A0F("month");
                c03440go.A0C(r4.get(2));
                c03440go.A0F("dayOfMonth");
                c03440go.A0C(r4.get(5));
                c03440go.A0F("hourOfDay");
                c03440go.A0C(r4.get(11));
                c03440go.A0F("minute");
                c03440go.A0C(r4.get(12));
                c03440go.A0F("second");
                c03440go.A0C(r4.get(13));
                c03440go.A0A();
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ Calendar A02(C0gq c0gq) throws IOException, NumberFormatException {
                if (c0gq.A0K() == AnonymousClass003.A08) {
                    c0gq.A0T();
                    return null;
                }
                c0gq.A0Q();
                int i = 0;
                int i2 = 0;
                int i3 = 0;
                int i4 = 0;
                int i5 = 0;
                int i6 = 0;
                while (c0gq.A0K() != AnonymousClass003.A03) {
                    String strA0M = c0gq.A0M();
                    int iA0H = c0gq.A0H();
                    if ("year".equals(strA0M)) {
                        i = iA0H;
                    } else if ("month".equals(strA0M)) {
                        i2 = iA0H;
                    } else if ("dayOfMonth".equals(strA0M)) {
                        i3 = iA0H;
                    } else if ("hourOfDay".equals(strA0M)) {
                        i4 = iA0H;
                    } else if ("minute".equals(strA0M)) {
                        i5 = iA0H;
                    } else if ("second".equals(strA0M)) {
                        i6 = iA0H;
                    }
                }
                c0gq.A0S();
                return new GregorianCalendar(i, i2, i3, i4, i5, i6);
            }
        };
        A09 = abstractC03710hS14;
        A0W = new InterfaceC03700hR() { // from class: X.0L7
            @Override // kotlin.InterfaceC03700hR
            public final <T> AbstractC03710hS<T> A1p(C03760hc c03760hc, C03460gr<T> c03460gr) {
                Class<? super T> cls = c03460gr.rawType;
                if (cls == Calendar.class || cls == GregorianCalendar.class) {
                    return abstractC03710hS14;
                }
                return null;
            }

            public final String toString() {
                StringBuilder sbA0Y = AnonymousClass000.A0Y("Factory[type=");
                AnonymousClass000.A0r(Calendar.class, sbA0Y);
                sbA0Y.append("+");
                AnonymousClass000.A0r(GregorianCalendar.class, sbA0Y);
                sbA0Y.append(",adapter=");
                sbA0Y.append(abstractC03710hS14);
                return AnonymousClass000.A0Q("]", sbA0Y);
            }
        };
        AbstractC03710hS<Locale> abstractC03710hS15 = new AbstractC03710hS<Locale>() { // from class: X.0LM
            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Locale locale) throws IOException {
                Locale locale2 = locale;
                c03440go.A0G(locale2 == null ? null : locale2.toString());
            }

            @Override // kotlin.AbstractC03710hS
            public final /* bridge */ /* synthetic */ Locale A02(C0gq c0gq) throws IOException {
                if (c0gq.A0K() == AnonymousClass003.A08) {
                    c0gq.A0T();
                    return null;
                }
                StringTokenizer stringTokenizer = new StringTokenizer(c0gq.A0N(), "_");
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
        A0G = abstractC03710hS15;
        A0e = new C0LF(abstractC03710hS15, Locale.class);
        AbstractC03710hS<C0hX> abstractC03710hS16 = new AbstractC03710hS<C0hX>() { // from class: X.0LL
            /* JADX INFO: Access modifiers changed from: private */
            @Override // kotlin.AbstractC03710hS
            /* renamed from: A01, reason: merged with bridge method [inline-methods] */
            public final void A03(C0hX c0hX, C03440go c03440go) throws IOException {
                if (c0hX == null || (c0hX instanceof C0QA)) {
                    c03440go.A0B();
                    return;
                }
                if (c0hX instanceof C0Q8) {
                    C0Q8 c0q8 = (C0Q8) c0hX;
                    Object obj = c0q8.A00;
                    if (obj instanceof Number) {
                        c03440go.A0E(c0q8.A03());
                        return;
                    } else if (obj instanceof Boolean) {
                        c03440go.A0H(((Boolean) obj).booleanValue());
                        return;
                    } else {
                        c03440go.A0G(c0q8.A04());
                        return;
                    }
                }
                if (c0hX instanceof C0QM) {
                    c03440go.A07();
                    Iterator<C0hX> it = ((C0QM) c0hX).iterator();
                    while (it.hasNext()) {
                        A03(it.next(), c03440go);
                    }
                    c03440go.A09();
                    return;
                }
                if (!(c0hX instanceof C0Q9)) {
                    throw AnonymousClass000.A0G(AnonymousClass000.A0O(c0hX.getClass(), AnonymousClass000.A0Y("Couldn't write ")));
                }
                c03440go.A08();
                Iterator<Map.Entry<String, C0hX>> it2 = c0hX.A02().A00.entrySet().iterator();
                while (it2.hasNext()) {
                    Map.Entry entryA0h = AnonymousClass000.A0h(it2);
                    c03440go.A0F((String) entryA0h.getKey());
                    A03((C0hX) entryA0h.getValue(), c03440go);
                }
                c03440go.A0A();
            }

            /* JADX INFO: Access modifiers changed from: private */
            @Override // kotlin.AbstractC03710hS
            /* renamed from: A00, reason: merged with bridge method [inline-methods] */
            public final C0hX A02(C0gq c0gq) throws IOException {
                switch (c0gq.A0K().intValue()) {
                    case 0:
                        C0QM c0qm = new C0QM();
                        c0gq.A0P();
                        while (c0gq.A0V()) {
                            c0qm.A00.add(A02(c0gq));
                        }
                        c0gq.A0R();
                        return c0qm;
                    case 1:
                    case 3:
                    case 4:
                    default:
                        throw new IllegalArgumentException();
                    case 2:
                        C0Q9 c0q9 = new C0Q9();
                        c0gq.A0Q();
                        while (c0gq.A0V()) {
                            c0q9.A03(A02(c0gq), c0gq.A0M());
                        }
                        c0gq.A0S();
                        return c0q9;
                    case 5:
                        return new C0Q8(c0gq.A0N());
                    case 6:
                        return new C0Q8(new C03620hE(c0gq.A0N()));
                    case 7:
                        return new C0Q8(Boolean.valueOf(c0gq.A0W()));
                    case 8:
                        c0gq.A0T();
                        return C0QA.A00;
                }
            }
        };
        A0F = abstractC03710hS16;
        A0d = new C0L5(abstractC03710hS16, C0hX.class);
        A0a = new InterfaceC03700hR() { // from class: X.0LJ
            @Override // kotlin.InterfaceC03700hR
            public final <T> AbstractC03710hS<T> A1p(C03760hc c03760hc, C03460gr<T> c03460gr) {
                Class<? super T> superclass = c03460gr.rawType;
                if (!Enum.class.isAssignableFrom(superclass) || superclass == Enum.class) {
                    return null;
                }
                if (!superclass.isEnum()) {
                    superclass = superclass.getSuperclass();
                }
                return new AbstractC03710hS<T>(superclass) { // from class: X.0Ku
                    public final Map<String, T> A01 = AnonymousClass000.A0e();
                    public final Map<T, String> A00 = AnonymousClass000.A0e();

                    @Override // kotlin.AbstractC03710hS
                    public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Object obj) throws IOException {
                        c03440go.A0G(obj == null ? null : this.A00.get(obj));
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
                            throw AnonymousClass000.A0F(e);
                        }
                    }

                    @Override // kotlin.AbstractC03710hS
                    public final /* bridge */ /* synthetic */ Object A02(C0gq c0gq) throws IOException {
                        if (c0gq.A0K() != AnonymousClass003.A08) {
                            return this.A01.get(c0gq.A0N());
                        }
                        c0gq.A0T();
                        return null;
                    }
                };
            }
        };
    }
}
