package kotlin;

import com.facebook.acra.LogCatCollector;
import java.io.Closeable;
import java.io.Flushable;
import java.io.IOException;
import java.io.Writer;

/* renamed from: X.0CB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CB implements Closeable, Flushable {
    public static final String[] A07;
    public static final String[] A08;
    public int A00;
    public boolean A01;
    public boolean A02;
    public boolean A03;
    public int[] A04;
    public String A05;
    public final Writer A06;

    public final void A05() throws IOException {
        A03(this, "]", 1, 2);
    }

    static {
        String[] strArr = new String[128];
        A08 = strArr;
        int i = 0;
        do {
            strArr[i] = String.format("\\u%04x", AnonymousClass001.A1a(i));
            i++;
        } while (i <= 31);
        strArr[34] = "\\\"";
        strArr[92] = "\\\\";
        strArr[9] = "\\t";
        strArr[8] = "\\b";
        strArr[10] = LogCatCollector.COMPRESS_NEWLINE;
        strArr[13] = "\\r";
        strArr[12] = "\\f";
        String[] strArr2 = (String[]) strArr.clone();
        A07 = strArr2;
        strArr2[60] = "\\u003c";
        strArr2[62] = "\\u003e";
        strArr2[38] = "\\u0026";
        strArr2[61] = "\\u003d";
        strArr2[39] = "\\u0027";
    }

    public static void A00(C0CB c0cb) throws IOException {
        String str;
        int i = c0cb.A00;
        if (i != 0) {
            int[] iArr = c0cb.A04;
            int i2 = i - 1;
            int i3 = iArr[i2];
            if (i3 == 1) {
                iArr[i2] = 2;
                return;
            }
            if (i3 == 2) {
                c0cb.A06.append(',');
                return;
            }
            if (i3 == 4) {
                c0cb.A06.append((CharSequence) ":");
                c0cb.A04[c0cb.A00 - 1] = 5;
                return;
            }
            if (i3 != 6) {
                if (i3 != 7) {
                    str = "Nesting problem.";
                } else if (!c0cb.A02) {
                    str = "JSON must have only one top-level value.";
                }
            }
            iArr[i2] = 7;
            return;
        }
        str = "JsonWriter is closed.";
        throw AnonymousClass001.A0N(str);
    }

    public static void A01(C0CB c0cb) throws IOException {
        String str;
        if (c0cb.A05 != null) {
            int i = c0cb.A00;
            if (i != 0) {
                int i2 = c0cb.A04[i - 1];
                if (i2 == 5) {
                    c0cb.A06.write(44);
                } else {
                    str = i2 != 3 ? "Nesting problem." : "JsonWriter is closed.";
                }
                c0cb.A04[c0cb.A00 - 1] = 4;
                c0cb.A04(c0cb.A05);
                c0cb.A05 = null;
                return;
            }
            throw AnonymousClass001.A0N(str);
        }
    }

    public static void A03(C0CB c0cb, String str, int i, int i2) throws IOException {
        String str2;
        int i3 = c0cb.A00;
        if (i3 != 0) {
            int i4 = i3 - 1;
            int i5 = c0cb.A04[i4];
            if (i5 == i2 || i5 == i) {
                String str3 = c0cb.A05;
                if (str3 == null) {
                    c0cb.A00 = i4;
                    c0cb.A06.write(str);
                    return;
                }
                str2 = AnonymousClass001.A0Z(str3, AnonymousClass001.A0i("Dangling name: "));
            } else {
                str2 = "Nesting problem.";
            }
        } else {
            str2 = "JsonWriter is closed.";
        }
        throw AnonymousClass001.A0N(str2);
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x002c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A04(java.lang.String r9) throws java.io.IOException {
        /*
            r8 = this;
            boolean r0 = r8.A01
            if (r0 == 0) goto L3e
            java.lang.String[] r7 = kotlin.C0CB.A07
        L6:
            java.io.Writer r6 = r8.A06
            java.lang.String r5 = "\""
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
            java.lang.String[] r7 = kotlin.C0CB.A08
            goto L6
        L41:
            if (r2 >= r4) goto L47
            int r4 = r4 - r2
            r6.write(r9, r2, r4)
        L47:
            r6.write(r5)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0CB.A04(java.lang.String):void");
    }

    public final void A06() throws IOException {
        if (this.A05 != null) {
            if (!this.A03) {
                this.A05 = null;
                return;
            }
            A01(this);
        }
        A00(this);
        this.A06.write("null");
    }

    public final void A08(Number number) throws IOException {
        if (number == null) {
            A06();
            return;
        }
        A01(this);
        String obj = number.toString();
        if (!this.A02 && (obj.equals("-Infinity") || obj.equals("Infinity") || obj.equals("NaN"))) {
            throw AnonymousClass001.A0M(AnonymousClass001.A0Y("Numeric values must be finite, but was ", number));
        }
        A00(this);
        this.A06.append((CharSequence) obj);
    }

    public final void A09(String str) throws IOException {
        if (str == null) {
            throw AnonymousClass001.A0O("name == null");
        }
        if (this.A05 != null) {
            throw AnonymousClass002.A03();
        }
        if (this.A00 == 0) {
            throw AnonymousClass001.A0N("JsonWriter is closed.");
        }
        this.A05 = str;
    }

    public final void A0A(String str) throws IOException {
        if (str == null) {
            A06();
            return;
        }
        A01(this);
        A00(this);
        A04(str);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A06.close();
        int i = this.A00;
        if (i > 1 || (i == 1 && this.A04[0] != 7)) {
            throw AnonymousClass001.A0J("Incomplete document");
        }
        this.A00 = 0;
    }

    @Override // java.io.Flushable
    public final void flush() throws IOException {
        if (this.A00 == 0) {
            throw AnonymousClass001.A0N("JsonWriter is closed.");
        }
        this.A06.flush();
    }

    public C0CB(Writer writer) {
        int[] iArr = new int[32];
        this.A04 = iArr;
        this.A00 = 0;
        this.A00 = 1;
        iArr[0] = 6;
        this.A03 = true;
        this.A06 = writer;
    }

    public static void A02(C0CB c0cb, String str, int i) throws IOException {
        A00(c0cb);
        int i2 = c0cb.A00;
        int[] iArr = c0cb.A04;
        if (i2 == iArr.length) {
            int[] iArr2 = new int[i2 << 1];
            System.arraycopy(iArr, 0, iArr2, 0, i2);
            c0cb.A04 = iArr2;
            iArr = iArr2;
        }
        int i3 = c0cb.A00;
        c0cb.A00 = i3 + 1;
        iArr[i3] = i;
        c0cb.A06.write(str);
    }

    public final void A07(long j) throws IOException {
        A01(this);
        A00(this);
        this.A06.write(Long.toString(j));
    }
}
