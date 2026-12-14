package X;

import com.oculus.aidl.OVRServiceInterface;
import java.io.Reader;

/* renamed from: X.16m, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C16m extends C16n {
    public C16t A00;

    public static final String A0A(int i) {
        StringBuilder A0N;
        char c = (char) i;
        if (Character.isISOControl(c)) {
            A0N = AnonymousClass000.A0O("(CTRL-CHAR, code ");
        } else {
            A0N = AnonymousClass000.A0N("'");
            A0N.append(c);
            A0N.append("' (code ");
            if (i > 255) {
                A0N.append(i);
                A0N.append(" / 0x");
                C0S9.A1J(A0N, i);
                return AnonymousClass000.A0G(")", A0N);
            }
        }
        A0N.append(i);
        return AnonymousClass000.A0G(")", A0N);
    }

    public final void A0q(int i) {
        A0u(AnonymousClass002.A07("Illegal character (", A0A((char) i), "): only regular white space (\\r, \\n, \\t) is allowed between tokens"));
        throw null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001a, code lost:
    
        if (r1 > 127) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x001f, code lost:
    
        r3 = r17.A04[r1];
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0026, code lost:
    
        if (r3 >= 0) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0029, code lost:
    
        if (r4 < r9) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x002c, code lost:
    
        r2 = r4 + 1;
        r1 = r19.charAt(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0032, code lost:
    
        if (r1 > 127) goto L81;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x0034, code lost:
    
        r12 = r17.A04;
        r0 = r12[r1];
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0038, code lost:
    
        if (r0 < 0) goto L82;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x003a, code lost:
    
        r15 = (r3 << 6) | r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x003f, code lost:
    
        if (r2 < r9) goto L26;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0042, code lost:
    
        r14 = r2 + 1;
        r2 = r19.charAt(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0048, code lost:
    
        if (r2 > 127) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x004a, code lost:
    
        r1 = r12[r2];
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0051, code lost:
    
        if (r1 >= 0) goto L75;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0069, code lost:
    
        r3 = (r15 << 6) | r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x006c, code lost:
    
        if (r14 < r9) goto L42;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x006f, code lost:
    
        r2 = r14 + 1;
        r0 = r19.charAt(r14);
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0075, code lost:
    
        if (r0 > 127) goto L86;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0077, code lost:
    
        r1 = r12[r0];
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0079, code lost:
    
        if (r1 >= 0) goto L87;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0083, code lost:
    
        r18.A03((r3 << 6) | r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x007b, code lost:
    
        if (r1 != (-2)) goto L88;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x007d, code lost:
    
        r18.A04(r3 >> 2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x00cb, code lost:
    
        X.C16o.A00(r17, null, r0, 3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:?, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00b5, code lost:
    
        if (r17.A02 != false) goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00b7, code lost:
    
        r18.A04(r3 >> 2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00bc, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:?, code lost:
    
        throw X.AnonymousClass000.A09("Unexpected end-of-String in base64 content");
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x0053, code lost:
    
        if (r1 == (-2)) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x0056, code lost:
    
        if (r14 < r9) goto L36;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x0059, code lost:
    
        r2 = r14 + 1;
        r4 = r19.charAt(r14);
        r3 = r17.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x0061, code lost:
    
        if (r4 != r3) goto L78;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x0063, code lost:
    
        r18.A02(r15 >> 4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x00a7, code lost:
    
        X.C16o.A00(r17, X.AnonymousClass002.A04("expected padding character '", "'", r3), r4, 3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:?, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:?, code lost:
    
        throw X.AnonymousClass000.A09("Unexpected end-of-String in base64 content");
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x00d4, code lost:
    
        X.C16o.A00(r17, null, r2, 2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x00d7, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x004d, code lost:
    
        r1 = -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x0098, code lost:
    
        if (r17.A02 != false) goto L62;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x009a, code lost:
    
        r18.A02(r15 >> 4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x009f, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x00ca, code lost:
    
        throw X.AnonymousClass000.A09("Unexpected end-of-String in base64 content");
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x00cf, code lost:
    
        X.C16o.A00(r17, null, r1, 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:?, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:?, code lost:
    
        throw X.AnonymousClass000.A09("Unexpected end-of-String in base64 content");
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x008b, code lost:
    
        X.C16o.A00(r17, null, r1, 0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:?, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x0024, code lost:
    
        r3 = -1;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A0t(X.C16o r17, X.C10R r18, java.lang.String r19) {
        /*
            Method dump skipped, instructions count: 229
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16m.A0t(X.16o, X.10R, java.lang.String):void");
    }

    @Override // X.C16n
    public final int A0I() {
        String str;
        if (this instanceof C16k) {
            str = A0a();
            if (str == null) {
                return 0;
            }
        } else {
            C16j c16j = (C16j) this;
            C16t c16t = ((C16m) c16j).A00;
            if (c16t == null) {
                return 0;
            }
            switch (c16t.ordinal()) {
                case 5:
                    str = c16j.A0F.A02;
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                default:
                    return c16t.asCharArray().length;
                case 7:
                    if (c16j.A0M) {
                        c16j.A0M = false;
                        C16j.A07(c16j);
                    }
                case 8:
                case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                    return c16j.A0U.A04();
            }
        }
        return str.length();
    }

    @Override // X.C16n
    public final int A0J() {
        if (this instanceof C16k) {
            return 0;
        }
        C16j c16j = (C16j) this;
        C16t c16t = ((C16m) c16j).A00;
        if (c16t == null) {
            return 0;
        }
        switch (c16t.ordinal()) {
            case 7:
                if (c16j.A0M) {
                    c16j.A0M = false;
                    C16j.A07(c16j);
                    break;
                }
                break;
            case 8:
            case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                break;
            default:
                return 0;
        }
        int i = c16j.A0U.A02;
        if (i >= 0) {
            return i;
        }
        return 0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001c, code lost:
    
        if (r4 == null) goto L10;
     */
    @Override // X.C16n
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public X.C16t A0S() {
        /*
            r6 = this;
            X.16k r6 = (X.C16k) r6
            boolean r0 = r6.A05
            r3 = 0
            if (r0 != 0) goto L1e
            X.170 r4 = r6.A04
            if (r4 == 0) goto L1e
            int r0 = r6.A00
            int r5 = r0 + 1
            r6.A00 = r5
            r0 = 16
            if (r5 < r0) goto L1f
            r5 = 0
            r6.A00 = r5
            X.170 r4 = r4.A01
            r6.A04 = r4
            if (r4 != 0) goto L1f
        L1e:
            return r3
        L1f:
            long r1 = r4.A00
            if (r5 <= 0) goto L26
            int r0 = r5 << 2
            long r1 = r1 >> r0
        L26:
            int r0 = (int) r1
            r1 = r0 & 15
            X.16t[] r0 = X.AnonymousClass170.A03
            r1 = r0[r1]
            r6.A00 = r1
            X.16t r0 = X.C16t.FIELD_NAME
            if (r1 != r0) goto L49
            java.lang.Object[] r0 = r4.A02
            r1 = r0[r5]
            boolean r0 = r1 instanceof java.lang.String
            if (r0 == 0) goto L44
            java.lang.String r1 = (java.lang.String) r1
        L3d:
            X.16v r0 = r6.A03
            r0.A02 = r1
        L41:
            X.16t r3 = r6.A00
            return r3
        L44:
            java.lang.String r1 = r1.toString()
            goto L3d
        L49:
            X.16t r0 = X.C16t.START_OBJECT
            r2 = -1
            if (r1 != r0) goto L57
            X.16v r0 = r6.A03
            X.16v r0 = r0.A02(r2, r2)
        L54:
            r6.A03 = r0
            goto L41
        L57:
            X.16t r0 = X.C16t.START_ARRAY
            if (r1 != r0) goto L62
            X.16v r0 = r6.A03
            X.16v r0 = r0.A01(r2, r2)
            goto L54
        L62:
            X.16t r0 = X.C16t.END_OBJECT
            if (r1 == r0) goto L6a
            X.16t r0 = X.C16t.END_ARRAY
            if (r1 != r0) goto L41
        L6a:
            X.16v r0 = r6.A03
            X.16v r0 = r0.A04
            r6.A03 = r0
            if (r0 != 0) goto L41
            r1 = 0
            X.16v r0 = new X.16v
            r0.<init>(r3, r1, r2, r2)
            goto L54
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16m.A0S():X.16t");
    }

    @Override // X.C16n
    public final String A0Z() {
        C137016v c137016v;
        if (this instanceof C16k) {
            c137016v = ((C16k) this).A03;
        } else {
            C16j c16j = (C16j) this;
            C16t c16t = ((C16m) c16j).A00;
            c137016v = (c16t == C16t.START_OBJECT || c16t == C16t.START_ARRAY) ? c16j.A0F.A04 : c16j.A0F;
        }
        return c137016v.A02;
    }

    @Override // X.C16n
    public final String A0a() {
        Object obj;
        if (!(this instanceof C16k)) {
            C16j c16j = (C16j) this;
            C16t c16t = ((C16m) c16j).A00;
            if (c16t != C16t.VALUE_STRING) {
                if (c16t != null) {
                    switch (c16t.ordinal()) {
                        case 5:
                            return c16j.A0F.A02;
                        case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                        default:
                            return c16t.asString();
                        case 7:
                        case 8:
                        case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                            break;
                    }
                } else {
                    return null;
                }
            } else if (c16j.A0M) {
                c16j.A0M = false;
                C16j.A07(c16j);
            }
            return c16j.A0U.A05();
        }
        C16k c16k = (C16k) this;
        C16t c16t2 = ((C16m) c16k).A00;
        if (c16t2 == C16t.VALUE_STRING || c16t2 == C16t.FIELD_NAME) {
            AnonymousClass170 anonymousClass170 = c16k.A04;
            obj = anonymousClass170.A02[c16k.A00];
            if (obj instanceof String) {
                return (String) obj;
            }
        } else {
            if (c16t2 == null) {
                return null;
            }
            switch (c16t2.ordinal()) {
                case 8:
                case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                    AnonymousClass170 anonymousClass1702 = c16k.A04;
                    obj = anonymousClass1702.A02[c16k.A00];
                    break;
                default:
                    return c16t2.asString();
            }
        }
        if (obj != null) {
            return obj.toString();
        }
        return null;
    }

    @Override // X.C16n
    public String A0c(String str) {
        C16t c16t = this.A00;
        return (c16t == C16t.VALUE_STRING || !(c16t == null || c16t == C16t.VALUE_NULL || !c16t.isScalarValue())) ? A0a() : str;
    }

    @Override // X.C16n
    public final boolean A0l() {
        if (this instanceof C16k) {
            return false;
        }
        C16j c16j = (C16j) this;
        C16t c16t = ((C16m) c16j).A00;
        if (c16t == C16t.VALUE_STRING) {
            return true;
        }
        if (c16t == C16t.FIELD_NAME) {
            return c16j.A0N;
        }
        return false;
    }

    @Override // X.C16n
    public final byte[] A0n(C16o c16o) {
        int A0x;
        int i;
        if (this instanceof C16k) {
            C16k c16k = (C16k) this;
            C16t c16t = ((C16m) c16k).A00;
            if (c16t == C16t.VALUE_EMBEDDED_OBJECT) {
                Object obj = c16k.A04.A02[c16k.A00];
                if (obj instanceof byte[]) {
                    return (byte[]) obj;
                }
            }
            if (c16t != C16t.VALUE_STRING) {
                throw new AnonymousClass137(c16k.A0P(), AnonymousClass000.A0G(") not VALUE_STRING (or VALUE_EMBEDDED_OBJECT with byte[]), can not access as binary", AnonymousClass000.A0M(c16t, "Current token (")));
            }
            String A0a = c16k.A0a();
            if (A0a == null) {
                return null;
            }
            C10R c10r = c16k.A06;
            if (c10r == null) {
                c10r = new C10R(100);
                c16k.A06 = c10r;
            } else {
                c10r.A01();
            }
            c16k.A0t(c16o, c10r, A0a);
            return c10r.A05();
        }
        C16j c16j = (C16j) this;
        C16t c16t2 = ((C16m) c16j).A00;
        if (c16t2 != C16t.VALUE_STRING && (c16t2 != C16t.VALUE_EMBEDDED_OBJECT || c16j.A0O == null)) {
            c16j.A0u(AnonymousClass000.A0G(") not VALUE_STRING or VALUE_EMBEDDED_OBJECT, can not access as binary", AnonymousClass000.A0M(c16t2, "Current token (")));
            throw null;
        }
        if (!c16j.A0M) {
            byte[] bArr = c16j.A0O;
            if (bArr != null) {
                return bArr;
            }
            C10R c10r2 = c16j.A0G;
            if (c10r2 == null) {
                c16j.A0G = new C10R();
            } else {
                c10r2.A01();
            }
            C10R c10r3 = c16j.A0G;
            c16j.A0t(c16o, c10r3, c16j.A0a());
            byte[] A05 = c10r3.A05();
            c16j.A0O = A05;
            return A05;
        }
        try {
            C10R c10r4 = c16j.A0G;
            if (c10r4 == null) {
                c16j.A0G = new C10R();
            } else {
                c10r4.A01();
            }
            C10R c10r5 = c16j.A0G;
            while (true) {
                if (c16j.A06 >= c16j.A05) {
                    c16j.A10();
                }
                char A00 = C16j.A00(c16j);
                if (A00 > ' ') {
                    int i2 = A00 <= 127 ? c16o.A04[A00] : -1;
                    if (i2 < 0) {
                        if (A00 == '\"') {
                            break;
                        }
                        i2 = c16j.A0x(c16o, A00, 0);
                        if (i2 < 0) {
                        }
                    }
                    if (c16j.A06 >= c16j.A05) {
                        c16j.A10();
                    }
                    char A002 = C16j.A00(c16j);
                    if (A002 > 127 || (A0x = c16o.A04[A002]) < 0) {
                        A0x = c16j.A0x(c16o, A002, 1);
                    }
                    int i3 = (i2 << 6) | A0x;
                    if (c16j.A06 >= c16j.A05) {
                        c16j.A10();
                    }
                    char[] cArr = c16j.A0P;
                    int i4 = c16j.A06;
                    int i5 = i4 + 1;
                    c16j.A06 = i5;
                    char c = cArr[i4];
                    int i6 = c <= 127 ? c16o.A04[c] : -1;
                    if (i6 < 0) {
                        if (i6 == -2) {
                            if (i5 >= c16j.A05) {
                                c16j.A10();
                            }
                            char A003 = C16j.A00(c16j);
                            char c2 = c16o.A00;
                            if (A003 != c2) {
                                throw C16j.A03(c16o, AnonymousClass002.A04("expected padding character '", "'", c2), A003, 3);
                            }
                            c10r5.A02(i3 >> 4);
                        } else {
                            if (c == '\"' && !c16o.A02) {
                                c10r5.A02(i3 >> 4);
                                break;
                            }
                            i6 = c16j.A0x(c16o, c, 2);
                        }
                    }
                    int i7 = (i3 << 6) | i6;
                    if (c16j.A06 >= c16j.A05) {
                        c16j.A10();
                    }
                    char A004 = C16j.A00(c16j);
                    if (A004 <= 127) {
                        i = c16o.A04[A004];
                        if (i >= 0) {
                            c10r5.A03((i7 << 6) | i);
                        } else if (i == -2) {
                            c10r5.A04(i7 >> 2);
                        }
                    }
                    if (A004 == '\"' && !c16o.A02) {
                        c10r5.A04(i7 >> 2);
                        break;
                    }
                    i = c16j.A0x(c16o, A004, 3);
                    c10r5.A03((i7 << 6) | i);
                }
            }
            byte[] A052 = c10r5.A05();
            c16j.A0O = A052;
            c16j.A0M = false;
            return A052;
        } catch (IllegalArgumentException e) {
            StringBuilder A0M = AnonymousClass000.A0M(c16o, "Failed to decode VALUE_STRING as base64 (");
            A0M.append("): ");
            throw new AnonymousClass137(c16j.A0P(), AnonymousClass000.A0G(e.getMessage(), A0M));
        }
    }

    @Override // X.C16n
    public final char[] A0o() {
        if (this instanceof C16k) {
            String A0a = A0a();
            if (A0a != null) {
                return A0a.toCharArray();
            }
            return null;
        }
        C16j c16j = (C16j) this;
        C16t c16t = ((C16m) c16j).A00;
        if (c16t == null) {
            return null;
        }
        switch (c16t.ordinal()) {
            case 5:
                if (!c16j.A0N) {
                    String str = c16j.A0F.A02;
                    int length = str.length();
                    char[] cArr = c16j.A0Q;
                    if (cArr == null) {
                        AnonymousClass173 anonymousClass173 = c16j.A0S;
                        if (anonymousClass173.A01 != null) {
                            throw AnonymousClass000.A0A("Trying to call same allocXxx() method second time");
                        }
                        C12070ww c12070ww = anonymousClass173.A03;
                        int i = length;
                        if (200 > length) {
                            i = 200;
                        }
                        char[][] cArr2 = c12070ww.A00;
                        cArr = cArr2[3];
                        if (cArr == null || cArr.length < i) {
                            cArr = new char[i];
                        } else {
                            cArr2[3] = null;
                        }
                        anonymousClass173.A01 = cArr;
                    } else {
                        if (cArr.length < length) {
                            cArr = new char[length];
                        }
                        str.getChars(0, length, cArr, 0);
                        c16j.A0N = true;
                    }
                    c16j.A0Q = cArr;
                    str.getChars(0, length, cArr, 0);
                    c16j.A0N = true;
                }
                return c16j.A0Q;
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
            default:
                return c16t.asCharArray();
            case 7:
                if (c16j.A0M) {
                    c16j.A0M = false;
                    C16j.A07(c16j);
                    break;
                }
                break;
            case 8:
            case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                break;
        }
        return c16j.A0U.A0E();
    }

    public final void A0p() {
        if (this instanceof C16k) {
            throw C0SA.A0K("Internal error: this code path should never get executed");
        }
        C16j c16j = (C16j) this;
        C137016v c137016v = c16j.A0F;
        if (((C17H) c137016v).A01 == 0) {
            return;
        }
        StringBuilder A0O = AnonymousClass000.A0O(": expected close marker for ");
        A0O.append(c137016v.A00());
        A0O.append(" (from ");
        A0O.append(new AnonymousClass136(c16j.A0S.A04, c137016v.A01, c137016v.A00, -1L, -1L));
        c16j.A0v(AnonymousClass000.A0G(")", A0O));
        throw null;
    }

    public final void A0r(int i, String str) {
        String A07 = AnonymousClass002.A07("Unexpected character (", A0A(i), ")");
        if (str != null) {
            A07 = AnonymousClass002.A07(A07, ": ", str);
        }
        A0u(A07);
        throw null;
    }

    public final void A0s(int i, String str) {
        if (A0m(AnonymousClass172.ALLOW_UNQUOTED_CONTROL_CHARS)) {
            return;
        }
        A0u(AnonymousClass002.A08("Illegal unquoted character (", A0A((char) i), "): has to be escaped using backslash to be included in ", str));
        throw null;
    }

    public final void A0v(String str) {
        A0u(AnonymousClass002.A02("Unexpected end-of-input", str));
        throw null;
    }

    @Override // X.C16n, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        C16r c16r;
        if (this instanceof C16k) {
            C16k c16k = (C16k) this;
            if (c16k.A05) {
                return;
            }
            c16k.A05 = true;
            return;
        }
        C16j c16j = (C16j) this;
        if (!c16j.A0K) {
            c16j.A0K = true;
            try {
                Reader reader = c16j.A0H;
                if (reader != null) {
                    reader.close();
                    c16j.A0H = null;
                }
            } finally {
                c16j.A0z();
            }
        }
        C16r c16r2 = c16j.A0T;
        if (!c16r2.A05 || (c16r = c16r2.A04) == null) {
            return;
        }
        int i = c16r2.A02;
        if (i > 12000 || c16r2.A01 > 63) {
            synchronized (c16r) {
                C16r.A02(c16r);
                c16r.A05 = false;
            }
        } else if (i > c16r.A02) {
            synchronized (c16r) {
                c16r.A07 = c16r2.A07;
                c16r.A06 = c16r2.A06;
                c16r.A02 = c16r2.A02;
                c16r.A03 = c16r2.A03;
                c16r.A00 = c16r2.A00;
                c16r.A01 = c16r2.A01;
                c16r.A05 = false;
            }
        }
        c16r2.A05 = false;
    }

    public C16m() {
    }

    public final void A0u(String str) {
        throw new AnonymousClass137(A0P(), str);
    }

    public C16m(int i) {
        super(0);
    }
}
