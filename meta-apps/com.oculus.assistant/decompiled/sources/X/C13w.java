package X;

import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.Socket;
import java.util.logging.Logger;

/* renamed from: X.13w, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13w {
    public static final Logger A00 = Logger.getLogger(C13w.class.getName());

    public static AnonymousClass142 A00(Socket socket) {
        String str;
        if (socket == null) {
            str = "socket == null";
        } else {
            if (socket.getOutputStream() == null) {
                throw C0S9.A0P("socket's output stream == null");
            }
            final C133613v c133613v = new C133613v(socket);
            final OutputStream outputStream = socket.getOutputStream();
            if (outputStream != null) {
                final AnonymousClass142 anonymousClass142 = new AnonymousClass142() { // from class: X.13Z
                    @Override // X.AnonymousClass142
                    public final void A6w(C13a c13a, long j) {
                        long j2 = j;
                        C13K.A00(c13a.A00, 0L, j2);
                        while (j2 > 0) {
                            c133613v.A06();
                            C13X c13x = c13a.A01;
                            int i = c13x.A00;
                            int i2 = c13x.A01;
                            int min = (int) Math.min(j2, i - i2);
                            outputStream.write(c13x.A06, i2, min);
                            int i3 = c13x.A01 + min;
                            c13x.A01 = i3;
                            long j3 = min;
                            j2 -= j3;
                            c13a.A00 -= j3;
                            if (i3 == c13x.A00) {
                                C13X.A00(c13a, c13x);
                            }
                        }
                    }

                    @Override // X.AnonymousClass142, java.io.Closeable, java.lang.AutoCloseable
                    public final void close() {
                        outputStream.close();
                    }

                    @Override // X.AnonymousClass142, java.io.Flushable
                    public final void flush() {
                        outputStream.flush();
                    }

                    public final String toString() {
                        StringBuilder A0O = AnonymousClass000.A0O("sink(");
                        A0O.append(outputStream);
                        return AnonymousClass000.A0G(")", A0O);
                    }

                    @Override // X.AnonymousClass142
                    public final C133413t A6Z() {
                        return c133613v;
                    }
                };
                return new AnonymousClass142() { // from class: X.13i
                    @Override // X.AnonymousClass142
                    public final void A6w(C13a c13a, long j) {
                        C133513u c133513u;
                        long j2 = j;
                        C13K.A00(c13a.A00, 0L, j2);
                        do {
                            long j3 = 0;
                            if (j2 <= 0) {
                                return;
                            }
                            C13X c13x = c13a.A01;
                            while (true) {
                                j3 += c13x.A00 - c13x.A01;
                                if (j3 < j2) {
                                    c13x = c13x.A02;
                                    if (j3 >= 65536) {
                                        break;
                                    }
                                } else {
                                    j3 = j2;
                                    break;
                                }
                            }
                            c133513u = C133513u.this;
                            c133513u.A09();
                            try {
                                anonymousClass142.A6w(c13a, j3);
                                j2 -= j3;
                            } catch (IOException e) {
                                if (!c133513u.A0A()) {
                                    throw e;
                                }
                                throw c133513u.A08(e);
                            } finally {
                                c133513u.A0A();
                            }
                        } while (!c133513u.A0A());
                        throw c133513u.A08(null);
                    }

                    @Override // X.AnonymousClass142, java.io.Closeable, java.lang.AutoCloseable
                    public final void close() {
                        C133513u c133513u = C133513u.this;
                        c133513u.A09();
                        try {
                            anonymousClass142.close();
                            if (c133513u.A0A()) {
                                throw c133513u.A08(null);
                            }
                        } catch (IOException e) {
                            if (!c133513u.A0A()) {
                                throw e;
                            }
                            throw c133513u.A08(e);
                        } finally {
                            c133513u.A0A();
                        }
                    }

                    @Override // X.AnonymousClass142, java.io.Flushable
                    public final void flush() {
                        C133513u c133513u = C133513u.this;
                        c133513u.A09();
                        try {
                            anonymousClass142.flush();
                            if (c133513u.A0A()) {
                                throw c133513u.A08(null);
                            }
                        } catch (IOException e) {
                            if (!c133513u.A0A()) {
                                throw e;
                            }
                            throw c133513u.A08(e);
                        } finally {
                            c133513u.A0A();
                        }
                    }

                    public final String toString() {
                        StringBuilder A0O = AnonymousClass000.A0O("AsyncTimeout.sink(");
                        A0O.append(anonymousClass142);
                        return AnonymousClass000.A0G(")", A0O);
                    }

                    @Override // X.AnonymousClass142
                    public final C133413t A6Z() {
                        return C133513u.this;
                    }
                };
            }
            str = "out == null";
        }
        throw AnonymousClass000.A09(str);
    }

    public static AnonymousClass144 A01(Socket socket) {
        String str;
        if (socket == null) {
            str = "socket == null";
        } else {
            if (socket.getInputStream() == null) {
                throw C0S9.A0P("socket's input stream == null");
            }
            final C133613v c133613v = new C133613v(socket);
            final InputStream inputStream = socket.getInputStream();
            if (inputStream != null) {
                final AnonymousClass144 anonymousClass144 = new AnonymousClass144() { // from class: X.13d
                    @Override // X.AnonymousClass144
                    public final long A5P(C13a c13a, long j) {
                        if (j < 0) {
                            throw AnonymousClass000.A09(AnonymousClass002.A00(j, "byteCount < 0: "));
                        }
                        if (j == 0) {
                            return 0L;
                        }
                        try {
                            c133613v.A06();
                            C13X A06 = c13a.A06(1);
                            int read = inputStream.read(A06.A06, A06.A00, (int) Math.min(j, 8192 - r4));
                            if (read == -1) {
                                return -1L;
                            }
                            A06.A00 += read;
                            long j2 = read;
                            c13a.A00 += j2;
                            return j2;
                        } catch (AssertionError e) {
                            if (e.getCause() == null || e.getMessage() == null || !e.getMessage().contains("getsockname failed")) {
                                throw e;
                            }
                            throw new IOException(e);
                        }
                    }

                    @Override // X.AnonymousClass144, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel, X.AnonymousClass142
                    public final void close() {
                        inputStream.close();
                    }

                    public final String toString() {
                        StringBuilder A0O = AnonymousClass000.A0O("source(");
                        A0O.append(inputStream);
                        return AnonymousClass000.A0G(")", A0O);
                    }

                    @Override // X.AnonymousClass144, X.AnonymousClass142
                    public final C133413t A6Z() {
                        return c133613v;
                    }
                };
                return new AnonymousClass144() { // from class: X.13x
                    @Override // X.AnonymousClass144
                    public final long A5P(C13a c13a, long j) {
                        C133513u c133513u = C133513u.this;
                        c133513u.A09();
                        try {
                            long A5P = anonymousClass144.A5P(c13a, j);
                            if (c133513u.A0A()) {
                                throw c133513u.A08(null);
                            }
                            return A5P;
                        } catch (IOException e) {
                            if (c133513u.A0A()) {
                                throw c133513u.A08(e);
                            }
                            throw e;
                        } finally {
                            c133513u.A0A();
                        }
                    }

                    @Override // X.AnonymousClass144, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel, X.AnonymousClass142
                    public final void close() {
                        C133513u c133513u = C133513u.this;
                        c133513u.A09();
                        try {
                            anonymousClass144.close();
                            if (c133513u.A0A()) {
                                throw c133513u.A08(null);
                            }
                        } catch (IOException e) {
                            if (!c133513u.A0A()) {
                                throw e;
                            }
                            throw c133513u.A08(e);
                        } finally {
                            c133513u.A0A();
                        }
                    }

                    public final String toString() {
                        StringBuilder A0O = AnonymousClass000.A0O("AsyncTimeout.source(");
                        A0O.append(anonymousClass144);
                        return AnonymousClass000.A0G(")", A0O);
                    }

                    @Override // X.AnonymousClass144, X.AnonymousClass142
                    public final C133413t A6Z() {
                        return C133513u.this;
                    }
                };
            }
            str = "in == null";
        }
        throw AnonymousClass000.A09(str);
    }
}
