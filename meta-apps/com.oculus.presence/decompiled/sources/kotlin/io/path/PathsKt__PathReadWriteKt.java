package kotlin.io.path;

import X.AnonymousClass000;
import X.C02000zV;
import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.OutputStream;
import java.io.OutputStreamWriter;
import java.nio.charset.Charset;
import java.nio.file.Files;
import java.nio.file.OpenOption;
import java.nio.file.Path;
import java.nio.file.StandardOpenOption;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import kotlin.io.TextStreamsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.Sequence;
import kotlin.sequences.SequencesKt___SequencesKt$asIterable$$inlined$Iterable$1;
import kotlin.text.Charsets;

/* loaded from: classes2.dex */
public class PathsKt__PathReadWriteKt {
    public static /* synthetic */ void forEachLine$default(Path path, Charset charset, Function1 function1, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        Intrinsics.A03(path, 0);
        C02000zV.A1M(charset, 1, function1);
        BufferedReader newBufferedReader = Files.newBufferedReader(path, charset);
        Intrinsics.A01(newBufferedReader);
        try {
            Iterator it = TextStreamsKt.lineSequence(newBufferedReader).iterator();
            while (it.hasNext()) {
                function1.invoke(it.next());
            }
            newBufferedReader.close();
        } finally {
        }
    }

    public static final byte[] readBytes(Path path) {
        Intrinsics.A03(path, 0);
        byte[] readAllBytes = Files.readAllBytes(path);
        Intrinsics.A01(readAllBytes);
        return readAllBytes;
    }

    public static /* synthetic */ Object useLines$default(Path path, Charset charset, Function1 function1, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        Intrinsics.A03(path, 0);
        C02000zV.A1M(charset, 1, function1);
        BufferedReader newBufferedReader = Files.newBufferedReader(path, charset);
        try {
            Intrinsics.A00(newBufferedReader);
            Object invoke = function1.invoke(TextStreamsKt.lineSequence(newBufferedReader));
            newBufferedReader.close();
            return invoke;
        } finally {
        }
    }

    public static /* synthetic */ Path appendLines$default(Path path, Sequence sequence, Charset charset, int i, Object obj) {
        if ((i & 2) != 0) {
            charset = Charsets.UTF_8;
        }
        AnonymousClass000.A1L(path, sequence);
        Intrinsics.A03(charset, 2);
        Path write = Files.write(path, new SequencesKt___SequencesKt$asIterable$$inlined$Iterable$1(sequence), charset, StandardOpenOption.APPEND);
        Intrinsics.A01(write);
        return write;
    }

    public static /* synthetic */ void appendText$default(Path path, CharSequence charSequence, Charset charset, int i, Object obj) {
        if ((i & 2) != 0) {
            charset = Charsets.UTF_8;
        }
        appendText(path, charSequence, charset);
    }

    public static /* synthetic */ BufferedReader bufferedReader$default(Path path, Charset charset, int i, OpenOption[] openOptionArr, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        if ((i2 & 2) != 0) {
            i = 8192;
        }
        AnonymousClass000.A1L(path, charset);
        return new BufferedReader(C02000zV.A0g(charset, path, openOptionArr, 3), i);
    }

    public static /* synthetic */ BufferedWriter bufferedWriter$default(Path path, Charset charset, int i, OpenOption[] openOptionArr, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        if ((i2 & 2) != 0) {
            i = 8192;
        }
        AnonymousClass000.A1L(path, charset);
        return new BufferedWriter(C02000zV.A0h(charset, path, openOptionArr, 3), i);
    }

    public static /* synthetic */ List readLines$default(Path path, Charset charset, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        AnonymousClass000.A1L(path, charset);
        List<String> readAllLines = Files.readAllLines(path, charset);
        Intrinsics.A01(readAllLines);
        return readAllLines;
    }

    public static /* synthetic */ String readText$default(Path path, Charset charset, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        return readText(path, charset);
    }

    public static /* synthetic */ InputStreamReader reader$default(Path path, Charset charset, OpenOption[] openOptionArr, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        AnonymousClass000.A1L(path, charset);
        return C02000zV.A0g(charset, path, openOptionArr, 2);
    }

