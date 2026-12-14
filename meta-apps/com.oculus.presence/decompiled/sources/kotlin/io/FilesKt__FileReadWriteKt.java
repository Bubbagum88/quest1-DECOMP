package kotlin.io;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.InputStreamReader;
import java.io.OutputStreamWriter;
import java.io.PrintWriter;
import java.io.Reader;
import java.io.Writer;
import java.nio.charset.Charset;
import java.util.ArrayList;
import java.util.List;
import kotlin.Unit;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.Charsets;

/* loaded from: classes.dex */
public class FilesKt__FileReadWriteKt extends FilesKt__FilePathComponentsKt {
    public static final FileInputStream inputStream(File file) {
        Intrinsics.A03(file, 0);
        return AnonymousClass003.A0K(file);
    }

    public static final FileOutputStream outputStream(File file) {
        Intrinsics.A03(file, 0);
        return new FileOutputStream(file);
    }

    public static final byte[] readBytes(File file) {
        Intrinsics.A03(file, 0);
        FileInputStream A0K = AnonymousClass003.A0K(file);
        try {
            long length = file.length();
            if (length > 2147483647L) {
                StringBuilder A0n = AnonymousClass000.A0n("File ");
                A0n.append(file);
                A0n.append(" is too big (");
                A0n.append(length);
                throw new OutOfMemoryError(AnonymousClass000.A0k(" bytes) to fit in memory.", A0n));
            }
            int i = (int) length;
            byte[] bArr = new byte[i];
            int i2 = 0;
            while (i > 0) {
                int read = A0K.read(bArr, i2, i);
                if (read < 0) {
                    break;
                }
                i -= read;
                i2 += read;
            }
            if (i > 0) {
                bArr = AnonymousClass002.A1X(bArr, i2);
            } else {
                int read2 = A0K.read();
                if (read2 != -1) {
                    ExposingBufferByteArrayOutputStream exposingBufferByteArrayOutputStream = new ExposingBufferByteArrayOutputStream(8193);
                    exposingBufferByteArrayOutputStream.write(read2);
                    ByteStreamsKt.copyTo(A0K, exposingBufferByteArrayOutputStream, 8192);
                    int size = exposingBufferByteArrayOutputStream.size() + i;
                    if (size < 0) {
                        StringBuilder A0n2 = AnonymousClass000.A0n("File ");
                        A0n2.append(file);
                        throw new OutOfMemoryError(AnonymousClass000.A0k(" is too big to fit in memory.", A0n2));
                    }
                    byte[] buffer = exposingBufferByteArrayOutputStream.getBuffer();
                    bArr = AnonymousClass002.A1X(bArr, size);
                    ArraysKt___ArraysJvmKt.copyInto(buffer, bArr, i, 0, exposingBufferByteArrayOutputStream.size());
                }
            }
            A0K.close();
            return bArr;
        } catch (Throwable th) {
            try {
                throw th;
            } catch (Throwable th2) {
                CloseableKt.closeFinally(A0K, th);
                throw th2;
            }
        }
    }

    public static /* synthetic */ void appendText$default(File file, String str, Charset charset, int i, Object obj) {
        if ((i & 2) != 0) {
            charset = Charsets.UTF_8;
        }
        appendText(file, str, charset);
    }

    public static /* synthetic */ BufferedReader bufferedReader$default(File file, Charset charset, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        if ((i2 & 2) != 0) {
            i = 8192;
        }
        AnonymousClass000.A1L(file, charset);
        return AnonymousClass002.A0b(file, charset, i);
    }

    public static /* synthetic */ BufferedWriter bufferedWriter$default(File file, Charset charset, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        if ((i2 & 2) != 0) {
            i = 8192;
        }
        AnonymousClass000.A1L(file, charset);
        Writer outputStreamWriter = new OutputStreamWriter(new FileOutputStream(file), charset);
        return outputStreamWriter instanceof BufferedWriter ? (BufferedWriter) outputStreamWriter : new BufferedWriter(outputStreamWriter, i);
    }

    public static /* synthetic */ void forEachLine$default(File file, Charset charset, Function1 function1, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        forEachLine(file, charset, function1);
    }

    public static /* synthetic */ PrintWriter printWriter$default(File file, Charset charset, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        AnonymousClass000.A1L(file, charset);
        OutputStreamWriter outputStreamWriter = new OutputStreamWriter(new FileOutputStream(file), charset);
        return new PrintWriter(outputStreamWriter instanceof BufferedWriter ? outputStreamWriter : new BufferedWriter(outputStreamWriter, 8192));
    }

    public static /* synthetic */ List readLines$default(File file, Charset charset, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        return readLines(file, charset);
    }

    public static /* synthetic */ String readText$default(File file, Charset charset, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        return readText(file, charset);
    }

    public static /* synthetic */ InputStreamReader reader$default(File file, Charset charset, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        AnonymousClass000.A1L(file, charset);
        return new InputStreamReader(AnonymousClass003.A0K(file), charset);
    }

    public static /* synthetic */ Object useLines$default(File file, Charset charset, Function1 function1, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        BufferedReader A0b = AnonymousClass002.A0b(file, charset, 8192);
        try {
            Object invoke = function1.invoke(TextStreamsKt.lineSequence(A0b));
            if (A0b != null) {
                A0b.close();
            }
            return invoke;
        } finally {
        }
    }

