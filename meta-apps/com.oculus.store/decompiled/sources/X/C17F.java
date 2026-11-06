package X;

import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.Reader;
import java.io.Writer;
import java.nio.ByteBuffer;
import java.nio.CharBuffer;
import java.nio.channels.ClosedChannelException;
import java.nio.channels.FileLockInterruptionException;
import java.nio.channels.NonWritableChannelException;
import java.nio.charset.Charset;
import java.nio.charset.CharsetDecoder;
import java.nio.charset.CodingErrorAction;
import java.util.regex.Matcher;

/* renamed from: X.17F, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C17F implements C18Z {
    public static final ThreadLocal<byte[]> A03 = new ThreadLocal<byte[]>() { // from class: X.17u
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ byte[] initialValue() {
            return new byte[2048];
        }
    };
    public static final ThreadLocal<char[]> A04 = new ThreadLocal<char[]>() { // from class: X.17t
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ char[] initialValue() {
            return new char[1024];
        }
    };
    public final C17C A00;
    public final Object A01;
    public volatile C17G A02;

    public C17F(C17C c17c, Object obj) {
        this.A00 = c17c;
        this.A01 = obj;
    }

    public final void A00() {
        C17M<Object> c17mA01;
        Object obj;
        if (this instanceof C16870pY) {
            c17mA01 = C233817e.A01();
            obj = ((C16870pY) this).A00;
        } else {
            C16860pW c16860pW = (C16860pW) this;
            c17mA01 = c16860pW.A00;
            obj = c16860pW.A01;
        }
        this.A02 = c17mA01.A02(obj);
        C17G c17g = this.A02;
        synchronized (c17g) {
            if (c17g.A05()) {
                C18D.A0D("BatchLockState", "Attempting to lock a deleted entry: %s (owned by %s)", c17g.A02, c17g.A01);
            }
            if (c17g.A01 == this) {
                throw AnonymousClass000.A0Y("Trying to re-enter the lock");
            }
            while (c17g.A01 != null) {
                try {
                    c17g.wait();
                } catch (InterruptedException unused) {
                }
            }
            if (!(c17g instanceof C233917f)) {
                C17N c17n = (C17N) c17g;
                while (c17n.A00 == null) {
                    try {
                        try {
                            c17n.A00 = c17n.A02.lock();
                        } catch (ClosedChannelException e) {
                            StringBuilder sbA0l = AnonymousClass000.A0l();
                            sbA0l.append("File channel is closed prematurely or opened non-writable for: ");
                            throw AnonymousClass000.A0e(AnonymousClass001.A0f(c17n.A02, sbA0l), e);
                        } catch (FileLockInterruptionException e2) {
                            C18D.A0A("CrossProcessBatchLock", "Interrupted while waiting to lock the file: %s", e2, c17n.A02);
                        } catch (IOException | NonWritableChannelException e3) {
                            throw AnonymousClass000.A0e("Failed to lock the file due to an IOException!", e3);
                        }
                    } catch (Throwable th) {
                        throw th;
                    }
                }
            }
            c17g.A01 = this;
        }
    }

    public final void A01(Writer writer) throws IOException {
        if (this instanceof C16870pY) {
            writer.write(((C16870pY) this).A00.toString());
            return;
        }
        C16860pW c16860pW = (C16860pW) this;
        final FileInputStream fileInputStream = new FileInputStream(c16860pW.A01);
        final ByteBuffer byteBufferWrap = ByteBuffer.wrap(A03.get());
        Reader reader = new Reader(fileInputStream, byteBufferWrap) { // from class: X.0mc
            public InputStream A00;
            public CharsetDecoder A01;
            public boolean A02;
            public final ByteBuffer A03;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(fileInputStream);
                Charset charsetDefaultCharset = Charset.defaultCharset();
                this.A02 = false;
                this.A03 = byteBufferWrap;
                this.A00 = fileInputStream;
                CharsetDecoder charsetDecoderNewDecoder = charsetDefaultCharset.newDecoder();
                CodingErrorAction codingErrorAction = CodingErrorAction.REPLACE;
                this.A01 = charsetDecoderNewDecoder.onMalformedInput(codingErrorAction).onUnmappableCharacter(codingErrorAction);
                byteBufferWrap.limit(0);
            }

            @Override // java.io.Reader, java.io.Closeable, java.lang.AutoCloseable
            public final void close() {
                synchronized (((Reader) this).lock) {
                    CharsetDecoder charsetDecoder = this.A01;
                    if (charsetDecoder != null) {
                        charsetDecoder.reset();
                    }
                    this.A01 = null;
                    InputStream inputStream = this.A00;
                    if (inputStream != null) {
                        inputStream.close();
                        this.A00 = null;
                    }
                }
            }

            /* JADX WARN: Removed duplicated region for block: B:36:0x0088 A[Catch: all -> 0x00d6, TryCatch #2 {, blocks: (B:4:0x0003, B:5:0x0005, B:9:0x000b, B:11:0x0012, B:13:0x0014, B:14:0x0023, B:17:0x002c, B:19:0x0032, B:24:0x0045, B:26:0x0061, B:33:0x0074, B:34:0x007c, B:36:0x0088, B:38:0x0092, B:23:0x003a, B:27:0x0063, B:29:0x0067, B:31:0x006b, B:41:0x00a3, B:42:0x00a9, B:43:0x00ae, B:45:0x00b4, B:48:0x00bd, B:50:0x00c4, B:51:0x00c9, B:47:0x00ba, B:57:0x00d5, B:6:0x0006, B:8:0x000a, B:53:0x00cb, B:54:0x00d2), top: B:64:0x0003, inners: #0, #1 }] */
            /* JADX WARN: Removed duplicated region for block: B:66:0x0063 A[EDGE_INSN: B:66:0x0063->B:27:0x0063 BREAK  A[LOOP:0: B:14:0x0023->B:39:0x009f], SYNTHETIC] */
            @Override // java.io.Reader
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final int read(char[] r12, int r13, int r14) {
                /*
                    r11 = this;
                    java.lang.Object r2 = r11.lock
                    monitor-enter(r2)
                    java.lang.Object r3 = r11.lock     // Catch: java.lang.Throwable -> Ld6
                    monitor-enter(r3)     // Catch: java.lang.Throwable -> Ld6
                    java.io.InputStream r6 = r11.A00     // Catch: java.lang.Throwable -> Ld3
                    if (r6 == 0) goto Lcb
                    monitor-exit(r3)     // Catch: java.lang.Throwable -> Ld3
                    int r0 = r12.length     // Catch: java.lang.Throwable -> Ld6
                    X.AbstractC15440mf.A01(r0, r13, r14)     // Catch: java.lang.Throwable -> Ld6
                    r5 = 0
                    if (r14 != 0) goto L14
                    monitor-exit(r2)     // Catch: java.lang.Throwable -> Ld6
                    return r5
                L14:
                    java.nio.CharBuffer r3 = java.nio.CharBuffer.wrap(r12, r13, r14)     // Catch: java.lang.Throwable -> Ld6
                    java.nio.charset.CoderResult r7 = java.nio.charset.CoderResult.UNDERFLOW     // Catch: java.lang.Throwable -> Ld6
                    java.nio.ByteBuffer r8 = r11.A03     // Catch: java.lang.Throwable -> Ld6
                    boolean r0 = r8.hasRemaining()     // Catch: java.lang.Throwable -> Ld6
                    r4 = 1
                    r9 = r0 ^ 1
                L23:
                    boolean r1 = r3.hasRemaining()     // Catch: java.lang.Throwable -> Ld6
                    r0 = -1
                    if (r1 == 0) goto L63
                    if (r9 == 0) goto L7c
                    int r1 = r6.available()     // Catch: java.io.IOException -> L39 java.lang.Throwable -> Ld6
                    if (r1 != 0) goto L45
                    int r1 = r3.position()     // Catch: java.io.IOException -> L39 java.lang.Throwable -> Ld6
                    if (r1 <= r13) goto L45
                    goto L63
                L39:
                    r1 = move-exception
                    java.lang.String r10 = "PoolFriendlyInputStreamReader"
                    java.lang.String r9 = "Failed to check input stream availability"
                    java.lang.Object[] r1 = new java.lang.Object[]{r1}     // Catch: java.lang.Throwable -> Ld6
                    X.C0I6.A01(r10, r9, r1)     // Catch: java.lang.Throwable -> Ld6
                L45:
                    int r10 = r8.capacity()     // Catch: java.lang.Throwable -> Ld6
                    int r1 = r8.limit()     // Catch: java.lang.Throwable -> Ld6
                    int r10 = r10 - r1
                    int r9 = r8.arrayOffset()     // Catch: java.lang.Throwable -> Ld6
                    int r1 = r8.limit()     // Catch: java.lang.Throwable -> Ld6
                    int r9 = r9 + r1
                    byte[] r1 = r8.array()     // Catch: java.lang.Throwable -> Ld6
                    int r9 = r6.read(r1, r9, r10)     // Catch: java.lang.Throwable -> Ld6
                    if (r9 != r0) goto L72
                    r11.A02 = r4     // Catch: java.lang.Throwable -> Ld6
                L63:
                    java.nio.charset.CoderResult r5 = java.nio.charset.CoderResult.UNDERFLOW     // Catch: java.lang.Throwable -> Ld6
                    if (r7 != r5) goto Lae
                    boolean r1 = r11.A02     // Catch: java.lang.Throwable -> Ld6
                    if (r1 == 0) goto Lae
                    java.nio.charset.CharsetDecoder r1 = r11.A01     // Catch: java.lang.Throwable -> Ld6
                    java.nio.charset.CoderResult r7 = r1.decode(r8, r3, r4)     // Catch: java.lang.Throwable -> Ld6
                    goto La1
                L72:
                    if (r9 == 0) goto L63
                    int r1 = r8.limit()     // Catch: java.lang.Throwable -> Ld6
                    int r1 = r1 + r9
                    r8.limit(r1)     // Catch: java.lang.Throwable -> Ld6
                L7c:
                    java.nio.charset.CharsetDecoder r1 = r11.A01     // Catch: java.lang.Throwable -> Ld6
                    java.nio.charset.CoderResult r7 = r1.decode(r8, r3, r5)     // Catch: java.lang.Throwable -> Ld6
                    boolean r1 = r7.isUnderflow()     // Catch: java.lang.Throwable -> Ld6
                    if (r1 == 0) goto L63
                    int r1 = r8.limit()     // Catch: java.lang.Throwable -> Ld6
                    int r0 = r8.capacity()     // Catch: java.lang.Throwable -> Ld6
                    if (r1 != r0) goto L9f
                    r8.compact()     // Catch: java.lang.Throwable -> Ld6
                    int r0 = r8.position()     // Catch: java.lang.Throwable -> Ld6
                    r8.limit(r0)     // Catch: java.lang.Throwable -> Ld6
                    r8.position(r5)     // Catch: java.lang.Throwable -> Ld6
                L9f:
                    r9 = 1
                    goto L23
                La1:
                    if (r7 != r5) goto La9
                    java.nio.charset.CharsetDecoder r1 = r11.A01     // Catch: java.lang.Throwable -> Ld6
                    java.nio.charset.CoderResult r7 = r1.flush(r3)     // Catch: java.lang.Throwable -> Ld6
                La9:
                    java.nio.charset.CharsetDecoder r1 = r11.A01     // Catch: java.lang.Throwable -> Ld6
                    r1.reset()     // Catch: java.lang.Throwable -> Ld6
                Lae:
                    boolean r1 = r7.isMalformed()     // Catch: java.lang.Throwable -> Ld6
                    if (r1 != 0) goto Lba
                    boolean r1 = r7.isUnmappable()     // Catch: java.lang.Throwable -> Ld6
                    if (r1 == 0) goto Lbd
                Lba:
                    r7.throwException()     // Catch: java.lang.Throwable -> Ld6
                Lbd:
                    int r1 = r3.position()     // Catch: java.lang.Throwable -> Ld6
                    int r1 = r1 - r13
                    if (r1 == 0) goto Lc9
                    int r0 = r3.position()     // Catch: java.lang.Throwable -> Ld6
                    int r0 = r0 - r13
                Lc9:
                    monitor-exit(r2)     // Catch: java.lang.Throwable -> Ld6
                    return r0
                Lcb:
                    java.lang.String r1 = "InputStreamReader is closed"
                    java.io.IOException r0 = new java.io.IOException     // Catch: java.lang.Throwable -> Ld3
                    r0.<init>(r1)     // Catch: java.lang.Throwable -> Ld3
                    throw r0     // Catch: java.lang.Throwable -> Ld3
                Ld3:
                    r0 = move-exception
                    monitor-exit(r3)     // Catch: java.lang.Throwable -> Ld3
                    throw r0     // Catch: java.lang.Throwable -> Ld6
                Ld6:
                    r0 = move-exception
                    monitor-exit(r2)     // Catch: java.lang.Throwable -> Ld6
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C15410mc.read(char[], int, int):int");
            }

            @Override // java.io.Reader
            public final boolean ready() {
                InputStream inputStream;
                boolean z;
                synchronized (((Reader) this).lock) {
                    synchronized (((Reader) this).lock) {
                        inputStream = this.A00;
                        if (inputStream == null) {
                            throw AnonymousClass000.A0T("InputStreamReader is closed");
                        }
                    }
                    z = true;
                    try {
                        if (!this.A03.hasRemaining()) {
                            if (inputStream.available() <= 0) {
                                z = false;
                            }
                        }
                    } catch (IOException e) {
                        C0I6.A01("PoolFriendlyInputStreamReader", "Failed to check input stream availability in ready()", e);
                        return false;
                    }
                }
                return z;
            }

            @Override // java.io.Reader
            public final int read() {
                char c;
                synchronized (((Reader) this).lock) {
                    if (this.A00 != null) {
                        char[] cArr = new char[1];
                        c = 65535;
                        if (read(cArr, 0, 1) != -1) {
                            c = cArr[0];
                        }
                    } else {
                        throw AnonymousClass000.A0T("InputStreamReader is closed");
                    }
                }
                return c;
            }
        };
        try {
            char[] cArr = A04.get();
            boolean z = false;
            while (true) {
                int i = reader.read(cArr);
                if (i == -1) {
                    return;
                }
                if (z) {
                    writer.write(cArr, 0, i);
                } else {
                    Matcher matcher = c16860pW.A02.matcher(CharBuffer.wrap(cArr));
                    int iEnd = 0;
                    while (matcher.find()) {
                        int iStart = matcher.start();
                        iEnd = matcher.end();
                        writer.write(cArr, 0, iStart);
                    }
                    writer.write(cArr, iEnd, i - iEnd);
                    z = true;
                }
            }
        } finally {
            reader.close();
        }
    }

    @Override // X.C18Z
    public final boolean AAm() {
        boolean z;
        C17G c17g = this.A02;
        if (c17g != null) {
            synchronized (c17g) {
                z = c17g.A01 == this;
            }
            if (z) {
                return true;
            }
        }
        return false;
    }

    @Override // X.InterfaceC234917s
    public final boolean ABl() {
        return false;
    }

    @Override // X.InterfaceC234917s
    public final void ACW() {
        if (this.A02 == null) {
            throw new IllegalStateException("mBatchLock is null, and it should be locked");
        }
        this.A02.A02(this);
        if (!(this instanceof C16870pY)) {
            File file = ((C16860pW) this).A01;
            if (!file.delete()) {
                C18D.A0D("FileBatchPayloadIterator", "Failed to remove %s", file);
            }
        }
        C17G c17g = this.A02;
        c17g.getClass();
        c17g.A02(this);
        c17g.A00();
    }

    @Override // X.InterfaceC234917s
    public final void AOV(Writer writer) throws IOException {
        if (!AAm()) {
            A00();
        }
        A01(writer);
        C17C c17c = this.A00;
        writer.write(93);
        writer.write(44);
        C17T c17tA01 = c17c.A01.A01();
        try {
            c17c.A00.A00(c17tA01);
            C233416z.A00().A06(c17tA01, writer);
            c17tA01.A01();
            writer.write(125);
            writer.flush();
        } catch (Throwable th) {
            c17tA01.A01();
            throw th;
        }
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        AnonymousClass002.A1D(sbA0l, this);
        sbA0l.append("{lockKey=");
        sbA0l.append(this.A01);
        sbA0l.append(";hasLock=");
        sbA0l.append(AAm());
        return AnonymousClass002.A0t(sbA0l);
    }

    @Override // X.C18Z
    public final void unlock() {
        if (this.A02 == null) {
            throw new IllegalStateException("mBatchLock is null, and it should be locked");
        }
        this.A02.A02(this);
        C17G c17g = this.A02;
        c17g.getClass();
        c17g.A03(this);
        if (this instanceof C16870pY) {
            ((C16870pY) this).A00.reset();
        }
        this.A02.A01();
        this.A02 = null;
    }
}
