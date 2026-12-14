package kotlin.io;

import X.AnonymousClass000;
import X.AnonymousClass003;
import java.io.BufferedInputStream;
import java.io.BufferedOutputStream;
import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.OutputStream;
import java.io.OutputStreamWriter;
import java.io.Reader;
import java.io.Writer;
import java.nio.charset.Charset;
import kotlin.collections.ByteIterator;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.Charsets;

/* loaded from: classes.dex */
public final class ByteStreamsKt {
    public static final BufferedInputStream buffered(InputStream inputStream, int i) {
        Intrinsics.A03(inputStream, 0);
        return inputStream instanceof BufferedInputStream ? (BufferedInputStream) inputStream : new BufferedInputStream(inputStream, i);
    }

    public static final ByteArrayInputStream inputStream(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return new ByteArrayInputStream(bArr);
    }

    public static final ByteIterator iterator(final BufferedInputStream bufferedInputStream) {
        Intrinsics.A03(bufferedInputStream, 0);
        return new ByteIterator() { // from class: kotlin.io.ByteStreamsKt$iterator$1
            public boolean finished;
            public int nextByte = -1;
            public boolean nextPrepared;

            private final void prepareNext() {
                if (this.nextPrepared || this.finished) {
                    return;
                }
                int read = bufferedInputStream.read();
                this.nextByte = read;
                this.nextPrepared = true;
                this.finished = read == -1;
            }

            public final void setFinished(boolean z) {
                this.finished = z;
            }

            public final void setNextByte(int i) {
                this.nextByte = i;
            }

            public final void setNextPrepared(boolean z) {
                this.nextPrepared = z;
            }

            public final boolean getFinished() {
                return this.finished;
            }

            public final int getNextByte() {
                return this.nextByte;
            }

            public final boolean getNextPrepared() {
                return this.nextPrepared;
            }

            @Override // java.util.Iterator
            public boolean hasNext() {
                prepareNext();
                return !this.finished;
            }

            @Override // kotlin.collections.ByteIterator
            public byte nextByte() {
                prepareNext();
                if (this.finished) {
                    throw AnonymousClass003.A0Z("Input stream is over.");
                }
                byte b = (byte) this.nextByte;
                this.nextPrepared = false;
                return b;
            }
        };
    }

    public static final byte[] readBytes(InputStream inputStream, int i) {
        Intrinsics.A03(inputStream, 0);
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(Math.max(i, inputStream.available()));
        copyTo(inputStream, byteArrayOutputStream, 8192);
        byte[] byteArray = byteArrayOutputStream.toByteArray();
        Intrinsics.A01(byteArray);
        return byteArray;
    }

