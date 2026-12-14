package okio;

import java.io.IOException;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C03K;

/* loaded from: classes.dex */
public final class Pipe {

    @Nullable
    public Sink foldedSink;
    public final long maxBufferSize;
    public boolean sinkClosed;
    public boolean sourceClosed;
    public final Buffer buffer = AnonymousClass001.A12();
    public final Sink sink = new PipeSink();
    public final Source source = new PipeSource();

    public final class PipeSink implements Sink {
        public final PushableTimeout timeout = new PushableTimeout();

        public PipeSink() {
        }

        @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            synchronized (Pipe.this.buffer) {
                Pipe pipe = Pipe.this;
                if (pipe.sinkClosed) {
                    return;
                }
                Sink sink = pipe.foldedSink;
                if (sink == null) {
                    if (pipe.sourceClosed && pipe.buffer.size > 0) {
                        throw AnonymousClass001.A0J("source is closed");
                    }
                    pipe.sinkClosed = true;
                    pipe.buffer.notifyAll();
                    sink = null;
                }
                if (sink != null) {
                    this.timeout.push(sink.timeout());
                    try {
                        sink.close();
                    } finally {
                        this.timeout.pop();
                    }
                }
            }
        }

        @Override // okio.Sink, java.io.Flushable
        public void flush() throws IOException {
            Sink sink;
            synchronized (Pipe.this.buffer) {
                Pipe pipe = Pipe.this;
                if (pipe.sinkClosed) {
                    throw AnonymousClass001.A0N("closed");
                }
                sink = pipe.foldedSink;
                if (sink == null) {
                    if (pipe.sourceClosed && pipe.buffer.size > 0) {
                        throw AnonymousClass001.A0J("source is closed");
                    }
                    sink = null;
                }
            }
            if (sink != null) {
                this.timeout.push(sink.timeout());
                try {
                    sink.flush();
                } finally {
                    this.timeout.pop();
                }
            }
        }

        @Override // okio.Sink
        public void write(Buffer buffer, long j) throws IOException {
            Sink sink;
            synchronized (Pipe.this.buffer) {
                if (!Pipe.this.sinkClosed) {
                    while (true) {
                        if (j <= 0) {
                            sink = null;
                            break;
                        }
                        Pipe pipe = Pipe.this;
                        sink = pipe.foldedSink;
                        if (sink != null) {
                            break;
                        }
                        if (pipe.sourceClosed) {
                            throw AnonymousClass001.A0J("source is closed");
                        }
                        long j2 = pipe.maxBufferSize;
                        Buffer buffer2 = pipe.buffer;
                        long j3 = j2 - buffer2.size;
                        if (j3 == 0) {
                            this.timeout.waitUntilNotified(buffer2);
                        } else {
                            long min = Math.min(j3, j);
                            buffer2.write(buffer, min);
                            j -= min;
                            Pipe.this.buffer.notifyAll();
                        }
                    }
                } else {
                    throw AnonymousClass001.A0N("closed");
                }
            }
            if (sink != null) {
                this.timeout.push(sink.timeout());
                try {
                    sink.write(buffer, j);
                } finally {
                    this.timeout.pop();
                }
            }
        }

        @Override // okio.Sink
        public Timeout timeout() {
            return this.timeout;
        }
    }

    public final class PipeSource implements Source {
        public final Timeout timeout = new Timeout();

        public PipeSource() {
        }

        @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            synchronized (Pipe.this.buffer) {
                Pipe pipe = Pipe.this;
                pipe.sourceClosed = true;
                pipe.buffer.notifyAll();
            }
        }

        @Override // okio.Source
        public long read(Buffer buffer, long j) throws IOException {
            long read;
            synchronized (Pipe.this.buffer) {
                if (!Pipe.this.sourceClosed) {
                    while (true) {
                        Pipe pipe = Pipe.this;
                        Buffer buffer2 = pipe.buffer;
                        if (buffer2.size != 0) {
                            read = buffer2.read(buffer, j);
                            Pipe.this.buffer.notifyAll();
                            break;
                        }
                        if (pipe.sinkClosed) {
                            read = -1;
                            break;
                        }
                        this.timeout.waitUntilNotified(buffer2);
                    }
                } else {
                    throw AnonymousClass001.A0N("closed");
                }
            }
            return read;
        }

        @Override // okio.Source
        public Timeout timeout() {
            return this.timeout;
        }
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:29:0x0044
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1179)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    public void fold(okio.Sink r8) throws java.io.IOException {
        /*
            r7 = this;
        L0:
            okio.Buffer r6 = r7.buffer
            monitor-enter(r6)
            okio.Sink r0 = r7.foldedSink     // Catch: java.lang.Throwable -> L4e
            if (r0 != 0) goto L47
            okio.Buffer r5 = r7.buffer     // Catch: java.lang.Throwable -> L4e
            boolean r0 = r5.exhausted()     // Catch: java.lang.Throwable -> L4e
            r4 = 1
            if (r0 == 0) goto L16
            r7.sourceClosed = r4     // Catch: java.lang.Throwable -> L4e
            r7.foldedSink = r8     // Catch: java.lang.Throwable -> L4e
            monitor-exit(r6)     // Catch: java.lang.Throwable -> L4e
            goto L36
        L16:
            boolean r3 = r7.sinkClosed     // Catch: java.lang.Throwable -> L4e
            okio.Buffer r2 = kotlin.AnonymousClass001.A12()     // Catch: java.lang.Throwable -> L4e
            long r0 = r5.size     // Catch: java.lang.Throwable -> L4e
            r2.write(r5, r0)     // Catch: java.lang.Throwable -> L4e
            okio.Buffer r0 = r7.buffer     // Catch: java.lang.Throwable -> L4e
            r0.notifyAll()     // Catch: java.lang.Throwable -> L4e
            monitor-exit(r6)     // Catch: java.lang.Throwable -> L4e
            long r0 = r2.size     // Catch: java.lang.Throwable -> L37
            r8.write(r2, r0)     // Catch: java.lang.Throwable -> L37
            if (r3 == 0) goto L32
            r8.close()     // Catch: java.lang.Throwable -> L37
            goto L0
        L32:
            r8.flush()     // Catch: java.lang.Throwable -> L37
            goto L0
        L36:
            return
        L37:
            r2 = move-exception
            okio.Buffer r1 = r7.buffer
            monitor-enter(r1)
            r7.sourceClosed = r4     // Catch: java.lang.Throwable -> L44
            okio.Buffer r0 = r7.buffer     // Catch: java.lang.Throwable -> L44
            r0.notifyAll()     // Catch: java.lang.Throwable -> L44
        L42:
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L44
            goto L46
        L44:
            r2 = move-exception
            goto L42
        L46:
            throw r2
        L47:
            java.lang.String r0 = "sink already folded"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass001.A0N(r0)     // Catch: java.lang.Throwable -> L4e
            throw r0     // Catch: java.lang.Throwable -> L4e
        L4e:
            r2 = move-exception
            monitor-exit(r6)     // Catch: java.lang.Throwable -> L4e
            throw r2
        */
        throw new UnsupportedOperationException("Method not decompiled: okio.Pipe.fold(okio.Sink):void");
    }

    public Pipe(long j) {
        if (j < 1) {
            throw AnonymousClass001.A0M(C03K.A04("maxBufferSize < 1: ", j));
        }
        this.maxBufferSize = j;
    }

    public final Sink sink() {
        return this.sink;
    }

    public final Source source() {
        return this.source;
    }
}
