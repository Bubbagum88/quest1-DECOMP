package kotlin.io;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.InputStream;
import java.io.Reader;
import java.io.StringReader;
import java.io.StringWriter;
import java.io.Writer;
import java.net.URL;
import java.nio.charset.Charset;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.Sequence;
import kotlin.sequences.SequencesKt__SequencesKt;
import kotlin.text.Charsets;

/* loaded from: classes.dex */
public final class TextStreamsKt {
    public static final BufferedReader buffered(Reader reader, int i) {
        Intrinsics.A03(reader, 0);
        return reader instanceof BufferedReader ? (BufferedReader) reader : new BufferedReader(reader, i);
    }

    public static final Sequence lineSequence(BufferedReader bufferedReader) {
        Intrinsics.A03(bufferedReader, 0);
        return SequencesKt__SequencesKt.constrainOnce(new LinesSequence(bufferedReader));
    }

    public static final byte[] readBytes(URL url) {
        Intrinsics.A03(url, 0);
        InputStream openStream = url.openStream();
        try {
            Intrinsics.A00(openStream);
            byte[] readBytes = ByteStreamsKt.readBytes(openStream);
            openStream.close();
            return readBytes;
        } finally {
        }
    }

    public static final List readLines(Reader reader) {
        Intrinsics.A03(reader, 0);
        final ArrayList A0v = AnonymousClass000.A0v();
        forEachLine(reader, new Function1() { // from class: kotlin.io.TextStreamsKt$readLines$1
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

    public static final StringReader reader(String str) {
        Intrinsics.A03(str, 0);
        return new StringReader(str);
    }

    public static /* synthetic */ BufferedReader buffered$default(Reader reader, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = 8192;
        }
        Intrinsics.A03(reader, 0);
        return reader instanceof BufferedReader ? (BufferedReader) reader : new BufferedReader(reader, i);
    }

    public static /* synthetic */ long copyTo$default(Reader reader, Writer writer, int i, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            i = 8192;
        }
        return copyTo(reader, writer, i);
    }

    public static /* synthetic */ String readText$default(URL url, Charset charset, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        AnonymousClass000.A1L(url, charset);
        return new String(readBytes(url), charset);
    }

    public static final long copyTo(Reader reader, Writer writer, int i) {
        boolean A1Y = AnonymousClass000.A1Y(reader, writer);
        char[] cArr = new char[i];
        int read = reader.read(cArr);
        long j = 0;
        while (read >= 0) {
            writer.write(cArr, A1Y ? 1 : 0, read);
            j += read;
            read = reader.read(cArr);
        }
        return j;
    }

    public static final void forEachLine(Reader reader, Function1 function1) {
        AnonymousClass000.A1L(reader, function1);
        BufferedReader bufferedReader = reader instanceof BufferedReader ? (BufferedReader) reader : new BufferedReader(reader, 8192);
        try {
            Iterator it = lineSequence(bufferedReader).iterator();
            while (it.hasNext()) {
                function1.invoke(it.next());
            }
            if (bufferedReader != null) {
                bufferedReader.close();
            }
        } catch (Throwable th) {
            try {
                throw th;
            } catch (Throwable th2) {
                CloseableKt.closeFinally(bufferedReader, th);
                throw th2;
            }
        }
    }

    public static final String readText(URL url, Charset charset) {
        AnonymousClass000.A1L(url, charset);
        return new String(readBytes(url), charset);
    }

    public static final Object useLines(Reader reader, Function1 function1) {
        AnonymousClass000.A1L(reader, function1);
        BufferedReader bufferedReader = reader instanceof BufferedReader ? (BufferedReader) reader : new BufferedReader(reader, 8192);
        try {
            Object invoke = function1.invoke(lineSequence(bufferedReader));
            if (bufferedReader != null) {
                bufferedReader.close();
            }
            return invoke;
        } finally {
        }
    }

    public static final BufferedWriter buffered(Writer writer, int i) {
        Intrinsics.A03(writer, 0);
        if (writer instanceof BufferedWriter) {
            return (BufferedWriter) writer;
        }
        return new BufferedWriter(writer, i);
    }

    public static /* synthetic */ BufferedWriter buffered$default(Writer writer, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = 8192;
        }
        Intrinsics.A03(writer, 0);
        if (writer instanceof BufferedWriter) {
            return (BufferedWriter) writer;
        }
        return new BufferedWriter(writer, i);
    }

    public static final String readText(Reader reader) {
        Intrinsics.A03(reader, 0);
        StringWriter stringWriter = new StringWriter();
        copyTo(reader, stringWriter, 8192);
        return AnonymousClass001.A0u(stringWriter);
    }
}
