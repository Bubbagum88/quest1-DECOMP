package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.io.Closeable;
import java.io.Flushable;
import java.io.IOException;
import java.io.Writer;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.Arrays;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;
import java.util.regex.Pattern;

/* renamed from: X.1YU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1YU implements Closeable, Flushable {
    public static final Pattern A0B = Pattern.compile("-?(?:0|[1-9][0-9]*)(?:\\.[0-9]+)?(?:[eE][-+]?[0-9]+)?");
    public static final String[] A0C;
    public static final String[] A0D;
    public int A00;
    public C1YV A01;
    public Integer A02;
    public String A03;
    public String A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;
    public int[] A08;
    public String A09;
    public final Writer A0A;

    static {
        String[] strArr = new String[128];
        A0D = strArr;
        int i = 0;
        do {
            strArr[i] = String.format("\\u%04x", AnonymousClass001.A1Y(i));
            i++;
        } while (i <= 31);
        strArr[34] = "\\\"";
        strArr[92] = "\\\\";
        strArr[9] = "\\t";
        strArr[8] = "\\b";
        strArr[10] = "\\n";
        strArr[13] = "\\r";
        strArr[12] = "\\f";
        String[] strArr2 = (String[]) strArr.clone();
        A0C = strArr2;
        strArr2[60] = "\\u003c";
        strArr2[62] = "\\u003e";
        strArr2[38] = "\\u0026";
        strArr2[61] = "\\u003d";
        strArr2[39] = "\\u0027";
    }

    public C1YU(Writer writer) {
        int[] iArr = new int[32];
        this.A08 = iArr;
        this.A00 = 0;
        this.A00 = 1;
        iArr[0] = 6;
        this.A02 = C1VU.A01;
        this.A06 = true;
        this.A0A = writer;
        this.A01 = C1YV.A02;
        this.A04 = InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1;
        this.A03 = ":";
        this.A07 = "".isEmpty();
    }

    private void A00() throws IOException {
        if (this.A07) {
            return;
        }
        Writer writer = this.A0A;
        writer.write(this.A01.A01);
        int i = this.A00;
        for (int i2 = 1; i2 < i; i2++) {
            writer.write(this.A01.A00);
        }
    }

    public static void A01(C1YU c1yu) {
        int i;
        int i2 = c1yu.A00;
        if (i2 == 0) {
            throw AnonymousClass000.A0Y("JsonWriter is closed.");
        }
        int[] iArr = c1yu.A08;
        int i3 = i2 - 1;
        int i4 = iArr[i3];
        if (i4 == 1) {
            iArr[i3] = 2;
        } else {
            if (i4 != 2) {
                if (i4 != 4) {
                    i = 7;
                    if (i4 != 6) {
                        if (i4 != 7) {
                            throw new IllegalStateException("Nesting problem.");
                        }
                        if (c1yu.A02 != C1VU.A00) {
                            throw new IllegalStateException("JSON must have only one top-level value.");
                        }
                    }
                } else {
                    c1yu.A0A.append((CharSequence) ":");
                    i = 5;
                }
                c1yu.A08[c1yu.A00 - 1] = i;
                return;
            }
            c1yu.A0A.append((CharSequence) InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
        }
        c1yu.A00();
    }

    public static void A02(C1YU c1yu) {
        if (c1yu.A09 != null) {
            int i = c1yu.A00;
            if (i == 0) {
                throw AnonymousClass000.A0Y("JsonWriter is closed.");
            }
            int i2 = c1yu.A08[i - 1];
            if (i2 == 5) {
                c1yu.A0A.write(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
            } else if (i2 != 3) {
                throw new IllegalStateException("Nesting problem.");
            }
            c1yu.A00();
            c1yu.A08[c1yu.A00 - 1] = 4;
            c1yu.A05(c1yu.A09);
            c1yu.A09 = null;
        }
    }

    public static void A03(C1YU c1yu, char c, int i) {
        A01(c1yu);
        int i2 = c1yu.A00;
        int[] iArrCopyOf = c1yu.A08;
        if (i2 == iArrCopyOf.length) {
            iArrCopyOf = Arrays.copyOf(iArrCopyOf, i2 * 2);
            c1yu.A08 = iArrCopyOf;
        }
        int i3 = c1yu.A00;
        c1yu.A00 = i3 + 1;
        iArrCopyOf[i3] = i;
        c1yu.A0A.write(c);
    }

    public static void A04(C1YU c1yu, char c, int i, int i2) {
        int i3 = c1yu.A00;
        if (i3 == 0) {
            throw AnonymousClass000.A0Y("JsonWriter is closed.");
        }
        int i4 = i3 - 1;
        int i5 = c1yu.A08[i4];
        if (i5 != i2 && i5 != i) {
            throw AnonymousClass000.A0Y("Nesting problem.");
        }
        String str = c1yu.A09;
        if (str != null) {
            throw AbstractC10410d4.A06("Dangling name: ", str);
        }
        c1yu.A00 = i4;
        if (i5 == i2) {
            c1yu.A00();
        }
        c1yu.A0A.write(c);
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x002c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A05(java.lang.String r9) throws java.io.IOException {
        /*
            r8 = this;
            boolean r0 = r8.A05
            if (r0 == 0) goto L3e
            java.lang.String[] r7 = X.C1YU.A0C
        L6:
            java.io.Writer r6 = r8.A0A
            r5 = 34
            r6.write(r5)
            int r4 = r9.length()
            r3 = 0
            r2 = 0
        L13:
            if (r3 >= r4) goto L41
            char r1 = r9.charAt(r3)
            r0 = 128(0x80, float:1.8E-43)
            if (r1 >= r0) goto L24
            r1 = r7[r1]
            if (r1 != 0) goto L2a
        L21:
            int r3 = r3 + 1
            goto L13
        L24:
            r0 = 8232(0x2028, float:1.1535E-41)
            if (r1 != r0) goto L37
            java.lang.String r1 = "\\u2028"
        L2a:
            if (r2 >= r3) goto L31
            int r0 = r3 - r2
            r6.write(r9, r2, r0)
        L31:
            r6.write(r1)
            int r2 = r3 + 1
            goto L21
        L37:
            r0 = 8233(0x2029, float:1.1537E-41)
            if (r1 != r0) goto L21
            java.lang.String r1 = "\\u2029"
            goto L2a
        L3e:
            java.lang.String[] r7 = X.C1YU.A0D
            goto L6
        L41:
            if (r2 >= r4) goto L47
            int r4 = r4 - r2
            r6.write(r9, r2, r4)
        L47:
            r6.write(r5)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1YU.A05(java.lang.String):void");
    }

    public final void A06() {
        if (this.A09 != null) {
            if (!this.A06) {
                this.A09 = null;
                return;
            }
            A02(this);
        }
        A01(this);
        this.A0A.write("null");
    }

    public final void A07(long j) {
        A02(this);
        A01(this);
        this.A0A.write(Long.toString(j));
    }

    public final void A08(Number number) {
        if (number == null) {
            A06();
            return;
        }
        A02(this);
        String string = number.toString();
        Class<?> cls = number.getClass();
        if (cls != Integer.class && cls != Long.class && cls != Byte.class && cls != Short.class && cls != BigDecimal.class && cls != BigInteger.class && cls != AtomicInteger.class && cls != AtomicLong.class) {
            if (string.equals("-Infinity") || string.equals("Infinity") || string.equals("NaN")) {
                if (this.A02 != C1VU.A00) {
                    throw new IllegalArgumentException(AbstractC10410d4.A0G("Numeric values must be finite, but was ", string));
                }
            } else if (cls != Float.class && cls != Double.class && !A0B.matcher(string).matches()) {
                StringBuilder sb = new StringBuilder("String created by ");
                sb.append(cls);
                sb.append(" is not a valid JSON number: ");
                sb.append(string);
                throw new IllegalArgumentException(sb.toString());
            }
        }
        A01(this);
        this.A0A.append((CharSequence) string);
    }

    public final void A09(String str) {
        if (str == null) {
            throw new NullPointerException("name == null");
        }
        if (this.A09 != null) {
            throw new IllegalStateException("Already wrote a name, expecting a value.");
        }
        int i = this.A00;
        if (i == 0) {
            throw AnonymousClass000.A0Y("JsonWriter is closed.");
        }
        int i2 = this.A08[i - 1];
        if (i2 != 3 && i2 != 5) {
            throw new IllegalStateException("Please begin an object before writing a name.");
        }
        this.A09 = str;
    }

    public final void A0A(String str) {
        if (str == null) {
            A06();
            return;
        }
        A02(this);
        A01(this);
        A05(str);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A0A.close();
        int i = this.A00;
        if (i > 1 || (i == 1 && this.A08[0] != 7)) {
            throw AnonymousClass000.A0T("Incomplete document");
        }
        this.A00 = 0;
    }

    @Override // java.io.Flushable
    public final void flush() throws IOException {
        if (this.A00 == 0) {
            throw AnonymousClass000.A0Y("JsonWriter is closed.");
        }
        this.A0A.flush();
    }
}
