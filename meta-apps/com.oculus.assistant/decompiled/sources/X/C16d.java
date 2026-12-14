package X;

import java.io.Closeable;
import java.io.Flushable;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.16d, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C16d implements Closeable, AnonymousClass180, Flushable {
    public C17y A00;

    public final void A0P(C16o c16o, byte[] bArr, int i) {
        if (this instanceof C16l) {
            byte[] bArr2 = new byte[i];
            System.arraycopy(bArr, 0, bArr2, 0, i);
            A0S(bArr2);
            return;
        }
        C16i c16i = (C16i) this;
        int i2 = 0;
        c16i.A0d("write binary value");
        int i3 = c16i.A02;
        int i4 = c16i.A00;
        if (i3 >= i4) {
            C16i.A08(c16i);
        }
        char[] cArr = c16i.A03;
        int i5 = c16i.A02;
        int i6 = i5 + 1;
        c16i.A02 = i6;
        cArr[i5] = '\"';
        int i7 = i - 3;
        int i8 = i4 - 6;
        int i9 = c16o.A01 >> 2;
        while (i2 <= i7) {
            if (i6 > i8) {
                C16i.A08(c16i);
            }
            int i10 = i2 + 1;
            int i11 = i10 + 1;
            int i12 = ((bArr[i2] << 8) | (bArr[i10] & 255)) << 8;
            i2 = i11 + 1;
            int i13 = i12 | (bArr[i11] & 255);
            char[] cArr2 = c16i.A03;
            int i14 = c16i.A02;
            int i15 = i14 + 1;
            char[] cArr3 = c16o.A03;
            cArr2[i14] = cArr3[(i13 >> 18) & 63];
            int i16 = i15 + 1;
            cArr2[i15] = cArr3[(i13 >> 12) & 63];
            int i17 = i16 + 1;
            cArr2[i16] = cArr3[(i13 >> 6) & 63];
            i6 = i17 + 1;
            cArr2[i17] = cArr3[i13 & 63];
            c16i.A02 = i6;
            i9--;
            if (i9 <= 0) {
                int i18 = i6 + 1;
                c16i.A02 = i18;
                cArr2[i6] = '\\';
                i6 = i18 + 1;
                c16i.A02 = i6;
                cArr2[i18] = 'n';
                i9 = i9;
            }
        }
        int i19 = i - i2;
        if (i19 > 0) {
            if (i6 > i8) {
                C16i.A08(c16i);
            }
            int i20 = i2 + 1;
            int i21 = bArr[i2] << 16;
            if (i19 == 2) {
                i21 |= (bArr[i20] & 255) << 8;
            }
            char[] cArr4 = c16i.A03;
            int i22 = c16i.A02;
            int i23 = i22 + 1;
            char[] cArr5 = c16o.A03;
            cArr4[i22] = cArr5[(i21 >> 18) & 63];
            i6 = i23 + 1;
            cArr4[i23] = cArr5[(i21 >> 12) & 63];
            if (c16o.A02) {
                int i24 = i6 + 1;
                cArr4[i6] = i19 == 2 ? cArr5[(i21 >> 6) & 63] : c16o.A00;
                i6 = i24 + 1;
                cArr4[i24] = c16o.A00;
            } else if (i19 == 2) {
                cArr4[i6] = cArr5[(i21 >> 6) & 63];
                i6++;
            }
            c16i.A02 = i6;
        }
        if (i6 >= i4) {
            C16i.A08(c16i);
        }
        C16i.A09(c16i, '\"');
    }

    public final void A0b(char[] cArr, int i) {
        if (this instanceof C16l) {
            throw C0SA.A0R("Called operation not supported for TokenBuffer");
        }
        C16i c16i = (C16i) this;
        if (i >= 32) {
            C16i.A08(c16i);
            c16i.A05.write(cArr, 0, i);
        } else {
            if (i > c16i.A00 - c16i.A02) {
                C16i.A08(c16i);
            }
            A03(c16i, cArr, 0, i);
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public abstract void close();

    public static C16x A01(C16x c16x, C16x c16x2, int i) {
        if (c16x == null) {
            C16x c16x3 = new C16x(c16x2, i);
            c16x2.A00 = c16x3;
            return c16x3;
        }
        ((C17H) c16x).A01 = i;
        ((C17H) c16x).A00 = -1;
        c16x.A01 = null;
        return c16x;
    }

    public static void A03(C16i c16i, Object obj, int i, int i2) {
        System.arraycopy(obj, i, c16i.A03, c16i.A02, i2);
        c16i.A02 += i2;
    }

    public final void A0F() {
        if (this instanceof C16l) {
            C16l c16l = (C16l) this;
            C16l.A04(C16t.END_ARRAY, c16l);
            C16x c16x = c16l.A01.A02;
            if (c16x != null) {
                c16l.A01 = c16x;
                return;
            }
            return;
        }
        C16i c16i = (C16i) this;
        C16x c16x2 = ((C16c) c16i).A01;
        if (((C17H) c16x2).A01 != 1) {
            throw new AnonymousClass134(AnonymousClass002.A02("Current context not an ARRAY but ", c16x2.A00()));
        }
        C17y c17y = ((C16d) c16i).A00;
        if (c17y != null) {
            int i = ((C17H) c16x2).A00 + 1;
            C16h c16h = (C16h) c17y;
            C17Q c17q = c16h._arrayIndenter;
            if (c17q instanceof C16e) {
                c16h.A00--;
            }
            if (i > 0) {
                c17q.A6z(c16i, c16h.A00);
            } else {
                c16i.A0K(' ');
            }
            c16i.A0K(']');
        } else {
            C16c.A00(c16i, c16i.A02);
            char[] cArr = c16i.A03;
            int i2 = c16i.A02;
            c16i.A02 = i2 + 1;
            cArr[i2] = ']';
        }
        ((C16c) c16i).A01 = ((C16c) c16i).A01.A02;
    }

    public final void A0G() {
        if (this instanceof C16l) {
            C16l c16l = (C16l) this;
            C16l.A04(C16t.END_OBJECT, c16l);
            C16x c16x = c16l.A01.A02;
            if (c16x != null) {
                c16l.A01 = c16x;
                return;
            }
            return;
        }
        C16i c16i = (C16i) this;
        C16x c16x2 = ((C16c) c16i).A01;
        if (((C17H) c16x2).A01 != 2) {
            throw new AnonymousClass134(AnonymousClass002.A02("Current context not an object but ", c16x2.A00()));
        }
        C17y c17y = ((C16d) c16i).A00;
        if (c17y != null) {
            int i = ((C17H) c16x2).A00 + 1;
            C16h c16h = (C16h) c17y;
            C17Q c17q = c16h._objectIndenter;
            if (c17q instanceof C16e) {
                c16h.A00--;
            }
            if (i > 0) {
                c17q.A6z(c16i, c16h.A00);
            } else {
                c16i.A0K(' ');
            }
            c16i.A0K('}');
        } else {
            C16c.A00(c16i, c16i.A02);
            char[] cArr = c16i.A03;
            int i2 = c16i.A02;
            c16i.A02 = i2 + 1;
            cArr[i2] = '}';
        }
        ((C16c) c16i).A01 = ((C16c) c16i).A01.A02;
    }

    public final void A0H() {
        if (this instanceof C16l) {
            C16l.A04(C16t.VALUE_NULL, (C16l) this);
        } else {
            C16i c16i = (C16i) this;
            c16i.A0d("write null value");
            C16i.A07(c16i);
        }
    }

    public final void A0I() {
        if (this instanceof C16l) {
            C16l c16l = (C16l) this;
            C16l.A04(C16t.START_ARRAY, c16l);
            C16x c16x = c16l.A01;
            c16l.A01 = A01(c16x.A00, c16x, 1);
            return;
        }
        C16i c16i = (C16i) this;
        c16i.A0d("start an array");
        C16x c16x2 = ((C16c) c16i).A01;
        ((C16c) c16i).A01 = A01(c16x2.A00, c16x2, 1);
        C17y c17y = ((C16d) c16i).A00;
        if (c17y != null) {
            C16h c16h = (C16h) c17y;
            if (c16h._arrayIndenter instanceof C16e) {
                c16h.A00++;
            }
            c16i.A0K('[');
            return;
        }
        C16c.A00(c16i, c16i.A02);
        char[] cArr = c16i.A03;
        int i = c16i.A02;
        c16i.A02 = i + 1;
        cArr[i] = '[';
    }

    public final void A0J() {
        if (this instanceof C16l) {
            C16l c16l = (C16l) this;
            C16l.A04(C16t.START_OBJECT, c16l);
            C16x c16x = c16l.A01;
            c16l.A01 = A01(c16x.A00, c16x, 2);
            return;
        }
        C16i c16i = (C16i) this;
        c16i.A0d("start an object");
        C16x c16x2 = ((C16c) c16i).A01;
        ((C16c) c16i).A01 = A01(c16x2.A00, c16x2, 2);
        C17y c17y = ((C16d) c16i).A00;
        if (c17y != null) {
            C16h c16h = (C16h) c17y;
            c16i.A0K('{');
            if (c16h._objectIndenter instanceof C16e) {
                c16h.A00++;
                return;
            }
            return;
        }
        C16c.A00(c16i, c16i.A02);
        char[] cArr = c16i.A03;
        int i = c16i.A02;
        c16i.A02 = i + 1;
        cArr[i] = '{';
    }

    public final void A0K(char c) {
        if (this instanceof C16l) {
            throw C0SA.A0R("Called operation not supported for TokenBuffer");
        }
        C16i c16i = (C16i) this;
        C16c.A00(c16i, c16i.A02);
        C16i.A09(c16i, c);
    }

    public final void A0L(double d) {
        if (this instanceof C16l) {
            C16l.A05(C16t.VALUE_NUMBER_FLOAT, (C16l) this, Double.valueOf(d));
            return;
        }
        C16c c16c = (C16c) this;
        if (c16c.A02 || ((Double.isNaN(d) || Double.isInfinite(d)) && c16c.A0e(AnonymousClass171.QUOTE_NON_NUMERIC_NUMBERS))) {
            c16c.A0W(String.valueOf(d));
        } else {
            c16c.A0d("write number");
            c16c.A0V(String.valueOf(d));
        }
    }

    public final void A0M(float f) {
        if (this instanceof C16l) {
            C16l.A05(C16t.VALUE_NUMBER_FLOAT, (C16l) this, Float.valueOf(f));
            return;
        }
        C16c c16c = (C16c) this;
        if (c16c.A02 || ((Float.isNaN(f) || Float.isInfinite(f)) && c16c.A0e(AnonymousClass171.QUOTE_NON_NUMERIC_NUMBERS))) {
            c16c.A0W(String.valueOf(f));
        } else {
            c16c.A0d("write number");
            c16c.A0V(String.valueOf(f));
        }
    }

    public final void A0N(int i) {
        if (this instanceof C16l) {
            C16l.A05(C16t.VALUE_NUMBER_INT, (C16l) this, Integer.valueOf(i));
            return;
        }
        C16i c16i = (C16i) this;
        c16i.A0d("write number");
        if (!((C16c) c16i).A02) {
            C16c.A00(c16i, c16i.A02 + 11);
            c16i.A02 = C12660zU.A00(c16i.A03, i, c16i.A02);
            return;
        }
        C16c.A00(c16i, c16i.A02 + 13);
        char[] cArr = c16i.A03;
        int i2 = c16i.A02;
        int i3 = i2 + 1;
        c16i.A02 = i3;
        cArr[i2] = '\"';
        int A00 = C12660zU.A00(cArr, i, i3);
        c16i.A02 = A00;
        char[] cArr2 = c16i.A03;
        c16i.A02 = A00 + 1;
        cArr2[A00] = '\"';
    }

    public final void A0O(long j) {
        if (this instanceof C16l) {
            C16l.A05(C16t.VALUE_NUMBER_INT, (C16l) this, Long.valueOf(j));
            return;
        }
        C16i c16i = (C16i) this;
        c16i.A0d("write number");
        if (!((C16c) c16i).A02) {
            C16c.A00(c16i, c16i.A02 + 21);
            c16i.A02 = C12660zU.A03(c16i.A03, c16i.A02, j);
            return;
        }
        C16c.A00(c16i, c16i.A02 + 23);
        char[] cArr = c16i.A03;
        int i = c16i.A02;
        int i2 = i + 1;
        c16i.A02 = i2;
        cArr[i] = '\"';
        int A03 = C12660zU.A03(cArr, i2, j);
        c16i.A02 = A03;
        char[] cArr2 = c16i.A03;
        c16i.A02 = A03 + 1;
        cArr2[A03] = '\"';
    }

    public final void A0Q(C17R c17r) {
        int i;
        char c;
        if (this instanceof C16l) {
            C16l c16l = (C16l) this;
            C16l.A05(C16t.FIELD_NAME, c16l, c17r);
            c16l.A01.A01(((AnonymousClass162) c17r)._value);
            return;
        }
        C16i c16i = (C16i) this;
        int A01 = ((C16c) c16i).A01.A01(((AnonymousClass162) c17r)._value);
        if (A01 == 4) {
            throw new AnonymousClass134("Can not write a field name, expecting a value");
        }
        boolean A1M = C0S9.A1M(A01);
        C17y c17y = ((C16d) c16i).A00;
        if (c17y != null) {
            C16h c16h = (C16h) c17y;
            if (A1M) {
                c16i.A0K(',');
            }
            c16h._objectIndenter.A6z(c16i, c16h.A00);
            char[] A1L = c17r.A1L();
            if (!c16i.A0e(AnonymousClass171.QUOTE_FIELD_NAMES)) {
                c16i.A0b(A1L, A1L.length);
                return;
            }
            int i2 = c16i.A02;
            i = c16i.A00;
            if (i2 >= i) {
                C16i.A08(c16i);
            }
            c = C16i.A04(c16i);
            c16i.A0b(A1L, A1L.length);
        } else {
            int i3 = c16i.A02 + 1;
            i = c16i.A00;
            if (i3 >= i) {
                C16i.A08(c16i);
            }
            if (A1M) {
                char[] cArr = c16i.A03;
                int i4 = c16i.A02;
                c16i.A02 = i4 + 1;
                cArr[i4] = ',';
            }
            char[] A1L2 = c17r.A1L();
            if (!c16i.A0e(AnonymousClass171.QUOTE_FIELD_NAMES)) {
                c16i.A0b(A1L2, A1L2.length);
                return;
            }
            char[] cArr2 = c16i.A03;
            int i5 = c16i.A02;
            int i6 = i5 + 1;
            c16i.A02 = i6;
            c = '\"';
            cArr2[i5] = '\"';
            int length = A1L2.length;
            if (i6 + length + 1 < i) {
                System.arraycopy(A1L2, 0, cArr2, i6, length);
                int i7 = c16i.A02 + length;
                c16i.A02 = i7;
                char[] cArr3 = c16i.A03;
                c16i.A02 = i7 + 1;
                cArr3[i7] = '\"';
                return;
            }
            c16i.A0b(A1L2, length);
        }
        if (c16i.A02 >= i) {
            C16i.A08(c16i);
        }
        C16i.A09(c16i, c);
    }

    public final void A0R(C17R c17r) {
        if (this instanceof C16l) {
            C16l c16l = (C16l) this;
            if (c17r == null) {
                c16l.A0H();
                return;
            } else {
                C16l.A05(C16t.VALUE_STRING, c16l, c17r);
                return;
            }
        }
        C16i c16i = (C16i) this;
        c16i.A0d("write text value");
        int i = c16i.A02;
        int i2 = c16i.A00;
        if (i >= i2) {
            C16i.A08(c16i);
        }
        char A04 = C16i.A04(c16i);
        char[] A1L = c17r.A1L();
        int length = A1L.length;
        if (length < 32) {
            if (length > i2 - c16i.A02) {
                C16i.A08(c16i);
            }
            A03(c16i, A1L, 0, length);
        } else {
            C16i.A08(c16i);
            c16i.A05.write(A1L, 0, length);
        }
        if (c16i.A02 >= i2) {
            C16i.A08(c16i);
        }
        C16i.A09(c16i, A04);
    }

    public final void A0S(Object obj) {
        boolean z;
        long j;
        int i;
        short byteValue;
        if (this instanceof C16l) {
            C16l.A05(C16t.VALUE_EMBEDDED_OBJECT, (C16l) this, obj);
            return;
        }
        C16c c16c = (C16c) this;
        if (obj == null) {
            c16c.A0H();
            return;
        }
        AbstractC137717s abstractC137717s = c16c.A00;
        if (abstractC137717s == null) {
            if (obj instanceof String) {
                c16c.A0W((String) obj);
                return;
            }
            if (!(obj instanceof Number)) {
                if (obj instanceof byte[]) {
                    byte[] bArr = (byte[]) obj;
                    c16c.A0P(C16f.A01, bArr, bArr.length);
                    return;
                }
                if (obj instanceof Boolean) {
                    z = C0S9.A1S(obj);
                } else if (obj instanceof AtomicBoolean) {
                    z = ((AtomicBoolean) obj).get();
                }
                c16c.A0a(z);
                return;
            }
            Number number = (Number) obj;
            if (!(number instanceof Integer)) {
                if (!(number instanceof Long)) {
                    if (number instanceof Double) {
                        c16c.A0L(number.doubleValue());
                        return;
                    }
                    if (number instanceof Float) {
                        c16c.A0M(number.floatValue());
                        return;
                    }
                    if (number instanceof Short) {
                        byteValue = number.shortValue();
                    } else if (number instanceof Byte) {
                        byteValue = number.byteValue();
                    } else if (number instanceof BigInteger) {
                        c16c.A0Y((BigInteger) number);
                        return;
                    } else if (number instanceof BigDecimal) {
                        c16c.A0X((BigDecimal) number);
                        return;
                    } else if (number instanceof AtomicInteger) {
                        i = ((AtomicInteger) number).get();
                    } else if (number instanceof AtomicLong) {
                        j = ((AtomicLong) number).get();
                    }
                    c16c.A0Z(byteValue);
                    return;
                }
                j = number.longValue();
                c16c.A0O(j);
                return;
            }
            i = number.intValue();
            c16c.A0N(i);
            return;
            throw AnonymousClass000.A0A(AnonymousClass002.A07("No ObjectCodec defined for the generator, can only serialize simple wrapper types (type passed ", AnonymousClass000.A0C(obj), ")"));
        }
        C17E c17e = (C17E) abstractC137717s;
        C13931Am c13931Am = c17e._serializationConfig;
        if (c13931Am.A07(C18x.INDENT_OUTPUT) && ((C16d) c16c).A00 == null) {
            ((C16d) c16c).A00 = new C16h();
        }
        if (!c13931Am.A07(C18x.CLOSE_CLOSEABLE) || !(obj instanceof Closeable)) {
            c17e._serializerProvider.A0H(c13931Am, c17e._serializerFactory).A0I(c16c, obj);
            if (c13931Am.A07(C18x.FLUSH_AFTER_WRITE_VALUE)) {
                c16c.flush();
                return;
            }
            return;
        }
        Closeable closeable = (Closeable) obj;
        try {
            c17e._serializerProvider.A0H(c13931Am, c17e._serializerFactory).A0I(c16c, obj);
            if (c13931Am.A07(C18x.FLUSH_AFTER_WRITE_VALUE)) {
                c16c.flush();
            }
            try {
                closeable.close();
            } catch (Throwable th) {
                throw th;
            }
        } finally {
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:33:0x007e, code lost:
    
        if (r4.A0e(X.AnonymousClass171.QUOTE_FIELD_NAMES) == false) goto L32;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0T(java.lang.String r5) {
        /*
            r4 = this;
            boolean r0 = r4 instanceof X.C16l
            if (r0 == 0) goto L11
            X.16l r4 = (X.C16l) r4
            X.16t r0 = X.C16t.FIELD_NAME
            X.C16l.A05(r0, r4, r5)
            X.16x r0 = r4.A01
            r0.A01(r5)
            return
        L11:
            X.16i r4 = (X.C16i) r4
            X.16x r0 = r4.A01
            int r1 = r0.A01(r5)
            r0 = 4
            if (r1 != r0) goto L24
            java.lang.String r1 = "Can not write a field name, expecting a value"
            X.134 r0 = new X.134
            r0.<init>(r1)
            throw r0
        L24:
            boolean r1 = X.C0S9.A1M(r1)
            X.17y r2 = r4.A00
            if (r2 == 0) goto L5f
            X.16h r2 = (X.C16h) r2
            if (r1 == 0) goto L35
            r0 = 44
            r4.A0K(r0)
        L35:
            X.17Q r1 = r2._objectIndenter
            int r0 = r2.A00
            r1.A6z(r4, r0)
            X.171 r0 = X.AnonymousClass171.QUOTE_FIELD_NAMES
            boolean r0 = r4.A0e(r0)
            if (r0 == 0) goto L80
            int r0 = r4.A02
            int r3 = r4.A00
            if (r0 < r3) goto L4d
            X.C16i.A08(r4)
        L4d:
            char r1 = X.C16i.A04(r4)
            X.C16i.A0C(r4, r5)
            int r0 = r4.A02
            if (r0 < r3) goto L5b
            X.C16i.A08(r4)
        L5b:
            X.C16i.A09(r4, r1)
            return
        L5f:
            int r0 = r4.A02
            int r0 = r0 + 1
            int r3 = r4.A00
            if (r0 < r3) goto L6a
            X.C16i.A08(r4)
        L6a:
            if (r1 == 0) goto L78
            char[] r2 = r4.A03
            int r1 = r4.A02
            int r0 = r1 + 1
            r4.A02 = r0
            r0 = 44
            r2[r1] = r0
        L78:
            X.171 r0 = X.AnonymousClass171.QUOTE_FIELD_NAMES
            boolean r0 = r4.A0e(r0)
            if (r0 != 0) goto L4d
        L80:
            X.C16i.A0C(r4, r5)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16d.A0T(java.lang.String):void");
    }

    public final void A0U(String str) {
        if (this instanceof C16l) {
            C16l.A05(C16t.VALUE_NUMBER_FLOAT, (C16l) this, str);
            return;
        }
        C16i c16i = (C16i) this;
        c16i.A0d("write number");
        if (((C16c) c16i).A02) {
            C16i.A0B(c16i, str);
        } else {
            c16i.A0V(str);
        }
    }

    public final void A0V(String str) {
        int i;
        if (this instanceof C16l) {
            throw C0SA.A0R("Called operation not supported for TokenBuffer");
        }
        C16i c16i = (C16i) this;
        int length = str.length();
        int i2 = c16i.A00;
        int i3 = c16i.A02;
        int i4 = i2 - i3;
        if (i4 == 0) {
            C16i.A08(c16i);
            i3 = c16i.A02;
            i4 = i2 - i3;
        }
        if (i4 >= length) {
            str.getChars(0, length, c16i.A03, i3);
            i = c16i.A02 + length;
        } else {
            str.getChars(0, i4, c16i.A03, i3);
            c16i.A02 += i4;
            C16i.A08(c16i);
            i = length - i4;
            while (i > i2) {
                int i5 = i4 + i2;
                str.getChars(i4, i5, c16i.A03, 0);
                c16i.A01 = 0;
                c16i.A02 = i2;
                C16i.A08(c16i);
                i -= i2;
                i4 = i5;
            }
            str.getChars(i4, i4 + i, c16i.A03, 0);
            c16i.A01 = 0;
        }
        c16i.A02 = i;
    }

    public final void A0W(String str) {
        if (this instanceof C16l) {
            C16l c16l = (C16l) this;
            if (str == null) {
                c16l.A0H();
                return;
            } else {
                C16l.A05(C16t.VALUE_STRING, c16l, str);
                return;
            }
        }
        C16i c16i = (C16i) this;
        c16i.A0d("write text value");
        if (str == null) {
            C16i.A07(c16i);
            return;
        }
        int i = c16i.A02;
        int i2 = c16i.A00;
        if (i >= i2) {
            C16i.A08(c16i);
        }
        char A04 = C16i.A04(c16i);
        C16i.A0C(c16i, str);
        if (c16i.A02 >= i2) {
            C16i.A08(c16i);
        }
        C16i.A09(c16i, A04);
    }

    public final void A0X(BigDecimal bigDecimal) {
        if (this instanceof C16l) {
            C16l c16l = (C16l) this;
            if (bigDecimal == null) {
                c16l.A0H();
                return;
            } else {
                C16l.A05(C16t.VALUE_NUMBER_FLOAT, c16l, bigDecimal);
                return;
            }
        }
        C16i c16i = (C16i) this;
        c16i.A0d("write number");
        if (bigDecimal == null) {
            C16i.A07(c16i);
        } else if (((C16c) c16i).A02) {
            C16i.A0B(c16i, bigDecimal);
        } else {
            c16i.A0V(bigDecimal.toString());
        }
    }

    public final void A0Y(BigInteger bigInteger) {
        if (this instanceof C16l) {
            C16l c16l = (C16l) this;
            if (bigInteger == null) {
                c16l.A0H();
                return;
            } else {
                C16l.A05(C16t.VALUE_NUMBER_INT, c16l, bigInteger);
                return;
            }
        }
        C16i c16i = (C16i) this;
        c16i.A0d("write number");
        if (bigInteger == null) {
            C16i.A07(c16i);
        } else if (((C16c) c16i).A02) {
            C16i.A0B(c16i, bigInteger);
        } else {
            c16i.A0V(bigInteger.toString());
        }
    }

    public final void A0Z(short s) {
        if (this instanceof C16l) {
            C16l.A05(C16t.VALUE_NUMBER_INT, (C16l) this, Short.valueOf(s));
            return;
        }
        C16i c16i = (C16i) this;
        c16i.A0d("write number");
        if (!((C16c) c16i).A02) {
            C16c.A00(c16i, c16i.A02 + 6);
            c16i.A02 = C12660zU.A00(c16i.A03, s, c16i.A02);
            return;
        }
        C16c.A00(c16i, c16i.A02 + 8);
        char[] cArr = c16i.A03;
        int i = c16i.A02;
        int i2 = i + 1;
        c16i.A02 = i2;
        cArr[i] = '\"';
        int A00 = C12660zU.A00(cArr, s, i2);
        c16i.A02 = A00;
        char[] cArr2 = c16i.A03;
        c16i.A02 = A00 + 1;
        cArr2[A00] = '\"';
    }

    public final void A0a(boolean z) {
        int i;
        char c;
        if (this instanceof C16l) {
            C16l.A04(z ? C16t.VALUE_TRUE : C16t.VALUE_FALSE, (C16l) this);
            return;
        }
        C16i c16i = (C16i) this;
        c16i.A0d("write boolean value");
        C16c.A00(c16i, c16i.A02 + 5);
        int i2 = c16i.A02;
        char[] cArr = c16i.A03;
        if (z) {
            cArr[i2] = 't';
            int i3 = i2 + 1;
            cArr[i3] = 'r';
            i = i3 + 1;
            c = 'u';
        } else {
            cArr[i2] = 'f';
            int i4 = i2 + 1;
            cArr[i4] = 'a';
            int i5 = i4 + 1;
            cArr[i5] = 'l';
            i = i5 + 1;
            c = 's';
        }
        cArr[i] = c;
        int i6 = i + 1;
        cArr[i6] = 'e';
        c16i.A02 = i6 + 1;
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x003b A[EDGE_INSN: B:20:0x003b->B:21:0x003b BREAK  A[LOOP:1: B:14:0x0033->B:37:?], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:37:? A[LOOP:1: B:14:0x0033->B:37:?, LOOP_END, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0c(char[] r11, int r12, int r13) {
        /*
            r10 = this;
            boolean r0 = r10 instanceof X.C16l
            if (r0 == 0) goto Ld
            java.lang.String r0 = new java.lang.String
            r0.<init>(r11, r12, r13)
            r10.A0W(r0)
            return
        Ld:
            X.16i r10 = (X.C16i) r10
            java.lang.String r0 = "write text value"
            r10.A0d(r0)
            int r0 = r10.A02
            int r5 = r10.A00
            if (r0 < r5) goto L1d
            X.C16i.A08(r10)
        L1d:
            char r4 = X.C16i.A04(r10)
            int r9 = r10.A00
            int r13 = r13 + r12
            if (r9 == 0) goto L68
            int[] r8 = r10.A02
            int r1 = r8.length
            int r0 = r9 + 1
            int r7 = java.lang.Math.min(r1, r0)
            r6 = 0
        L30:
            if (r12 >= r13) goto La3
            r3 = r12
        L33:
            char r2 = r11[r3]
            if (r2 >= r7) goto L5f
            r6 = r8[r2]
            if (r6 == 0) goto L63
        L3b:
            int r1 = r3 - r12
            r0 = 32
            if (r1 >= r0) goto L56
            int r0 = r10.A02
            int r0 = r0 + r1
            if (r0 <= r5) goto L49
            X.C16i.A08(r10)
        L49:
            if (r1 <= 0) goto L4e
            A03(r10, r11, r12, r1)
        L4e:
            if (r3 >= r13) goto La3
            int r12 = r3 + 1
            X.C16i.A0A(r10, r2, r6)
            goto L30
        L56:
            X.C16i.A08(r10)
            java.io.Writer r0 = r10.A05
            r0.write(r11, r12, r1)
            goto L4e
        L5f:
            if (r2 <= r9) goto L63
            r6 = -1
            goto L3b
        L63:
            int r3 = r3 + 1
            if (r3 < r13) goto L33
            goto L3b
        L68:
            int[] r3 = r10.A02
            int r2 = r3.length
        L6b:
            if (r12 >= r13) goto La3
            r6 = r12
        L6e:
            char r0 = r11[r6]
            if (r0 >= r2) goto L9e
            r0 = r3[r0]
            if (r0 == 0) goto L9e
        L76:
            int r1 = r6 - r12
            r0 = 32
            if (r1 >= r0) goto L95
            int r0 = r10.A02
            int r0 = r0 + r1
            if (r0 <= r5) goto L84
            X.C16i.A08(r10)
        L84:
            if (r1 <= 0) goto L89
            A03(r10, r11, r12, r1)
        L89:
            if (r6 >= r13) goto La3
            int r12 = r6 + 1
            char r1 = r11[r6]
            r0 = r3[r1]
            X.C16i.A0A(r10, r1, r0)
            goto L6b
        L95:
            X.C16i.A08(r10)
            java.io.Writer r0 = r10.A05
            r0.write(r11, r12, r1)
            goto L89
        L9e:
            int r6 = r6 + 1
            if (r6 < r13) goto L6e
            goto L76
        La3:
            int r0 = r10.A02
            if (r0 < r5) goto Laa
            X.C16i.A08(r10)
        Laa:
            X.C16i.A09(r10, r4)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16d.A0c(char[], int, int):void");
    }

    public static C16l A02(C16n c16n) {
        return new C16l(c16n.A0U());
    }

    public void flush() {
    }
}
