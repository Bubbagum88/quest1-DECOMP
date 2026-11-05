package kotlin;

import com.facebook.FacebookSdk;
import com.facebook.acra.LogCatCollector;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.io.Closeable;
import java.io.Flushable;
import java.io.IOException;
import java.io.Writer;

/* renamed from: X.03Y, reason: invalid class name */
/* loaded from: classes.dex */
public class C03Y implements Closeable, Flushable {
    public static final String[] A07;
    public static final String[] A08;
    public int A00;
    public boolean A01;
    public boolean A02;
    public boolean A03;
    public int[] A04;
    public String A05;
    public final Writer A06;

    public C03Y A07() throws IOException {
        A04("]", 1, 2);
        return this;
    }

    public C03Y A08() throws IOException {
        A04("}", 3, 5);
        return this;
    }

    static {
        String[] strArr = new String[FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE];
        A08 = strArr;
        int i = 0;
        do {
            Object[] objArrA08 = AnonymousClass001.A08();
            AnonymousClass000.A1G(objArrA08, i, 0);
            strArr[i] = String.format("\\u%04x", objArrA08);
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

    private void A00() throws IOException {
        String str;
        int i = this.A00;
        if (i != 0) {
            int[] iArr = this.A04;
            int i2 = i - 1;
            int i3 = iArr[i2];
            if (i3 == 1) {
                iArr[i2] = 2;
                return;
            }
            if (i3 == 2) {
                this.A06.append(',');
                return;
            }
            if (i3 == 4) {
                this.A06.append((CharSequence) ":");
                this.A04[this.A00 - 1] = 5;
                return;
            }
            if (i3 != 6) {
                if (i3 != 7) {
                    str = "Nesting problem.";
                } else if (!this.A02) {
                    str = "JSON must have only one top-level value.";
                }
            }
            iArr[i2] = 7;
            return;
        }
        str = "JsonWriter is closed.";
        throw AnonymousClass000.A0J(str);
    }

    private void A01() throws IOException {
        String str;
        if (this.A05 != null) {
            int i = this.A00;
            if (i != 0) {
                int i2 = this.A04[i - 1];
                if (i2 == 5) {
                    this.A06.write(44);
                } else {
                    str = i2 != 3 ? "Nesting problem." : "JsonWriter is closed.";
                }
                this.A04[this.A00 - 1] = 4;
                A02(this.A05);
                this.A05 = null;
                return;
            }
            throw AnonymousClass000.A0J(str);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x002c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A02(java.lang.String r9) throws java.io.IOException {
        /*
            r8 = this;
            boolean r0 = r8.A01
            if (r0 == 0) goto L3e
            java.lang.String[] r7 = kotlin.C03Y.A07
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
            java.lang.String[] r7 = kotlin.C03Y.A08
            goto L6
        L41:
            if (r2 >= r4) goto L47
            int r4 = r4 - r2
            r6.write(r9, r2, r4)
        L47:
            r6.write(r5)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03Y.A02(java.lang.String):void");
    }

    private void A04(String str, int i, int i2) throws IOException {
        String strA0U;
        int i3 = this.A00;
        if (i3 != 0) {
            int i4 = i3 - 1;
            int i5 = this.A04[i4];
            if (i5 == i2 || i5 == i) {
                String str2 = this.A05;
                if (str2 == null) {
                    this.A00 = i4;
                    this.A06.write(str);
                    return;
                }
                strA0U = AnonymousClass000.A0U(str2, AnonymousClass000.A0e("Dangling name: "));
            } else {
                strA0U = "Nesting problem.";
            }
        } else {
            strA0U = "JsonWriter is closed.";
        }
        throw AnonymousClass000.A0J(strA0U);
    }

    public C03Y A09() throws IOException {
        if (this.A05 != null) {
            if (!this.A03) {
                this.A05 = null;
                return this;
            }
            A01();
        }
        A00();
        this.A06.write(OculusUserAgent.nullString);
        return this;
    }

    public C03Y A0B(Boolean bool) throws IOException {
        if (bool == null) {
            A09();
            return this;
        }
        A01();
        A00();
        this.A06.write(bool.booleanValue() ? "true" : "false");
        return this;
    }

    public C03Y A0C(Number number) throws IOException {
        if (number == null) {
            A09();
            return this;
        }
        A01();
        String string = number.toString();
        if (!this.A02 && (string.equals("-Infinity") || string.equals("Infinity") || string.equals("NaN"))) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Numeric values must be finite, but was ", number));
        }
        A00();
        this.A06.append((CharSequence) string);
        return this;
    }

    public C03Y A0D(String str) throws IOException {
        if (str == null) {
            throw AnonymousClass000.A0K("name == null");
        }
        if (this.A05 != null) {
            throw AnonymousClass000.A0I();
        }
        if (this.A00 == 0) {
            throw AnonymousClass000.A0J("JsonWriter is closed.");
        }
        this.A05 = str;
        return this;
    }

    public C03Y A0E(String str) throws IOException {
        if (str == null) {
            A09();
            return this;
        }
        A01();
        A00();
        A02(str);
        return this;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        this.A06.close();
        int i = this.A00;
        if (i > 1 || (i == 1 && this.A04[0] != 7)) {
            throw AnonymousClass000.A0E("Incomplete document");
        }
        this.A00 = 0;
    }

    @Override // java.io.Flushable
    public void flush() throws IOException {
        if (this.A00 == 0) {
            throw AnonymousClass000.A0J("JsonWriter is closed.");
        }
        this.A06.flush();
    }

    public C03Y(Writer writer) {
        int[] iArr = new int[32];
        this.A04 = iArr;
        this.A00 = 0;
        this.A00 = 1;
        iArr[0] = 6;
        this.A03 = true;
        this.A06 = writer;
    }

    private void A03(String str, int i) throws IOException {
        A00();
        int i2 = this.A00;
        int[] iArr = this.A04;
        if (i2 == iArr.length) {
            int[] iArr2 = new int[i2 << 1];
            System.arraycopy(iArr, 0, iArr2, 0, i2);
            this.A04 = iArr2;
            iArr = iArr2;
        }
        int i3 = this.A00;
        this.A00 = i3 + 1;
        iArr[i3] = i;
        this.A06.write(str);
    }

    public C03Y A05() throws IOException {
        A01();
        A03("[", 1);
        return this;
    }

    public C03Y A06() throws IOException {
        A01();
        A03("{", 3);
        return this;
    }

    public C03Y A0A(long j) throws IOException {
        A01();
        A00();
        this.A06.write(Long.toString(j));
        return this;
    }

    public C03Y A0F(boolean z) throws IOException {
        A01();
        A00();
        this.A06.write(z ? "true" : "false");
        return this;
    }
}
