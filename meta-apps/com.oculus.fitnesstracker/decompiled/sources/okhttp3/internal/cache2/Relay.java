package okhttp3.internal.cache2;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import java.io.File;
import java.io.RandomAccessFile;
import okhttp3.internal.Util;
import okio.Buffer;
import okio.ByteString;
import okio.Source;
import okio.Timeout;

/* loaded from: classes2.dex */
public final class Relay {
    public static final long FILE_HEADER_SIZE = 32;
    public static final ByteString PREFIX_CLEAN = ByteString.encodeUtf8("OkHttp cache v1\n");
    public static final ByteString PREFIX_DIRTY = ByteString.encodeUtf8("OkHttp DIRTY :(\n");
    public static final int SOURCE_FILE = 2;
    public static final int SOURCE_UPSTREAM = 1;
    public final long bufferMaxSize;
    public boolean complete;
    public RandomAccessFile file;
    public final ByteString metadata;
    public int sourceCount;
    public Source upstream;
    public long upstreamPos;
    public Thread upstreamReader;
    public final Buffer upstreamBuffer = C06920gn.A0d();
    public final Buffer buffer = C06920gn.A0d();

    public class RelaySource implements Source {
        public FileOperator fileOperator;
        public long sourcePos;
        public final Timeout timeout = new Timeout();

        public RelaySource() {
            this.fileOperator = new FileOperator(Relay.this.file.getChannel());
        }

        @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            if (this.fileOperator != null) {
                RandomAccessFile randomAccessFile = null;
                this.fileOperator = null;
                synchronized (Relay.this) {
                    Relay relay = Relay.this;
                    int i = relay.sourceCount - 1;
                    relay.sourceCount = i;
                    if (i == 0) {
                        RandomAccessFile randomAccessFile2 = relay.file;
                        relay.file = null;
                        randomAccessFile = randomAccessFile2;
                    }
                }
                if (randomAccessFile != null) {
                    Util.closeQuietly(randomAccessFile);
                }
            }
        }

        /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
            jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:67:0x00e8
            	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1179)
            	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
            	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
            	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
            */
        /* JADX WARN: Finally extract failed */
        @Override // okio.Source
        public long read(okio.Buffer r22, long r23) {
            /*
                Method dump skipped, instructions count: 264
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.cache2.Relay.RelaySource.read(okio.Buffer, long):long");
        }

        @Override // okio.Source
        public Timeout timeout() {
            return this.timeout;
        }
    }

    public void commit(long j) {
        writeMetadata(j);
        this.file.getChannel().force(false);
        writeHeader(PREFIX_CLEAN, j, this.metadata.size());
        this.file.getChannel().force(false);
        synchronized (this) {
            this.complete = true;
        }
        Util.closeQuietly(this.upstream);
        this.upstream = null;
    }

    public Source newSource() {
        synchronized (this) {
            if (this.file == null) {
                return null;
            }
            this.sourceCount++;
            return new RelaySource();
        }
    }

    public static Relay edit(File file, Source source, ByteString byteString, long j) {
        RandomAccessFile randomAccessFile = new RandomAccessFile(file, "rw");
        Relay relay = new Relay(randomAccessFile, source, 0L, byteString, j);
        randomAccessFile.setLength(0L);
        relay.writeHeader(PREFIX_DIRTY, -1L, -1L);
        return relay;
    }

    public static Relay read(File file) {
        RandomAccessFile randomAccessFile = new RandomAccessFile(file, "rw");
        FileOperator fileOperator = new FileOperator(randomAccessFile.getChannel());
        Buffer A0d = C06920gn.A0d();
        fileOperator.read(0L, A0d, 32L);
        if (!A0d.readByteString(r2.size()).equals(PREFIX_CLEAN)) {
            throw C06910gm.A0Y("unreadable cache file");
        }
        long readLong = A0d.readLong();
        long readLong2 = A0d.readLong();
        Buffer A0d2 = C06920gn.A0d();
        fileOperator.read(readLong + 32, A0d2, readLong2);
        return new Relay(randomAccessFile, null, readLong, A0d2.readByteString(), 0L);
    }

    public boolean isClosed() {
        return AnonymousClass000.A1U(this.file);
    }

    public Relay(RandomAccessFile randomAccessFile, Source source, long j, ByteString byteString, long j2) {
        this.file = randomAccessFile;
        this.upstream = source;
        this.complete = AnonymousClass000.A1U(source);
        this.upstreamPos = j;
        this.metadata = byteString;
        this.bufferMaxSize = j2;
    }

    private void writeHeader(ByteString byteString, long j, long j2) {
        Buffer A0d = C06920gn.A0d();
        A0d.write(byteString);
        A0d.writeLong(j);
        A0d.writeLong(j2);
        if (A0d.size != 32) {
            throw C06910gm.A0a();
        }
        new FileOperator(this.file.getChannel()).write(0L, A0d, 32L);
    }

    private void writeMetadata(long j) {
        Buffer A0d = C06920gn.A0d();
        A0d.write(this.metadata);
        new FileOperator(this.file.getChannel()).write(32 + j, A0d, this.metadata.size());
    }

    public ByteString metadata() {
        return this.metadata;
    }
}