    public static /* synthetic */ Path writeLines$default(Path path, Sequence sequence, Charset charset, OpenOption[] openOptionArr, int i, Object obj) {
        if ((i & 2) != 0) {
            charset = Charsets.UTF_8;
        }
        AnonymousClass000.A1L(path, sequence);
        AnonymousClass000.A1O(charset, openOptionArr);
        Path write = Files.write(path, new SequencesKt___SequencesKt$asIterable$$inlined$Iterable$1(sequence), charset, (OpenOption[]) Arrays.copyOf(openOptionArr, openOptionArr.length));
        Intrinsics.A01(write);
        return write;
    }

    public static /* synthetic */ void writeText$default(Path path, CharSequence charSequence, Charset charset, OpenOption[] openOptionArr, int i, Object obj) {
        if ((i & 2) != 0) {
            charset = Charsets.UTF_8;
        }
        writeText(path, charSequence, charset, openOptionArr);
    }

    public static /* synthetic */ OutputStreamWriter writer$default(Path path, Charset charset, OpenOption[] openOptionArr, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        AnonymousClass000.A1L(path, charset);
        return C02000zV.A0h(charset, path, openOptionArr, 2);
    }

    public static final void appendBytes(Path path, byte[] bArr) {
        AnonymousClass000.A1L(path, bArr);
        Files.write(path, bArr, StandardOpenOption.APPEND);
    }

    public static final Path appendLines(Path path, Sequence sequence, Charset charset) {
        AnonymousClass000.A1L(path, sequence);
        Intrinsics.A03(charset, 2);
        Path write = Files.write(path, new SequencesKt___SequencesKt$asIterable$$inlined$Iterable$1(sequence), charset, StandardOpenOption.APPEND);
        Intrinsics.A01(write);
        return write;
    }

    public static final void appendText(Path path, CharSequence charSequence, Charset charset) {
        AnonymousClass000.A1L(path, charSequence);
        Intrinsics.A03(charset, 2);
        OutputStream newOutputStream = Files.newOutputStream(path, StandardOpenOption.APPEND);
        Intrinsics.A01(newOutputStream);
        OutputStreamWriter outputStreamWriter = new OutputStreamWriter(newOutputStream, charset);
        try {
            outputStreamWriter.append(charSequence);
            outputStreamWriter.close();
        } finally {
        }
    }

    public static final BufferedReader bufferedReader(Path path, Charset charset, int i, OpenOption... openOptionArr) {
        AnonymousClass000.A1L(path, charset);
        return new BufferedReader(C02000zV.A0g(charset, path, openOptionArr, 3), i);
    }

    public static final BufferedWriter bufferedWriter(Path path, Charset charset, int i, OpenOption... openOptionArr) {
        AnonymousClass000.A1L(path, charset);
        return new BufferedWriter(C02000zV.A0h(charset, path, openOptionArr, 3), i);
    }

    public static final void forEachLine(Path path, Charset charset, Function1 function1) {
        AnonymousClass000.A1L(path, charset);
        Intrinsics.A03(function1, 2);
        BufferedReader newBufferedReader = Files.newBufferedReader(path, charset);
        Intrinsics.A01(newBufferedReader);
        try {
            Iterator it = TextStreamsKt.lineSequence(newBufferedReader).iterator();
            while (it.hasNext()) {
                function1.invoke(it.next());
            }
            newBufferedReader.close();
        } finally {
        }
    }

    public static final InputStream inputStream(Path path, OpenOption... openOptionArr) {
        AnonymousClass000.A1L(path, openOptionArr);
        InputStream newInputStream = Files.newInputStream(path, (OpenOption[]) Arrays.copyOf(openOptionArr, openOptionArr.length));
        Intrinsics.A01(newInputStream);
        return newInputStream;
    }

    public static final OutputStream outputStream(Path path, OpenOption... openOptionArr) {
        AnonymousClass000.A1L(path, openOptionArr);
        OutputStream newOutputStream = Files.newOutputStream(path, (OpenOption[]) Arrays.copyOf(openOptionArr, openOptionArr.length));
        Intrinsics.A01(newOutputStream);
        return newOutputStream;
    }

    public static final List readLines(Path path, Charset charset) {
        AnonymousClass000.A1L(path, charset);
        List<String> readAllLines = Files.readAllLines(path, charset);
        Intrinsics.A01(readAllLines);
        return readAllLines;
    }

    public static final String readText(Path path, Charset charset) {
        int A1Y = AnonymousClass000.A1Y(path, charset);
        InputStreamReader inputStreamReader = new InputStreamReader(Files.newInputStream(path, (OpenOption[]) Arrays.copyOf(new OpenOption[A1Y], A1Y)), charset);
        try {
            String readText = TextStreamsKt.readText(inputStreamReader);
            inputStreamReader.close();
            return readText;
        } finally {
        }
    }

