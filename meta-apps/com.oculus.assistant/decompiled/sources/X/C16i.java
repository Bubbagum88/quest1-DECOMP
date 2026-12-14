package X;

import androidx.recyclerview.widget.RecyclerView;
import java.io.Writer;

/* renamed from: X.16i, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16i extends C16w {
    public static final char[] A06 = AnonymousClass164.A02();
    public int A00;
    public int A01;
    public int A02;
    public char[] A03;
    public char[] A04;
    public final Writer A05;

    private void A06(int i, char c) {
        char[] cArr;
        int i2;
        int i3;
        char c2;
        if (i >= 0) {
            int i4 = this.A02;
            if (i4 < 2) {
                char[] cArr2 = this.A04;
                if (cArr2 == null) {
                    cArr2 = A0E();
                }
                this.A01 = i4;
                cArr2[1] = (char) i;
                this.A05.write(cArr2, 0, 2);
                return;
            }
            int i5 = i4 - 2;
            this.A01 = i5;
            cArr = this.A03;
            i3 = i5 + 1;
            cArr[i5] = '\\';
            c2 = (char) i;
        } else {
            if (i == -2) {
                throw AnonymousClass000.A0B("getEscapeSequence");
            }
            int i6 = this.A02;
            if (i6 < 6) {
                char[] cArr3 = this.A04;
                if (cArr3 == null) {
                    cArr3 = A0E();
                }
                this.A01 = i6;
                if (c > 255) {
                    A0D(this, cArr3, c);
                    return;
                }
                char[] cArr4 = A06;
                cArr3[6] = cArr4[c >> 4];
                cArr3[7] = cArr4[c & 15];
                this.A05.write(cArr3, 2, 6);
                return;
            }
            cArr = this.A03;
            int i7 = i6 - 6;
            this.A01 = i7;
            cArr[i7] = '\\';
            int i8 = i7 + 1;
            cArr[i8] = 'u';
            if (c > 255) {
                int i9 = (c >> '\b') & 255;
                int i10 = i8 + 1;
                char[] cArr5 = A06;
                cArr[i10] = cArr5[i9 >> 4];
                i2 = i10 + 1;
                cArr[i2] = cArr5[i9 & 15];
                c = (char) (c & 255);
            } else {
                int i11 = i8 + 1;
                cArr[i11] = '0';
                i2 = i11 + 1;
                cArr[i2] = '0';
            }
            int i12 = i2 + 1;
            char[] cArr6 = A06;
            cArr[i12] = cArr6[c >> 4];
            i3 = i12 + 1;
            c2 = cArr6[c & 15];
        }
        cArr[i3] = c2;
    }

    public static char A04(C16i c16i) {
        char[] cArr = c16i.A03;
        int i = c16i.A02;
        c16i.A02 = i + 1;
        cArr[i] = '\"';
        return '\"';
    }

    private int A05(char[] cArr, char c, int i, int i2, int i3) {
        int i4;
        if (i3 >= 0) {
            if (i > 1 && i < i2) {
                int i5 = i - 2;
                cArr[i5] = '\\';
                cArr[i5 + 1] = (char) i3;
                return i5;
            }
            char[] cArr2 = this.A04;
            if (cArr2 == null) {
                cArr2 = A0E();
            }
            cArr2[1] = (char) i3;
            this.A05.write(cArr2, 0, 2);
            return i;
        }
        if (i3 == -2) {
            throw AnonymousClass000.A0B("getEscapeSequence");
        }
        if (i <= 5 || i >= i2) {
            char[] cArr3 = this.A04;
            if (cArr3 == null) {
                cArr3 = A0E();
            }
            this.A01 = this.A02;
            if (c > 255) {
                A0D(this, cArr3, c);
                return i;
            }
            char[] cArr4 = A06;
            cArr3[6] = cArr4[c >> 4];
            cArr3[7] = cArr4[c & 15];
            this.A05.write(cArr3, 2, 6);
            return i;
        }
        int i6 = i - 6;
        int i7 = i6 + 1;
        cArr[i6] = '\\';
        int i8 = i7 + 1;
        cArr[i7] = 'u';
        if (c > 255) {
            int i9 = (c >> '\b') & 255;
            int i10 = i8 + 1;
            char[] cArr5 = A06;
            cArr[i8] = cArr5[i9 >> 4];
            i4 = i10 + 1;
            cArr[i10] = cArr5[i9 & 15];
            c = (char) (c & 255);
        } else {
            int i11 = i8 + 1;
            cArr[i8] = '0';
            i4 = i11 + 1;
            cArr[i11] = '0';
        }
        int i12 = i4 + 1;
        char[] cArr6 = A06;
        cArr[i4] = cArr6[c >> 4];
        cArr[i12] = cArr6[c & 15];
        return i12 - 5;
    }

    public static void A07(C16i c16i) {
        C16c.A00(c16i, c16i.A02 + 4);
        int i = c16i.A02;
        char[] cArr = c16i.A03;
        cArr[i] = 'n';
        int i2 = i + 1;
        cArr[i2] = 'u';
        int i3 = i2 + 1;
        cArr[i3] = 'l';
        int i4 = i3 + 1;
        cArr[i4] = 'l';
        c16i.A02 = i4 + 1;
    }

    public static final void A08(C16i c16i) {
        int i = c16i.A02;
        int i2 = c16i.A01;
        int i3 = i - i2;
        if (i3 > 0) {
            c16i.A01 = 0;
            c16i.A02 = 0;
            c16i.A05.write(c16i.A03, i2, i3);
        }
    }

    public static void A09(C16i c16i, char c) {
        char[] cArr = c16i.A03;
        int i = c16i.A02;
        c16i.A02 = i + 1;
        cArr[i] = c;
    }

    public static void A0A(C16i c16i, char c, int i) {
        int i2;
        if (i >= 0) {
            if (c16i.A02 + 2 > c16i.A00) {
                A08(c16i);
            }
            char[] cArr = c16i.A03;
            int i3 = c16i.A02;
            int i4 = i3 + 1;
            c16i.A02 = i4;
            cArr[i3] = '\\';
            c16i.A02 = i4 + 1;
            cArr[i4] = (char) i;
            return;
        }
        if (i == -2) {
            throw AnonymousClass000.A0B("getEscapeSequence");
        }
        if (c16i.A02 + 2 > c16i.A00) {
            A08(c16i);
        }
        int i5 = c16i.A02;
        char[] cArr2 = c16i.A03;
        int i6 = i5 + 1;
        cArr2[i5] = '\\';
        int i7 = i6 + 1;
        cArr2[i6] = 'u';
        if (c > 255) {
            int i8 = 255 & (c >> '\b');
            int i9 = i7 + 1;
            char[] cArr3 = A06;
            cArr2[i7] = cArr3[i8 >> 4];
            i2 = i9 + 1;
            cArr2[i9] = cArr3[i8 & 15];
            c = (char) (c & 255);
        } else {
            int i10 = i7 + 1;
            cArr2[i7] = '0';
            i2 = i10 + 1;
            cArr2[i10] = '0';
        }
        int i11 = i2 + 1;
        char[] cArr4 = A06;
        cArr2[i2] = cArr4[c >> 4];
        cArr2[i11] = cArr4[c & 15];
        c16i.A02 = i11;
    }

    public static void A0B(C16i c16i, Object obj) {
        int i = c16i.A02;
        int i2 = c16i.A00;
        if (i >= i2) {
            A08(c16i);
        }
        char A04 = A04(c16i);
        c16i.A0V(obj.toString());
        if (c16i.A02 >= i2) {
            A08(c16i);
        }
        A09(c16i, A04);
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x003c A[EDGE_INSN: B:17:0x003c->B:18:0x003c BREAK  A[LOOP:2: B:11:0x0032->B:31:?], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:31:? A[LOOP:2: B:11:0x0032->B:31:?, LOOP_END, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:77:0x00ce  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x00d3 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A0C(X.C16i r19, java.lang.String r20) {
        /*
            Method dump skipped, instructions count: 280
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16i.A0C(X.16i, java.lang.String):void");
    }

    public static void A0D(C16i c16i, char[] cArr, int i) {
        int i2 = (i >> 8) & 255;
        int i3 = i & 255;
        char[] cArr2 = A06;
        cArr[10] = cArr2[i2 >> 4];
        cArr[11] = cArr2[i2 & 15];
        cArr[12] = cArr2[i3 >> 4];
        cArr[13] = cArr2[i3 & 15];
        c16i.A05.write(cArr, 8, 6);
    }

    private char[] A0E() {
        char[] cArr = {'\\', 0, '\\', 'u', '0', '0', 0, 0, '\\', 'u', 0, 0, 0, 0};
        this.A04 = cArr;
        return cArr;
    }

    public C16i(AbstractC137717s abstractC137717s, AnonymousClass173 anonymousClass173, Writer writer, int i) {
        super(abstractC137717s, anonymousClass173, i);
        this.A01 = 0;
        this.A02 = 0;
        this.A05 = writer;
        if (anonymousClass173.A00 != null) {
            throw AnonymousClass000.A0A("Trying to call same allocXxx() method second time");
        }
        char[][] cArr = anonymousClass173.A03.A00;
        char[] cArr2 = cArr[1];
        if (cArr2 == null || cArr2.length < 2000) {
            cArr2 = new char[RecyclerView.MAX_SCROLL_DURATION];
        } else {
            cArr[1] = null;
        }
        anonymousClass173.A00 = cArr2;
        this.A03 = cArr2;
        this.A00 = cArr2.length;
    }

    @Override // X.C16c, X.C16d, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        super.close();
        if (this.A03 != null && A0e(AnonymousClass171.AUTO_CLOSE_JSON_CONTENT)) {
            while (true) {
                int i = ((C17H) ((C16c) this).A01).A01;
                if (i != 1) {
                    if (i != 2) {
                        break;
                    } else {
                        A0G();
                    }
                } else {
                    A0F();
                }
            }
        }
        A08(this);
        Writer writer = this.A05;
        if (writer != null) {
            if (((C16w) this).A03.A05 || A0e(AnonymousClass171.AUTO_CLOSE_TARGET)) {
                writer.close();
            } else if (A0e(AnonymousClass171.FLUSH_PASSED_TO_STREAM)) {
                writer.flush();
            }
        }
        char[] cArr = this.A03;
        if (cArr != null) {
            this.A03 = null;
            AnonymousClass173 anonymousClass173 = ((C16w) this).A03;
            if (cArr != anonymousClass173.A00) {
                throw AnonymousClass000.A09("Trying to release buffer not owned by the context");
            }
            anonymousClass173.A00 = null;
            anonymousClass173.A03.A00[1] = cArr;
        }
    }
}
