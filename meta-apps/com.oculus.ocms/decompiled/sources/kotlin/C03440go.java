package kotlin;

import com.facebook.acra.LogCatCollector;
import com.oculus.appmanager.info.ApkUpdateStorage;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.io.Closeable;
import java.io.Flushable;
import java.io.IOException;
import java.io.Writer;

/* renamed from: X.0go, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C03440go implements Closeable, Flushable {
    public static final String[] A09;
    public static final String[] A0A;
    public int A00;
    public String A01;
    public String A02;
    public boolean A03;
    public boolean A04;
    public boolean A05;
    public int[] A06;
    public String A07;
    public final Writer A08;

    public C03440go A09() throws IOException {
        A06("]", 1, 2);
        return this;
    }

    public C03440go A0A() throws IOException {
        A06("}", 3, 5);
        return this;
    }

    static {
        String[] strArr = new String[128];
        A0A = strArr;
        int i = 0;
        do {
            Object[] objArr = new Object[1];
            AnonymousClass000.A16(objArr, i, 0);
            strArr[i] = String.format("\\u%04x", objArr);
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
        A09 = strArr2;
        strArr2[60] = "\\u003c";
        strArr2[62] = "\\u003e";
        strArr2[38] = "\\u0026";
        strArr2[61] = "\\u003d";
        strArr2[39] = "\\u0027";
    }

    private void A01() throws IOException {
        String str;
        int i = this.A00;
        if (i != 0) {
            int[] iArr = this.A06;
            int i2 = i - 1;
            int i3 = iArr[i2];
            if (i3 == 1) {
                iArr[i2] = 2;
            } else {
                if (i3 != 2) {
                    if (i3 == 4) {
                        this.A08.append((CharSequence) this.A02);
                        this.A06[this.A00 - 1] = 5;
                        return;
                    }
                    if (i3 != 6) {
                        if (i3 != 7) {
                            str = "Nesting problem.";
                        } else if (!this.A04) {
                            str = "JSON must have only one top-level value.";
                        }
                    }
                    iArr[i2] = 7;
                    return;
                }
                this.A08.append(',');
            }
            A02();
            return;
        }
        str = "JsonWriter is closed.";
        throw AnonymousClass000.A0H(str);
    }

    private void A02() throws IOException {
        if (this.A01 != null) {
            Writer writer = this.A08;
            writer.write(LogCatCollector.NEWLINE);
            int i = this.A00;
            for (int i2 = 1; i2 < i; i2++) {
                writer.write(this.A01);
            }
        }
    }

    private void A03() throws IOException {
        String str;
        if (this.A07 != null) {
            int i = this.A00;
            if (i != 0) {
                int i2 = this.A06[i - 1];
                if (i2 == 5) {
                    this.A08.write(44);
                } else {
                    str = i2 != 3 ? "Nesting problem." : "JsonWriter is closed.";
                }
                A02();
                this.A06[this.A00 - 1] = 4;
                A04(this.A07);
                this.A07 = null;
                return;
            }
            throw AnonymousClass000.A0H(str);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x002c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A04(java.lang.String r9) throws java.io.IOException {
        /*
            r8 = this;
            boolean r0 = r8.A03
            if (r0 == 0) goto L3e
            java.lang.String[] r7 = kotlin.C03440go.A09
        L6:
            java.io.Writer r6 = r8.A08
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
            java.lang.String[] r7 = kotlin.C03440go.A0A
            goto L6
        L41:
            if (r2 >= r4) goto L47
            int r4 = r4 - r2
            r6.write(r9, r2, r4)
        L47:
            r6.write(r5)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03440go.A04(java.lang.String):void");
    }

    private void A06(String str, int i, int i2) throws IOException {
        String strA0Q;
        int i3 = this.A00;
        if (i3 != 0) {
            int i4 = i3 - 1;
            int i5 = this.A06[i4];
            if (i5 == i2 || i5 == i) {
                String str2 = this.A07;
                if (str2 == null) {
                    this.A00 = i4;
                    if (i5 == i2) {
                        A02();
                    }
                    this.A08.write(str);
                    return;
                }
                strA0Q = AnonymousClass000.A0Q(str2, AnonymousClass000.A0X("Dangling name: "));
            } else {
                strA0Q = "Nesting problem.";
            }
        } else {
            strA0Q = "JsonWriter is closed.";
        }
        throw AnonymousClass000.A0H(strA0Q);
    }

    public C03440go A0B() throws IOException {
        if (this.A07 != null) {
            if (!this.A05) {
                this.A07 = null;
                return this;
            }
            A03();
        }
        A01();
        this.A08.write(OculusUserAgent.nullString);
        return this;
    }

    public C03440go A0D(Boolean bool) throws IOException {
        if (bool == null) {
            A0B();
            return this;
        }
        A03();
        A01();
        this.A08.write(bool.booleanValue() ? "true" : "false");
        return this;
    }

    public C03440go A0E(Number number) throws IOException {
        if (number == null) {
            A0B();
            return this;
        }
        A03();
        String string = number.toString();
        if (!this.A04 && (string.equals("-Infinity") || string.equals("Infinity") || string.equals("NaN"))) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Numeric values must be finite, but was ", number));
        }
        A01();
        this.A08.append((CharSequence) string);
        return this;
    }

    public C03440go A0F(String str) throws IOException {
        if (str == null) {
            throw AnonymousClass000.A0I("name == null");
        }
        if (this.A07 != null) {
            throw new IllegalStateException();
        }
        if (this.A00 == 0) {
            throw AnonymousClass000.A0H("JsonWriter is closed.");
        }
        this.A07 = str;
        return this;
    }

    public C03440go A0G(String str) throws IOException {
        if (str == null) {
            A0B();
            return this;
        }
        A03();
        A01();
        A04(str);
        return this;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        this.A08.close();
        int i = this.A00;
        if (i > 1 || (i == 1 && this.A06[0] != 7)) {
            throw AnonymousClass000.A0D("Incomplete document");
        }
        this.A00 = 0;
    }

    public void flush() throws IOException {
        if (this.A00 == 0) {
            throw AnonymousClass000.A0H("JsonWriter is closed.");
        }
        this.A08.flush();
    }

    public C03440go(Writer writer) {
        int[] iArr = new int[32];
        this.A06 = iArr;
        this.A00 = 0;
        this.A00 = 1;
        iArr[0] = 6;
        this.A02 = ApkUpdateStorage.LIST_DELIMITER;
        this.A05 = true;
        this.A08 = writer;
    }

    private void A05(String str, int i) throws IOException {
        A01();
        int i2 = this.A00;
        int[] iArr = this.A06;
        if (i2 == iArr.length) {
            int[] iArr2 = new int[i2 << 1];
            System.arraycopy(iArr, 0, iArr2, 0, i2);
            this.A06 = iArr2;
            iArr = iArr2;
        }
        int i3 = this.A00;
        this.A00 = i3 + 1;
        iArr[i3] = i;
        this.A08.write(str);
    }

    public C03440go A07() throws IOException {
        A03();
        A05("[", 1);
        return this;
    }

    public C03440go A08() throws IOException {
        A03();
        A05("{", 3);
        return this;
    }

    public C03440go A0C(long j) throws IOException {
        A03();
        A01();
        this.A08.write(Long.toString(j));
        return this;
    }

    public C03440go A0H(boolean z) throws IOException {
        A03();
        A01();
        this.A08.write(z ? "true" : "false");
        return this;
    }
}