    public static final InputStreamReader reader(Path path, Charset charset, OpenOption... openOptionArr) {
        AnonymousClass000.A1L(path, charset);
        return C02000zV.A0g(charset, path, openOptionArr, 2);
    }

    public static final Object useLines(Path path, Charset charset, Function1 function1) {
        AnonymousClass000.A1L(path, charset);
        Intrinsics.A03(function1, 2);
        BufferedReader newBufferedReader = Files.newBufferedReader(path, charset);
        try {
            Intrinsics.A00(newBufferedReader);
            Object invoke = function1.invoke(TextStreamsKt.lineSequence(newBufferedReader));
            newBufferedReader.close();
            return invoke;
        } finally {
        }
    }

    public static final void writeBytes(Path path, byte[] bArr, OpenOption... openOptionArr) {
        AnonymousClass000.A1L(path, bArr);
        Intrinsics.A03(openOptionArr, 2);
        Files.write(path, bArr, (OpenOption[]) Arrays.copyOf(openOptionArr, openOptionArr.length));
    }

    public static final Path writeLines(Path path, Sequence sequence, Charset charset, OpenOption... openOptionArr) {
        AnonymousClass000.A1L(path, sequence);
        AnonymousClass000.A1O(charset, openOptionArr);
        Path write = Files.write(path, new SequencesKt___SequencesKt$asIterable$$inlined$Iterable$1(sequence), charset, (OpenOption[]) Arrays.copyOf(openOptionArr, openOptionArr.length));
        Intrinsics.A01(write);
        return write;
    }

    public static final void writeText(Path path, CharSequence charSequence, Charset charset, OpenOption... openOptionArr) {
        AnonymousClass000.A1L(path, charSequence);
        AnonymousClass000.A1O(charset, openOptionArr);
        OutputStream newOutputStream = Files.newOutputStream(path, (OpenOption[]) Arrays.copyOf(openOptionArr, openOptionArr.length));
        Intrinsics.A01(newOutputStream);
        OutputStreamWriter outputStreamWriter = new OutputStreamWriter(newOutputStream, charset);
        try {
            outputStreamWriter.append(charSequence);
            outputStreamWriter.close();
        } finally {
        }
    }

    public static final OutputStreamWriter writer(Path path, Charset charset, OpenOption... openOptionArr) {
        AnonymousClass000.A1L(path, charset);
        return C02000zV.A0h(charset, path, openOptionArr, 2);
    }

    public static final Path appendLines(Path path, Iterable iterable, Charset charset) {
        AnonymousClass000.A1L(path, iterable);
        Intrinsics.A03(charset, 2);
        Path write = Files.write(path, iterable, charset, StandardOpenOption.APPEND);
        Intrinsics.A01(write);
        return write;
    }

    public static /* synthetic */ Path appendLines$default(Path path, Iterable iterable, Charset charset, int i, Object obj) {
        if ((i & 2) != 0) {
            charset = Charsets.UTF_8;
        }
        AnonymousClass000.A1L(path, iterable);
        Intrinsics.A03(charset, 2);
        Path write = Files.write(path, iterable, charset, StandardOpenOption.APPEND);
        Intrinsics.A01(write);
        return write;
    }

    public static final Path writeLines(Path path, Iterable iterable, Charset charset, OpenOption... openOptionArr) {
        AnonymousClass000.A1L(path, iterable);
        AnonymousClass000.A1O(charset, openOptionArr);
        Path write = Files.write(path, iterable, charset, (OpenOption[]) Arrays.copyOf(openOptionArr, openOptionArr.length));
        Intrinsics.A01(write);
        return write;
    }

    public static /* synthetic */ Path writeLines$default(Path path, Iterable iterable, Charset charset, OpenOption[] openOptionArr, int i, Object obj) {
        if ((i & 2) != 0) {
            charset = Charsets.UTF_8;
        }
        AnonymousClass000.A1L(path, iterable);
        AnonymousClass000.A1O(charset, openOptionArr);
        Path write = Files.write(path, iterable, charset, (OpenOption[]) Arrays.copyOf(openOptionArr, openOptionArr.length));
        Intrinsics.A01(write);
        return write;
    }
}
