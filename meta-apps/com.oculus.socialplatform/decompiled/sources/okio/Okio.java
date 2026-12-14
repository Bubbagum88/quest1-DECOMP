package okio;

import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.Socket;
import java.net.SocketTimeoutException;
import java.nio.file.Files;
import java.nio.file.OpenOption;
import java.nio.file.Path;
import java.util.logging.Level;
import java.util.logging.Logger;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import okio.AsyncTimeout;
import org.codehaus.mojo.animal_sniffer.IgnoreJRERequirement;

/* loaded from: classes.dex */
public final class Okio {
    public static final Logger logger = Logger.getLogger(Okio.class.getName());

    /* renamed from: okio.Okio$4, reason: invalid class name */
    public class AnonymousClass4 extends AsyncTimeout {
        public final /* synthetic */ Socket val$socket;

        public AnonymousClass4(Socket socket) {
            this.val$socket = socket;
        }

        @Override // okio.AsyncTimeout
        public IOException newTimeoutException(@Nullable IOException iOException) {
            SocketTimeoutException socketTimeoutException = new SocketTimeoutException("timeout");
            if (iOException != null) {
                socketTimeoutException.initCause(iOException);
            }
            return socketTimeoutException;
        }

        @Override // okio.AsyncTimeout
        public void timedOut() {
            try {
                this.val$socket.close();
            } catch (AssertionError e) {
                if (!Okio.isAndroidGetsocknameError(e)) {
                    throw e;
                }
                Okio.logger.log(Level.WARNING, AnonymousClass001.A0W(this.val$socket, AnonymousClass001.A0i("Failed to close timed out socket ")), (Throwable) e);
            } catch (Exception e2) {
                Okio.logger.log(Level.WARNING, AnonymousClass001.A0W(this.val$socket, AnonymousClass001.A0i("Failed to close timed out socket ")), (Throwable) e2);
            }
        }
    }

    /* renamed from: okio.Okio$3, reason: invalid class name */
    public class AnonymousClass3 implements Sink {
        @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
        }

        @Override // okio.Sink, java.io.Flushable
        public void flush() throws IOException {
        }

        @Override // okio.Sink
        public Timeout timeout() {
            return Timeout.NONE;
        }

