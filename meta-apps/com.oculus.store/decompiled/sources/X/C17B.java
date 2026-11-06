package X;

import java.io.IOException;
import java.io.OutputStream;
import java.io.Writer;
import java.nio.ByteBuffer;
import java.nio.CharBuffer;
import java.nio.charset.CharacterCodingException;
import java.nio.charset.Charset;
import java.nio.charset.CharsetEncoder;
import java.nio.charset.CoderResult;
import java.nio.charset.CodingErrorAction;

/* renamed from: X.17B, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C17B {
    public int A00;
    public final C17G A01;
    public final C17R A02;
    public final Writer A03;
    public final /* synthetic */ AbstractC233316y A04;

    public C17B(C17G c17g, AbstractC233316y abstractC233316y, final OutputStream outputStream) {
        this.A04 = abstractC233316y;
        this.A01 = c17g;
        final ByteBuffer byteBuffer = abstractC233316y.A05;
        final Writer writer = new Writer(outputStream, byteBuffer) { // from class: X.0md
            public ByteBuffer A00;
            public CharsetEncoder A01;
            public final OutputStream A02;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(outputStream);
                Charset charsetDefaultCharset = Charset.defaultCharset();
                this.A02 = outputStream;
                this.A00 = byteBuffer;
                CharsetEncoder charsetEncoderNewEncoder = charsetDefaultCharset.newEncoder();
                this.A01 = charsetEncoderNewEncoder;
                CodingErrorAction codingErrorAction = CodingErrorAction.REPLACE;
                charsetEncoderNewEncoder.onMalformedInput(codingErrorAction);
                this.A01.onUnmappableCharacter(codingErrorAction);
            }

            private void A00(CharBuffer charBuffer) throws CharacterCodingException {
                CoderResult coderResultEncode;
                if (this.A01 == null) {
                    return;
                }
                while (true) {
                    coderResultEncode = this.A01.encode(charBuffer, this.A00, false);
                    if (!coderResultEncode.isOverflow()) {
                        break;
                    } else {
                        A01(false);
                    }
                }
                if (coderResultEncode.isError()) {
                    coderResultEncode.throwException();
                }
            }

            private void A01(boolean z) {
                synchronized (((Writer) this).lock) {
                    if (this.A01 == null) {
                        throw AnonymousClass000.A0T("OutputStreamWriter is closed");
                    }
                    ByteBuffer byteBuffer2 = this.A00;
                    if (byteBuffer2 != null) {
                        int iPosition = byteBuffer2.position();
                        if (iPosition > 0) {
                            this.A00.flip();
                            this.A02.write(this.A00.array(), this.A00.arrayOffset(), iPosition);
                            this.A00.clear();
                        }
                        if (z) {
                            this.A02.flush();
                        }
                    }
                }
            }

            @Override // java.io.Writer, java.io.Closeable, java.lang.AutoCloseable
            public final void close() {
                synchronized (((Writer) this).lock) {
                    if (this.A01 != null) {
                        CharBuffer charBufferAllocate = CharBuffer.allocate(0);
                        while (true) {
                            CoderResult coderResultEncode = this.A01.encode(charBufferAllocate, this.A00, true);
                            if (!coderResultEncode.isError()) {
                                if (!coderResultEncode.isOverflow()) {
                                    break;
                                } else {
                                    A01(false);
                                }
                            } else {
                                coderResultEncode.throwException();
                                break;
                            }
                        }
                        loop1: while (true) {
                            CoderResult coderResultFlush = this.A01.flush(this.A00);
                            while (!coderResultFlush.isUnderflow()) {
                                if (coderResultFlush.isOverflow()) {
                                    break;
                                } else {
                                    coderResultFlush.throwException();
                                }
                            }
                            A01(false);
                        }
                        A01(false);
                        this.A02.close();
                        this.A01 = null;
                        this.A00 = null;
                    }
                }
            }

            @Override // java.io.Writer, java.io.Flushable
            public final void flush() {
                A01(true);
            }

            @Override // java.io.Writer
            public final void write(int i) {
                synchronized (((Writer) this).lock) {
                    if (this.A01 == null) {
                        throw AnonymousClass000.A0T("OutputStreamWriter is closed");
                    }
                    A00(CharBuffer.wrap(new char[]{(char) i}));
                }
            }

            @Override // java.io.Writer
            public final void write(String str, int i, int i2) {
                synchronized (((Writer) this).lock) {
                    if (i2 >= 0) {
                        if (str != null) {
                            if ((i | i2) >= 0 && i <= str.length() - i2) {
                                if (this.A01 != null) {
                                    A00(CharBuffer.wrap(str, i, i2 + i));
                                } else {
                                    throw AnonymousClass000.A0T("OutputStreamWriter is closed");
                                }
                            } else {
                                throw AbstractC15440mf.A00(str, i, i2);
                            }
                        } else {
                            throw AnonymousClass000.A0a("str == null");
                        }
                    } else {
                        throw AbstractC15440mf.A00(str, i, i2);
                    }
                }
            }

            @Override // java.io.Writer
            public final void write(char[] cArr, int i, int i2) {
                synchronized (((Writer) this).lock) {
                    if (this.A01 != null) {
                        AbstractC15440mf.A01(cArr.length, i, i2);
                        A00(CharBuffer.wrap(cArr, i, i2));
                    } else {
                        throw AnonymousClass000.A0T("OutputStreamWriter is closed");
                    }
                }
            }
        };
        final char[] cArr = abstractC233316y.A08;
        Writer writer2 = new Writer(writer, cArr) { // from class: X.0me
            public int A00;
            public Writer A01;
            public char[] A02;

            {
                super(writer);
                this.A01 = writer;
                this.A02 = cArr;
            }

            @Override // java.io.Writer, java.io.Closeable, java.lang.AutoCloseable
            public final void close() throws Throwable {
                Writer writer3 = this.A01;
                if (writer3 != null) {
                    try {
                        int i = this.A00;
                        if (i > 0) {
                            writer3.write(this.A02, 0, i);
                        }
                        this.A00 = 0;
                        th = null;
                    } catch (Throwable th) {
                        th = th;
                    }
                    this.A02 = null;
                    try {
                        writer3.close();
                    } catch (Throwable th2) {
                        if (th == null) {
                            th = th2;
                        }
                    }
                    this.A01 = null;
                    if (th != null) {
                        throw th;
                    }
                }
            }

            @Override // java.io.Writer, java.io.Flushable
            public final void flush() throws IOException {
                Writer writer3 = this.A01;
                if (writer3 == null) {
                    throw new IOException("BufferedWriter is closed");
                }
                int i = this.A00;
                if (i > 0) {
                    writer3.write(this.A02, 0, i);
                }
                this.A00 = 0;
                writer3.flush();
            }

            @Override // java.io.Writer
            public final void write(int i) throws IOException {
                Writer writer3 = this.A01;
                if (writer3 == null) {
                    throw new IOException("BufferedWriter is closed");
                }
                char[] cArr2 = this.A02;
                int i2 = this.A00;
                int length = cArr2.length;
                if (i2 >= length) {
                    writer3.write(cArr2, 0, length);
                    this.A00 = 0;
                    i2 = 0;
                }
                this.A00 = i2 + 1;
                cArr2[i2] = (char) i;
            }

            /* JADX WARN: Removed duplicated region for block: B:19:0x0036  */
            /* JADX WARN: Removed duplicated region for block: B:34:? A[RETURN, SYNTHETIC] */
            @Override // java.io.Writer
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void write(java.lang.String r8, int r9, int r10) throws java.io.IOException {
                /*
                    r7 = this;
                    java.io.Writer r5 = r7.A01
                    if (r5 == 0) goto L63
                    if (r10 <= 0) goto L23
                    if (r9 < 0) goto L5e
                    int r0 = r8.length()
                    int r0 = r0 - r10
                    if (r9 > r0) goto L5e
                    char[] r6 = r7.A02
                    int r0 = r7.A00
                    r4 = 0
                    if (r0 != 0) goto L24
                    int r1 = r6.length
                    if (r10 < r1) goto L24
                    char[] r1 = new char[r10]
                    int r0 = r9 + r10
                    r8.getChars(r9, r0, r1, r4)
                    r5.write(r1, r4, r10)
                L23:
                    return
                L24:
                    int r3 = r6.length
                    int r2 = r3 - r0
                    if (r10 >= r2) goto L50
                    r2 = r10
                L2a:
                    int r1 = r9 + r2
                    r8.getChars(r9, r1, r6, r0)
                    int r0 = r7.A00
                    int r0 = r0 + r2
                    r7.A00 = r0
                L34:
                    if (r0 != r3) goto L23
                    char[] r1 = r7.A02
                    int r0 = r1.length
                    r5.write(r1, r4, r0)
                    r7.A00 = r4
                    if (r10 <= r2) goto L23
                    int r9 = r9 + r2
                    int r2 = r10 - r2
                    if (r2 < r3) goto L53
                    char[] r1 = new char[r10]
                    int r0 = r9 + r2
                    r8.getChars(r9, r0, r1, r4)
                    r5.write(r1, r4, r2)
                    return
                L50:
                    if (r2 <= 0) goto L34
                    goto L2a
                L53:
                    int r0 = r9 + r2
                    r8.getChars(r9, r0, r6, r4)
                    int r0 = r7.A00
                    int r0 = r0 + r2
                    r7.A00 = r0
                    return
                L5e:
                    java.lang.StringIndexOutOfBoundsException r1 = X.AbstractC15440mf.A00(r8, r9, r10)
                    throw r1
                L63:
                    java.lang.String r0 = "BufferedWriter is closed"
                    java.io.IOException r1 = new java.io.IOException
                    r1.<init>(r0)
                    throw r1
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C15430me.write(java.lang.String, int, int):void");
            }

            @Override // java.io.Writer
            public final void write(char[] cArr2, int i, int i2) throws IOException {
                Writer writer3 = this.A01;
                if (writer3 != null) {
                    if (cArr2 != null) {
                        AbstractC15440mf.A01(cArr2.length, i, i2);
                        char[] cArr3 = this.A02;
                        int i3 = this.A00;
                        if (i3 != 0 || i2 < cArr3.length) {
                            int length = cArr3.length - i3;
                            if (i2 < length) {
                                length = i2;
                            }
                            if (length > 0) {
                                System.arraycopy(cArr2, i, cArr3, i3, length);
                                i3 = this.A00 + length;
                                this.A00 = i3;
                            }
                            char[] cArr4 = this.A02;
                            int length2 = cArr4.length;
                            if (i3 != length2) {
                                return;
                            }
                            writer3.write(cArr4, 0, length2);
                            this.A00 = 0;
                            if (i2 <= length) {
                                return;
                            }
                            i += length;
                            i2 -= length;
                            char[] cArr5 = this.A02;
                            if (i2 < cArr5.length) {
                                System.arraycopy(cArr2, i, cArr5, 0, i2);
                                this.A00 += i2;
                                return;
                            }
                        }
                        writer3.write(cArr2, i, i2);
                        return;
                    }
                    throw AnonymousClass000.A0a("buffer == null");
                }
                throw AnonymousClass000.A0T("BufferedWriter is closed");
            }
        };
        this.A03 = writer2;
        this.A02 = new C17R(writer2);
    }
}