    public static /* synthetic */ BufferedInputStream buffered$default(InputStream inputStream, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = 8192;
        }
        Intrinsics.A03(inputStream, 0);
        return inputStream instanceof BufferedInputStream ? (BufferedInputStream) inputStream : new BufferedInputStream(inputStream, i);
    }

    public static /* synthetic */ BufferedReader bufferedReader$default(InputStream inputStream, Charset charset, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        AnonymousClass000.A1L(inputStream, charset);
        Reader inputStreamReader = new InputStreamReader(inputStream, charset);
        return inputStreamReader instanceof BufferedReader ? (BufferedReader) inputStreamReader : new BufferedReader(inputStreamReader, 8192);
    }

    public static /* synthetic */ BufferedWriter bufferedWriter$default(OutputStream outputStream, Charset charset, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        AnonymousClass000.A1L(outputStream, charset);
        Writer outputStreamWriter = new OutputStreamWriter(outputStream, charset);
        return outputStreamWriter instanceof BufferedWriter ? (BufferedWriter) outputStreamWriter : new BufferedWriter(outputStreamWriter, 8192);
    }

    public static /* synthetic */ ByteArrayInputStream byteInputStream$default(String str, Charset charset, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        AnonymousClass000.A1L(str, charset);
        byte[] bytes = str.getBytes(charset);
        Intrinsics.A01(bytes);
        return new ByteArrayInputStream(bytes);
    }

    public static /* synthetic */ long copyTo$default(InputStream inputStream, OutputStream outputStream, int i, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            i = 8192;
        }
        return copyTo(inputStream, outputStream, i);
    }

    public static /* synthetic */ byte[] readBytes$default(InputStream inputStream, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = 8192;
        }
        return readBytes(inputStream, i);
    }

    public static /* synthetic */ InputStreamReader reader$default(InputStream inputStream, Charset charset, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        AnonymousClass000.A1L(inputStream, charset);
        return new InputStreamReader(inputStream, charset);
    }

    public static /* synthetic */ OutputStreamWriter writer$default(OutputStream outputStream, Charset charset, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        AnonymousClass000.A1L(outputStream, charset);
        return new OutputStreamWriter(outputStream, charset);
    }

    public static final BufferedReader bufferedReader(InputStream inputStream, Charset charset) {
        AnonymousClass000.A1L(inputStream, charset);
        Reader inputStreamReader = new InputStreamReader(inputStream, charset);
        return inputStreamReader instanceof BufferedReader ? (BufferedReader) inputStreamReader : new BufferedReader(inputStreamReader, 8192);
    }

    public static final BufferedWriter bufferedWriter(OutputStream outputStream, Charset charset) {
        AnonymousClass000.A1L(outputStream, charset);
        Writer outputStreamWriter = new OutputStreamWriter(outputStream, charset);
        return outputStreamWriter instanceof BufferedWriter ? (BufferedWriter) outputStreamWriter : new BufferedWriter(outputStreamWriter, 8192);
    }

    public static final ByteArrayInputStream byteInputStream(String str, Charset charset) {
        AnonymousClass000.A1L(str, charset);
        byte[] bytes = str.getBytes(charset);
        Intrinsics.A01(bytes);
        return new ByteArrayInputStream(bytes);
    }

    public static final long copyTo(InputStream inputStream, OutputStream outputStream, int i) {
        boolean A1Y = AnonymousClass000.A1Y(inputStream, outputStream);
        byte[] bArr = new byte[i];
        int read = inputStream.read(bArr);
        long j = 0;
        while (read >= 0) {
            outputStream.write(bArr, A1Y ? 1 : 0, read);
            j += read;
            read = inputStream.read(bArr);
        }
        return j;
    }

    public static final InputStreamReader reader(InputStream inputStream, Charset charset) {
        AnonymousClass000.A1L(inputStream, charset);
        return new InputStreamReader(inputStream, charset);
    }

    public static final OutputStreamWriter writer(OutputStream outputStream, Charset charset) {
        AnonymousClass000.A1L(outputStream, charset);
        return new OutputStreamWriter(outputStream, charset);
    }

    public static final BufferedOutputStream buffered(OutputStream outputStream, int i) {
        Intrinsics.A03(outputStream, 0);
        if (outputStream instanceof BufferedOutputStream) {
            return (BufferedOutputStream) outputStream;
        }
        return new BufferedOutputStream(outputStream, i);
    }

    public static /* synthetic */ BufferedOutputStream buffered$default(OutputStream outputStream, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = 8192;
        }
        Intrinsics.A03(outputStream, 0);
        if (outputStream instanceof BufferedOutputStream) {
            return (BufferedOutputStream) outputStream;
        }
        return new BufferedOutputStream(outputStream, i);
    }

    public static final ByteArrayInputStream inputStream(byte[] bArr, int i, int i2) {
        Intrinsics.A03(bArr, 0);
        return new ByteArrayInputStream(bArr, i, i2);
    }

    public static final byte[] readBytes(InputStream inputStream) {
        Intrinsics.A03(inputStream, 0);
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(Math.max(8192, inputStream.available()));
        copyTo(inputStream, byteArrayOutputStream, 8192);
        byte[] byteArray = byteArrayOutputStream.toByteArray();
        Intrinsics.A01(byteArray);
        return byteArray;
    }
}