    public static /* synthetic */ void writeText$default(File file, String str, Charset charset, int i, Object obj) {
        if ((i & 2) != 0) {
            charset = Charsets.UTF_8;
        }
        writeText(file, str, charset);
    }

    public static /* synthetic */ OutputStreamWriter writer$default(File file, Charset charset, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        AnonymousClass000.A1L(file, charset);
        return new OutputStreamWriter(new FileOutputStream(file), charset);
    }

    public static final void appendBytes(File file, byte[] bArr) {
        FileOutputStream fileOutputStream = new FileOutputStream(file, AnonymousClass000.A1Z(file, bArr));
        try {
            fileOutputStream.write(bArr);
            fileOutputStream.close();
        } finally {
        }
    }

    public static final void appendText(File file, String str, Charset charset) {
        AnonymousClass000.A1L(file, str);
        Intrinsics.A03(charset, 2);
        byte[] bytes = str.getBytes(charset);
        Intrinsics.A01(bytes);
        appendBytes(file, bytes);
    }

    public static final BufferedReader bufferedReader(File file, Charset charset, int i) {
        AnonymousClass000.A1L(file, charset);
        return AnonymousClass002.A0b(file, charset, i);
    }

    public static final BufferedWriter bufferedWriter(File file, Charset charset, int i) {
        AnonymousClass000.A1L(file, charset);
        Writer outputStreamWriter = new OutputStreamWriter(new FileOutputStream(file), charset);
        return outputStreamWriter instanceof BufferedWriter ? (BufferedWriter) outputStreamWriter : new BufferedWriter(outputStreamWriter, i);
    }

    public static final void forEachBlock(File file, Function2 function2) {
        AnonymousClass000.A1L(file, function2);
        forEachBlock(file, 4096, function2);
    }

    public static final void forEachLine(File file, Charset charset, Function1 function1) {
        AnonymousClass000.A1L(file, charset);
        Intrinsics.A03(function1, 2);
        TextStreamsKt.forEachLine(new BufferedReader(new InputStreamReader(AnonymousClass003.A0K(file), charset)), function1);
    }

    public static final PrintWriter printWriter(File file, Charset charset) {
        AnonymousClass000.A1L(file, charset);
        OutputStreamWriter outputStreamWriter = new OutputStreamWriter(new FileOutputStream(file), charset);
        return new PrintWriter(outputStreamWriter instanceof BufferedWriter ? outputStreamWriter : new BufferedWriter(outputStreamWriter, 8192));
    }

    public static final List readLines(File file, Charset charset) {
        AnonymousClass000.A1L(file, charset);
        final ArrayList A0v = AnonymousClass000.A0v();
        forEachLine(file, charset, new Function1() { // from class: kotlin.io.FilesKt__FileReadWriteKt$readLines$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            public final void invoke(String str) {
                Intrinsics.A03(str, 0);
                A0v.add(str);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                invoke((String) obj);
                return Unit.INSTANCE;
            }
        });
        return A0v;
    }

    public static final String readText(File file, Charset charset) {
        AnonymousClass000.A1L(file, charset);
        InputStreamReader inputStreamReader = new InputStreamReader(AnonymousClass003.A0K(file), charset);
        try {
            String readText = TextStreamsKt.readText(inputStreamReader);
            inputStreamReader.close();
            return readText;
        } finally {
        }
    }

    public static final InputStreamReader reader(File file, Charset charset) {
        AnonymousClass000.A1L(file, charset);
        return new InputStreamReader(AnonymousClass003.A0K(file), charset);
    }

    public static final Object useLines(File file, Charset charset, Function1 function1) {
        AnonymousClass000.A1L(file, charset);
        Intrinsics.A03(function1, 2);
        Reader inputStreamReader = new InputStreamReader(AnonymousClass003.A0K(file), charset);
        BufferedReader bufferedReader = inputStreamReader instanceof BufferedReader ? (BufferedReader) inputStreamReader : new BufferedReader(inputStreamReader, 8192);
        try {
            Object invoke = function1.invoke(TextStreamsKt.lineSequence(bufferedReader));
            if (bufferedReader != null) {
                bufferedReader.close();
            }
            return invoke;
        } finally {
        }
    }

    public static final void writeBytes(File file, byte[] bArr) {
        AnonymousClass000.A1L(file, bArr);
        FileOutputStream fileOutputStream = new FileOutputStream(file);
        try {
            fileOutputStream.write(bArr);
            fileOutputStream.close();
        } finally {
        }
    }

    public static final void writeText(File file, String str, Charset charset) {
        AnonymousClass000.A1L(file, str);
        Intrinsics.A03(charset, 2);
        byte[] bytes = str.getBytes(charset);
        Intrinsics.A01(bytes);
        writeBytes(file, bytes);
    }

    public static final OutputStreamWriter writer(File file, Charset charset) {
        AnonymousClass000.A1L(file, charset);
        return new OutputStreamWriter(new FileOutputStream(file), charset);
    }

    public static final void forEachBlock(File file, int i, Function2 function2) {
        AnonymousClass000.A1M(file, function2);
        if (i < 512) {
            i = 512;
        }
        byte[] bArr = new byte[i];
        FileInputStream A0K = AnonymousClass003.A0K(file);
        while (true) {
            try {
                int read = A0K.read(bArr);
                if (read > 0) {
                    function2.invoke(bArr, Integer.valueOf(read));
                } else {
                    A0K.close();
                    return;
                }
            } finally {
            }
        }
    }
}
