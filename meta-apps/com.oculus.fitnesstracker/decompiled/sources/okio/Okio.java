package okio;

import X.AnonymousClass000;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import java.io.File;
import java.io.FileInputStream;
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
import okio.AsyncTimeout;

/* loaded from: classes2.dex */
public final class Okio {
    public static final Logger logger = C06920gn.A0b(Okio.class);

    /* renamed from: okio.Okio$4, reason: invalid class name */
    public final class AnonymousClass4 extends AsyncTimeout {
        public final /* synthetic */ Socket val$socket;

        public AnonymousClass4(Socket socket) {
            this.val$socket = socket;
        }

        @Override // okio.AsyncTimeout
        public IOException newTimeoutException(IOException iOException) {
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
                Okio.logger.log(Level.WARNING, AnonymousClass000.A0M(this.val$socket, AnonymousClass000.A0g("Failed to close timed out socket ")), (Throwable) e);
            } catch (Exception e2) {
                Okio.logger.log(Level.WARNING, AnonymousClass000.A0M(this.val$socket, AnonymousClass000.A0g("Failed to close timed out socket ")), (Throwable) e2);
            }
        }
    }

    /* renamed from: okio.Okio$3, reason: invalid class name */
    public final class AnonymousClass3 implements Sink {
        @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
        public void close() {
        }

        @Override // okio.Sink, java.io.Flushable
        public void flush() {
        }

        @Override // okio.Sink
        public Timeout timeout() {
            return Timeout.NONE;
        }

        @Override // okio.Sink
        public void write(Buffer buffer, long j) {
            buffer.skip(j);
        }
    }

    public static Sink appendingSink(File file) {
        if (file != null) {
            return sink(new FileOutputStream(file, true));
        }
        throw AnonymousClass000.A0E("file == null");
    }

    public static Sink blackhole() {
        return new AnonymousClass3();
    }

    public static BufferedSink buffer(Sink sink) {
        return new RealBufferedSink(sink);
    }

    public static Sink sink(Socket socket) {
        if (socket == null) {
            throw AnonymousClass000.A0E("socket == null");
        }
        if (socket.getOutputStream() == null) {
            throw C06910gm.A0Y("socket's output stream == null");
        }
        AnonymousClass4 anonymousClass4 = new AnonymousClass4(socket);
        return new AsyncTimeout.AnonymousClass1(sink(socket.getOutputStream(), anonymousClass4));
    }

    public static Source source(Socket socket) {
        if (socket == null) {
            throw AnonymousClass000.A0E("socket == null");
        }
        if (socket.getInputStream() == null) {
            throw C06910gm.A0Y("socket's input stream == null");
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
                    public void write(Buffer buffer, long j) {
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
                                C06910gm.A1S(buffer, segment);
                            }
                        }
                    }

                    @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
                    public void close() {
                        outputStream.close();
                    }

                    @Override // okio.Sink, java.io.Flushable
                    public void flush() {
                        outputStream.flush();
                    }

                    public String toString() {
                        StringBuilder A0h = AnonymousClass000.A0h("sink(");
                        A0h.append(outputStream);
                        return AnonymousClass000.A0P(")", A0h);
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
        throw AnonymousClass000.A0E(str);
    }

    public static Source source(final InputStream inputStream, final Timeout timeout) {
        String str;
        if (inputStream != null) {
            if (timeout != null) {
                return new Source() { // from class: okio.Okio.2
                    @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
                    public void close() {
                        inputStream.close();
                    }

                    @Override // okio.Source
                    public long read(Buffer buffer, long j) {
                        if (j < 0) {
                            throw AnonymousClass000.A0E(C000200j.A0D("byteCount < 0: ", j));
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
                        StringBuilder A0h = AnonymousClass000.A0h("source(");
                        A0h.append(inputStream);
                        return AnonymousClass000.A0P(")", A0h);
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
        throw AnonymousClass000.A0E(str);
    }

    public static Sink sink(OutputStream outputStream) {
        return sink(outputStream, new Timeout());
    }

    public static Source source(InputStream inputStream) {
        return source(inputStream, new Timeout());
    }

    public static Sink sink(Path path, OpenOption... openOptionArr) {
        if (path != null) {
            return sink(Files.newOutputStream(path, openOptionArr));
        }
        throw AnonymousClass000.A0E("path == null");
    }

    public static Source source(Path path, OpenOption... openOptionArr) {
        if (path != null) {
            return source(Files.newInputStream(path, openOptionArr));
        }
        throw AnonymousClass000.A0E("path == null");
    }

    public static Sink sink(File file) {
        if (file != null) {
            return sink(new FileOutputStream(file));
        }
        throw AnonymousClass000.A0E("file == null");
    }

    public static Source source(File file) {
        if (file != null) {
            return source(new FileInputStream(file));
        }
        throw AnonymousClass000.A0E("file == null");
    }
}