        @Override // okio.Sink
        public void write(Buffer buffer, long j) throws IOException {
            buffer.skip(j);
        }
    }

    public static Sink appendingSink(File file) throws FileNotFoundException {
        if (file != null) {
            return sink(new FileOutputStream(file, true));
        }
        throw AnonymousClass001.A0M("file == null");
    }

    public static Sink blackhole() {
        return new AnonymousClass3();
    }

    public static BufferedSink buffer(Sink sink) {
        return new RealBufferedSink(sink);
    }

    public static Sink sink(Socket socket) throws IOException {
        if (socket == null) {
            throw AnonymousClass001.A0M("socket == null");
        }
        if (socket.getOutputStream() == null) {
            throw AnonymousClass001.A0J("socket's output stream == null");
        }
        AnonymousClass4 anonymousClass4 = new AnonymousClass4(socket);
        return new AsyncTimeout.AnonymousClass1(sink(socket.getOutputStream(), anonymousClass4));
    }

    public static Source source(Socket socket) throws IOException {
        if (socket == null) {
            throw AnonymousClass001.A0M("socket == null");
        }
        if (socket.getInputStream() == null) {
            throw AnonymousClass001.A0J("socket's input stream == null");
        }
        AnonymousClass4 anonymousClass4 = new AnonymousClass4(socket);
        return new AsyncTimeout.AnonymousClass2(source(socket.getInputStream(), anonymousClass4));
    }

    public static AsyncTimeout timeout(Socket socket) {
        return new AnonymousClass4(socket);
    }

    public static boolean isAndroidGetsocknameError(AssertionError assertionError) {
        return (assertionError.getCause() == null || assertionError.getMessage() == null || !assertionError.getMessage().contains("getsockname failed")) ? false : true;
    }

    public static BufferedSource buffer(Source source) {
        return new RealBufferedSource(source);
    }

    public static Sink sink(final OutputStream outputStream, final Timeout timeout) {
        String str;
        if (outputStream != null) {
            if (timeout != null) {
                return new Sink() { // from class: okio.Okio.1
                    @Override // okio.Sink
                    public void write(Buffer buffer, long j) throws IOException {
                        long j2 = j;
                        Util.checkOffsetAndCount(buffer.size, 0L, j2);
                        while (j2 > 0) {
                            Timeout.this.throwIfReached();
                            Segment segment = buffer.head;
                            int i = segment.limit;
                            int i2 = segment.pos;
                            int min = (int) Math.min(j2, i - i2);
                            outputStream.write(segment.data, i2, min);
                            int i3 = segment.pos + min;
                            segment.pos = i3;
                            long j3 = min;
                            j2 -= j3;
                            buffer.size -= j3;
                            if (i3 == segment.limit) {
                                AnonymousClass001.A1L(buffer, segment);
                            }
                        }
                    }

                    @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
                    public void close() throws IOException {
                        outputStream.close();
                    }

                    @Override // okio.Sink, java.io.Flushable
                    public void flush() throws IOException {
                        outputStream.flush();
                    }

                    public String toString() {
                        StringBuilder A0j = AnonymousClass001.A0j("sink(");
                        A0j.append(outputStream);
                        return AnonymousClass001.A0Z(")", A0j);
                    }

                    @Override // okio.Sink
                    public Timeout timeout() {
                        return Timeout.this;
                    }
                };
            }
            str = "timeout == null";
        } else {
            str = "out == null";
        }
        throw AnonymousClass001.A0M(str);
    }

    public static Source source(final InputStream inputStream, final Timeout timeout) {
        String str;
        if (inputStream != null) {
            if (timeout != null) {
                return new Source() { // from class: okio.Okio.2
                    @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
                    public void close() throws IOException {
                        inputStream.close();
                    }

                    @Override // okio.Source
                    public long read(Buffer buffer, long j) throws IOException {
                        if (j < 0) {
                            throw AnonymousClass001.A0M(C03K.A04("byteCount < 0: ", j));
                        }
                        if (j == 0) {
                            return 0L;
                        }
                        try {
                            Timeout.this.throwIfReached();
                            Segment writableSegment = buffer.writableSegment(1);
                            int read = inputStream.read(writableSegment.data, writableSegment.limit, (int) Math.min(j, 8192 - r4));
                            if (read == -1) {
                                return -1L;
                            }
                            writableSegment.limit += read;
                            long j2 = read;
                            buffer.size += j2;
                            return j2;
                        } catch (AssertionError e) {
                            if (Okio.isAndroidGetsocknameError(e)) {
                                throw new IOException(e);
                            }
                            throw e;
                        }
                    }

                    public String toString() {
                        StringBuilder A0j = AnonymousClass001.A0j("source(");
                        A0j.append(inputStream);
                        return AnonymousClass001.A0Z(")", A0j);
                    }

                    @Override // okio.Source
                    public Timeout timeout() {
                        return Timeout.this;
                    }
                };
            }
            str = "timeout == null";
        } else {
            str = "in == null";
        }
        throw AnonymousClass001.A0M(str);
    }

    @IgnoreJRERequirement
    public static Sink sink(Path path, OpenOption... openOptionArr) throws IOException {
        if (path != null) {
            return sink(Files.newOutputStream(path, openOptionArr));
        }
        throw AnonymousClass001.A0M("path == null");
    }

    @IgnoreJRERequirement
    public static Source source(Path path, OpenOption... openOptionArr) throws IOException {
        if (path != null) {
            return source(Files.newInputStream(path, openOptionArr));
        }
        throw AnonymousClass001.A0M("path == null");
    }

    public static Sink sink(File file) throws FileNotFoundException {
        if (file != null) {
            return sink(new FileOutputStream(file));
        }
        throw AnonymousClass001.A0M("file == null");
    }

    public static Source source(File file) throws FileNotFoundException {
        if (file != null) {
            return source(new FileInputStream(file));
        }
        throw AnonymousClass001.A0M("file == null");
    }

    public static Sink sink(OutputStream outputStream) {
        return sink(outputStream, new Timeout());
    }

    public static Source source(InputStream inputStream) {
        return source(inputStream, new Timeout());
    }
}
