package com.squareup.okhttp.internal.framed;

import com.squareup.okhttp.Protocol;
import com.squareup.okhttp.internal.Internal;
import com.squareup.okhttp.internal.NamedRunnable;
import com.squareup.okhttp.internal.Util;
import com.squareup.okhttp.internal.framed.FrameReader;
import java.io.Closeable;
import java.io.IOException;
import java.net.InetSocketAddress;
import java.net.Socket;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.logging.Level;
import kotlin.AnonymousClass000;
import kotlin.C004409j;
import kotlin.C09i;
import kotlin.C09n;
import kotlin.C0Gn;
import kotlin.C0YI;
import kotlin.C0YJ;
import kotlin.InterfaceC01160Go;

/* loaded from: classes.dex */
public final class FramedConnection implements Closeable {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public static final int OKHTTP_CLIENT_WINDOW_SIZE = 16777216;
    public static final ExecutorService executor = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60, TimeUnit.SECONDS, new SynchronousQueue(), new Util.AnonymousClass1("OkHttp FramedConnection", true));
    public long bytesLeftInWriteWindow;
    public final boolean client;
    public final Set<Integer> currentPushRequests;
    public final FrameWriter frameWriter;
    public final String hostName;
    public long idleStartTimeNs;
    public int lastGoodStreamId;
    public final Listener listener;
    public int nextPingId;
    public int nextStreamId;
    public Settings okHttpSettings;
    public final Settings peerSettings;
    public Map<Integer, Ping> pings;
    public final Protocol protocol;
    public final ExecutorService pushExecutor;
    public final PushObserver pushObserver;
    public final Reader readerRunnable;
    public boolean receivedInitialPeerSettings;
    public boolean shutdown;
    public final Socket socket;
    public final Map<Integer, FramedStream> streams;
    public long unacknowledgedBytesRead;
    public final Variant variant;

    public static class Builder {
        public boolean client;
        public String hostName;
        public Listener listener = Listener.REFUSE_INCOMING_STREAMS;
        public Protocol protocol = Protocol.SPDY_3;
        public PushObserver pushObserver = PushObserver.CANCEL;
        public InterfaceC01160Go sink;
        public Socket socket;
        public C0Gn source;

        public FramedConnection build() throws IOException {
            return new FramedConnection(this);
        }

        public Builder socket(Socket socket, String str, C0Gn c0Gn, InterfaceC01160Go interfaceC01160Go) {
            this.socket = socket;
            this.hostName = str;
            this.source = c0Gn;
            this.sink = interfaceC01160Go;
            return this;
        }

        public Builder(boolean z) throws IOException {
            this.client = z;
        }

        public Builder listener(Listener listener) {
            this.listener = listener;
            return this;
        }

        public Builder protocol(Protocol protocol) {
            this.protocol = protocol;
            return this;
        }

        public Builder pushObserver(PushObserver pushObserver) {
            this.pushObserver = pushObserver;
            return this;
        }

        public Builder socket(Socket socket) throws IOException {
            socket(socket, ((InetSocketAddress) socket.getRemoteSocketAddress()).getHostName(), new C09i(C0YI.A01(socket)), new C004409j(C0YI.A00(socket)));
            return this;
        }
    }

    public static abstract class Listener {
        public static final Listener REFUSE_INCOMING_STREAMS = new Listener() { // from class: com.squareup.okhttp.internal.framed.FramedConnection.Listener.1
            @Override // com.squareup.okhttp.internal.framed.FramedConnection.Listener
            public void onStream(FramedStream framedStream) throws IOException {
                framedStream.close(ErrorCode.REFUSED_STREAM);
            }
        };

        public void onSettings(FramedConnection framedConnection) {
        }

        public abstract void onStream(FramedStream framedStream) throws IOException;
    }

    public class Reader extends NamedRunnable implements FrameReader.Handler {
        public final FrameReader frameReader;

        @Override // com.squareup.okhttp.internal.framed.FrameReader.Handler
        public void ackSettings() {
        }

        @Override // com.squareup.okhttp.internal.framed.FrameReader.Handler
        public void alternateService(int i, String str, C0YJ c0yj, String str2, int i2, long j) {
        }

        @Override // com.squareup.okhttp.internal.framed.FrameReader.Handler
        public void priority(int i, int i2, int i3, boolean z) {
        }

        public Reader(FrameReader frameReader) {
            super("OkHttp %s", FramedConnection.this.hostName);
            this.frameReader = frameReader;
        }

        private void ackSettingsLater(final Settings settings) {
            FramedConnection.executor.execute(new NamedRunnable("OkHttp %s ACK Settings", new Object[]{FramedConnection.this.hostName}) { // from class: com.squareup.okhttp.internal.framed.FramedConnection.Reader.3
                @Override // com.squareup.okhttp.internal.NamedRunnable
                public void execute() {
                    try {
                        FramedConnection.this.frameWriter.ackSettings(settings);
                    } catch (IOException unused) {
                    }
                }
            });
        }

        @Override // com.squareup.okhttp.internal.framed.FrameReader.Handler
        public void data(boolean z, int i, C0Gn c0Gn, int i2) throws IOException {
            FramedConnection framedConnection = FramedConnection.this;
            if (framedConnection.pushedStream(i)) {
                framedConnection.pushDataLater(i, c0Gn, i2, z);
                return;
            }
            FramedStream stream = framedConnection.getStream(i);
            if (stream == null) {
                FramedConnection.this.writeSynResetLater(i, ErrorCode.INVALID_STREAM);
                c0Gn.A6O(i2);
            } else {
                stream.receiveData(c0Gn, i2);
                if (z) {
                    stream.receiveFin();
                }
            }
        }

        @Override // com.squareup.okhttp.internal.NamedRunnable
        public void execute() throws IOException {
            ErrorCode errorCode;
            ErrorCode errorCode2;
            FramedConnection framedConnection;
            ErrorCode errorCode3 = ErrorCode.INTERNAL_ERROR;
            try {
                try {
                    try {
                        if (!FramedConnection.this.client) {
                            this.frameReader.readConnectionPreface();
                        }
                        while (this.frameReader.nextFrame(this)) {
                        }
                        errorCode = ErrorCode.NO_ERROR;
                        errorCode2 = ErrorCode.CANCEL;
                        framedConnection = FramedConnection.this;
                    } catch (IOException unused) {
                    }
                } catch (IOException unused2) {
                    errorCode = ErrorCode.PROTOCOL_ERROR;
                    errorCode2 = errorCode;
                    framedConnection = FramedConnection.this;
                }
                framedConnection.close(errorCode, errorCode2);
                Util.closeQuietly(this.frameReader);
            } catch (Throwable th) {
                try {
                    FramedConnection.this.close(errorCode3, errorCode3);
                } catch (IOException unused3) {
                }
                Util.closeQuietly(this.frameReader);
                throw th;
            }
        }

        @Override // com.squareup.okhttp.internal.framed.FrameReader.Handler
        public void goAway(int i, ErrorCode errorCode, C0YJ c0yj) {
            FramedStream[] framedStreamArr;
            synchronized (FramedConnection.this) {
                framedStreamArr = (FramedStream[]) FramedConnection.this.streams.values().toArray(new FramedStream[FramedConnection.this.streams.size()]);
                FramedConnection.this.shutdown = true;
            }
            for (FramedStream framedStream : framedStreamArr) {
                if (framedStream.id > i && framedStream.isLocallyInitiated()) {
                    framedStream.receiveRstStream(ErrorCode.REFUSED_STREAM);
                    FramedConnection.this.removeStream(framedStream.id);
                }
            }
        }

        @Override // com.squareup.okhttp.internal.framed.FrameReader.Handler
        public void headers(boolean z, boolean z2, int i, int i2, List<Header> list, HeadersMode headersMode) {
            FramedConnection framedConnection = FramedConnection.this;
            if (framedConnection.pushedStream(i)) {
                framedConnection.pushHeadersLater(i, list, z2);
                return;
            }
            synchronized (framedConnection) {
                FramedConnection framedConnection2 = FramedConnection.this;
                if (!framedConnection2.shutdown) {
                    FramedStream stream = framedConnection2.getStream(i);
                    if (stream != null) {
                        if (headersMode.failIfStreamPresent()) {
                            stream.closeLater(ErrorCode.PROTOCOL_ERROR);
                            FramedConnection.this.removeStream(i);
                            return;
                        } else {
                            stream.receiveHeaders(list, headersMode);
                            if (z2) {
                                stream.receiveFin();
                                return;
                            }
                            return;
                        }
                    }
                    if (headersMode.failIfStreamAbsent()) {
                        FramedConnection.this.writeSynResetLater(i, ErrorCode.INVALID_STREAM);
                    } else {
                        FramedConnection framedConnection3 = FramedConnection.this;
                        if (i > framedConnection3.lastGoodStreamId && i % 2 != framedConnection3.nextStreamId % 2) {
                            final FramedStream framedStream = new FramedStream(i, framedConnection3, z, z2, list);
                            framedConnection3.lastGoodStreamId = i;
                            Map<Integer, FramedStream> map = framedConnection3.streams;
                            Integer numValueOf = Integer.valueOf(i);
                            map.put(numValueOf, framedStream);
                            FramedConnection.executor.execute(new NamedRunnable("OkHttp %s stream %d", new Object[]{FramedConnection.this.hostName, numValueOf}) { // from class: com.squareup.okhttp.internal.framed.FramedConnection.Reader.1
                                @Override // com.squareup.okhttp.internal.NamedRunnable
                                public void execute() {
                                    try {
                                        framedStream.close(ErrorCode.REFUSED_STREAM);
                                    } catch (IOException e) {
                                        Internal.logger.log(Level.INFO, AnonymousClass000.A0Q(FramedConnection.this.hostName, AnonymousClass000.A0X("FramedConnection.Listener failure for ")), (Throwable) e);
                                        try {
                                            framedStream.close(ErrorCode.PROTOCOL_ERROR);
                                        } catch (IOException unused) {
                                        }
                                    }
                                }
                            });
                        }
                    }
                }
            }
        }

        @Override // com.squareup.okhttp.internal.framed.FrameReader.Handler
        public void ping(boolean z, int i, int i2) {
            FramedConnection framedConnection = FramedConnection.this;
            if (!z) {
                framedConnection.writePingLater(true, i, i2, null);
                return;
            }
            Ping pingRemovePing = framedConnection.removePing(i);
            if (pingRemovePing != null) {
                pingRemovePing.receive();
            }
        }

        @Override // com.squareup.okhttp.internal.framed.FrameReader.Handler
        public void pushPromise(int i, int i2, List<Header> list) {
            FramedConnection.this.pushRequestLater(i2, list);
        }

        @Override // com.squareup.okhttp.internal.framed.FrameReader.Handler
        public void rstStream(int i, ErrorCode errorCode) {
            FramedConnection framedConnection = FramedConnection.this;
            if (framedConnection.pushedStream(i)) {
                framedConnection.pushResetLater(i, errorCode);
                return;
            }
            FramedStream framedStreamRemoveStream = framedConnection.removeStream(i);
            if (framedStreamRemoveStream != null) {
                framedStreamRemoveStream.receiveRstStream(errorCode);
            }
        }

        @Override // com.squareup.okhttp.internal.framed.FrameReader.Handler
        public void settings(boolean z, Settings settings) {
            FramedStream[] framedStreamArr;
            long j;
            int i;
            synchronized (FramedConnection.this) {
                Settings settings2 = FramedConnection.this.peerSettings;
                int initialWindowSize = settings2.getInitialWindowSize(65536);
                if (z) {
                    settings2.clear();
                }
                FramedConnection framedConnection = FramedConnection.this;
                framedConnection.peerSettings.merge(settings);
                if (framedConnection.protocol == Protocol.HTTP_2) {
                    ackSettingsLater(settings);
                }
                FramedConnection framedConnection2 = FramedConnection.this;
                int initialWindowSize2 = framedConnection2.peerSettings.getInitialWindowSize(65536);
                framedStreamArr = null;
                if (initialWindowSize2 == -1 || initialWindowSize2 == initialWindowSize) {
                    j = 0;
                } else {
                    j = initialWindowSize2 - initialWindowSize;
                    if (!framedConnection2.receivedInitialPeerSettings) {
                        framedConnection2.addBytesToWriteWindow(j);
                        framedConnection2 = FramedConnection.this;
                        framedConnection2.receivedInitialPeerSettings = true;
                    }
                    if (!framedConnection2.streams.isEmpty()) {
                        framedStreamArr = (FramedStream[]) FramedConnection.this.streams.values().toArray(new FramedStream[FramedConnection.this.streams.size()]);
                    }
                }
                FramedConnection.executor.execute(new NamedRunnable("OkHttp %s settings", FramedConnection.this.hostName) { // from class: com.squareup.okhttp.internal.framed.FramedConnection.Reader.2
                    @Override // com.squareup.okhttp.internal.NamedRunnable
                    public void execute() {
                    }
                });
            }
            if (framedStreamArr == null || j == 0) {
                return;
            }
            for (FramedStream framedStream : framedStreamArr) {
                synchronized (framedStream) {
                    framedStream.addBytesToWriteWindow(j);
                }
            }
        }

        @Override // com.squareup.okhttp.internal.framed.FrameReader.Handler
        public void windowUpdate(int i, long j) {
            FramedConnection framedConnection = FramedConnection.this;
            if (i == 0) {
                synchronized (framedConnection) {
                    FramedConnection framedConnection2 = FramedConnection.this;
                    framedConnection2.bytesLeftInWriteWindow += j;
                    framedConnection2.notifyAll();
                }
                return;
            }
            FramedStream stream = framedConnection.getStream(i);
            if (stream != null) {
                synchronized (stream) {
                    stream.addBytesToWriteWindow(j);
                }
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void close(ErrorCode errorCode, ErrorCode errorCode2) throws IOException {
        int i;
        FramedStream[] framedStreamArr;
        Ping[] pingArr = null;
        try {
            shutdown(errorCode);
            e = null;
        } catch (IOException e) {
            e = e;
        }
        synchronized (this) {
            if (this.streams.isEmpty()) {
                framedStreamArr = null;
            } else {
                framedStreamArr = (FramedStream[]) this.streams.values().toArray(new FramedStream[this.streams.size()]);
                this.streams.clear();
                setIdle(false);
            }
            Map<Integer, Ping> map = this.pings;
            if (map != null) {
                Ping[] pingArr2 = (Ping[]) map.values().toArray(new Ping[this.pings.size()]);
                this.pings = null;
                pingArr = pingArr2;
            }
        }
        if (framedStreamArr != null) {
            for (FramedStream framedStream : framedStreamArr) {
                try {
                    framedStream.close(errorCode2);
                } catch (IOException e2) {
                    if (e != null) {
                        e = e2;
                    }
                }
            }
        }
        if (pingArr != null) {
            for (Ping ping : pingArr) {
                ping.cancel();
            }
        }
        try {
            this.frameWriter.close();
        } catch (IOException e3) {
            if (e == null) {
                e = e3;
            }
        }
        try {
            this.socket.close();
            if (e != null) {
            }
        } catch (IOException e4) {
            throw e4;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void pushHeadersLater(final int i, final List<Header> list, final boolean z) {
        this.pushExecutor.execute(new NamedRunnable("OkHttp %s Push Headers[%s]", AnonymousClass000.A1L(this, i)) { // from class: com.squareup.okhttp.internal.framed.FramedConnection.5
            @Override // com.squareup.okhttp.internal.NamedRunnable
            public void execute() {
                try {
                    if (FramedConnection.this.pushObserver.onHeaders(i, list, z)) {
                        FramedConnection.this.frameWriter.rstStream(i, ErrorCode.CANCEL);
                    } else if (!z) {
                        return;
                    }
                    synchronized (FramedConnection.this) {
                        FramedConnection.this.currentPushRequests.remove(Integer.valueOf(i));
                    }
                } catch (IOException unused) {
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void pushRequestLater(final int i, final List<Header> list) {
        synchronized (this) {
            Set<Integer> set = this.currentPushRequests;
            Integer numValueOf = Integer.valueOf(i);
            if (set.contains(numValueOf)) {
                writeSynResetLater(i, ErrorCode.PROTOCOL_ERROR);
            } else {
                this.currentPushRequests.add(numValueOf);
                this.pushExecutor.execute(new NamedRunnable("OkHttp %s Push Request[%s]", new Object[]{this.hostName, numValueOf}) { // from class: com.squareup.okhttp.internal.framed.FramedConnection.4
                    @Override // com.squareup.okhttp.internal.NamedRunnable
                    public void execute() {
                        if (FramedConnection.this.pushObserver.onRequest(i, list)) {
                            try {
                                FramedConnection.this.frameWriter.rstStream(i, ErrorCode.CANCEL);
                                synchronized (FramedConnection.this) {
                                    FramedConnection.this.currentPushRequests.remove(Integer.valueOf(i));
                                }
                            } catch (IOException unused) {
                            }
                        }
                    }
                });
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void pushResetLater(final int i, final ErrorCode errorCode) {
        this.pushExecutor.execute(new NamedRunnable("OkHttp %s Push Reset[%s]", AnonymousClass000.A1L(this, i)) { // from class: com.squareup.okhttp.internal.framed.FramedConnection.7
            @Override // com.squareup.okhttp.internal.NamedRunnable
            public void execute() {
                FramedConnection.this.pushObserver.onReset(i, errorCode);
                synchronized (FramedConnection.this) {
                    FramedConnection.this.currentPushRequests.remove(Integer.valueOf(i));
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized Ping removePing(int i) {
        Map<Integer, Ping> map;
        map = this.pings;
        return map != null ? map.remove(Integer.valueOf(i)) : null;
    }

    private synchronized void setIdle(boolean z) {
        this.idleStartTimeNs = z ? System.nanoTime() : Long.MAX_VALUE;
    }

    public synchronized long getIdleStartTimeNs() {
        return this.idleStartTimeNs;
    }

    public synchronized FramedStream getStream(int i) {
        return this.streams.get(Integer.valueOf(i));
    }

    public synchronized boolean isIdle() {
        return AnonymousClass000.A1A((this.idleStartTimeNs > Long.MAX_VALUE ? 1 : (this.idleStartTimeNs == Long.MAX_VALUE ? 0 : -1)));
    }

    public synchronized int maxConcurrentStreams() {
        return this.peerSettings.getMaxConcurrentStreams(Integer.MAX_VALUE);
    }

    public synchronized int openStreamCount() {
        return this.streams.size();
    }

    public synchronized FramedStream removeStream(int i) {
        FramedStream framedStreamRemove;
        framedStreamRemove = this.streams.remove(Integer.valueOf(i));
        if (framedStreamRemove != null && this.streams.isEmpty()) {
            setIdle(true);
        }
        notifyAll();
        return framedStreamRemove;
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0028, code lost:
    
        r4 = java.lang.Math.min((int) java.lang.Math.min(r11, r0), r7.frameWriter.maxDataLength());
        r0 = r4;
        r7.bytesLeftInWriteWindow -= r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0053, code lost:
    
        throw kotlin.AnonymousClass000.A0D("stream closed");
     */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0048  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void writeData(int r8, boolean r9, kotlin.C09n r10, long r11) throws java.io.IOException {
        /*
            r7 = this;
            r1 = 0
            r5 = 0
            int r0 = (r11 > r5 ? 1 : (r11 == r5 ? 0 : -1))
            if (r0 != 0) goto Ld
            com.squareup.okhttp.internal.framed.FrameWriter r0 = r7.frameWriter
            r0.data(r9, r8, r10, r1)
        Lc:
            return
        Ld:
            int r0 = (r11 > r5 ? 1 : (r11 == r5 ? 0 : -1))
            if (r0 <= 0) goto Lc
            monitor-enter(r7)
        L12:
            long r0 = r7.bytesLeftInWriteWindow     // Catch: java.lang.InterruptedException -> L54 java.lang.Throwable -> L5a
            int r2 = (r0 > r5 ? 1 : (r0 == r5 ? 0 : -1))
            if (r2 > 0) goto L28
            java.util.Map<java.lang.Integer, com.squareup.okhttp.internal.framed.FramedStream> r1 = r7.streams     // Catch: java.lang.InterruptedException -> L54 java.lang.Throwable -> L5a
            java.lang.Integer r0 = java.lang.Integer.valueOf(r8)     // Catch: java.lang.InterruptedException -> L54 java.lang.Throwable -> L5a
            boolean r0 = r1.containsKey(r0)     // Catch: java.lang.InterruptedException -> L54 java.lang.Throwable -> L5a
            if (r0 == 0) goto L4d
            r7.wait()     // Catch: java.lang.InterruptedException -> L54 java.lang.Throwable -> L5a
            goto L12
        L28:
            long r0 = java.lang.Math.min(r11, r0)     // Catch: java.lang.Throwable -> L5a
            int r2 = (int) r0     // Catch: java.lang.Throwable -> L5a
            com.squareup.okhttp.internal.framed.FrameWriter r0 = r7.frameWriter     // Catch: java.lang.Throwable -> L5a
            int r0 = r0.maxDataLength()     // Catch: java.lang.Throwable -> L5a
            int r4 = java.lang.Math.min(r2, r0)     // Catch: java.lang.Throwable -> L5a
            long r2 = r7.bytesLeftInWriteWindow     // Catch: java.lang.Throwable -> L5a
            long r0 = (long) r4     // Catch: java.lang.Throwable -> L5a
            long r2 = r2 - r0
            r7.bytesLeftInWriteWindow = r2     // Catch: java.lang.Throwable -> L5a
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L5a
            long r11 = r11 - r0
            com.squareup.okhttp.internal.framed.FrameWriter r2 = r7.frameWriter
            if (r9 == 0) goto L48
            int r1 = (r11 > r5 ? 1 : (r11 == r5 ? 0 : -1))
            r0 = 1
            if (r1 == 0) goto L49
        L48:
            r0 = 0
        L49:
            r2.data(r0, r8, r10, r4)
            goto Ld
        L4d:
            java.lang.String r0 = "stream closed"
            java.io.IOException r0 = kotlin.AnonymousClass000.A0D(r0)     // Catch: java.lang.InterruptedException -> L54 java.lang.Throwable -> L5a
            throw r0     // Catch: java.lang.InterruptedException -> L54 java.lang.Throwable -> L5a
        L54:
            java.io.InterruptedIOException r0 = new java.io.InterruptedIOException     // Catch: java.lang.Throwable -> L5a
            r0.<init>()     // Catch: java.lang.Throwable -> L5a
            throw r0     // Catch: java.lang.Throwable -> L5a
        L5a:
            r0 = move-exception
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L5a
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.framed.FramedConnection.writeData(int, boolean, X.09n, long):void");
    }

    private FramedStream newStream(int i, List<Header> list, boolean z, boolean z2) throws IOException {
        int i2;
        FramedStream framedStream;
        boolean z3 = !z;
        boolean z4 = !z2;
        synchronized (this.frameWriter) {
            synchronized (this) {
                try {
                    if (this.shutdown) {
                        throw AnonymousClass000.A0D("shutdown");
                    }
                    i2 = this.nextStreamId;
                    this.nextStreamId = i2 + 2;
                    framedStream = new FramedStream(i2, this, z3, z4, list);
                    if (framedStream.isOpen()) {
                        this.streams.put(Integer.valueOf(i2), framedStream);
                        setIdle(false);
                    }
                } catch (Throwable th) {
                    throw th;
                }
            }
            if (i == 0) {
                this.frameWriter.synStream(z3, z4, i2, 0, list);
            } else {
                if (this.client) {
                    throw AnonymousClass000.A0G("client streams shouldn't have associated stream IDs");
                }
                this.frameWriter.pushPromise(i, i2, list);
            }
        }
        if (!z) {
            this.frameWriter.flush();
        }
        return framedStream;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void pushDataLater(final int i, C0Gn c0Gn, final int i2, final boolean z) throws IOException {
        final C09n c09n = new C09n();
        long j = i2;
        c0Gn.A5q(j);
        c0Gn.read(c09n, j);
        long j2 = c09n.A00;
        if (j2 != j) {
            StringBuilder sbA0U = AnonymousClass000.A0U();
            sbA0U.append(j2);
            throw AnonymousClass000.A0D(AnonymousClass000.A0R(" != ", sbA0U, i2));
        }
        ExecutorService executorService = this.pushExecutor;
        Object[] objArr = new Object[2];
        objArr[0] = this.hostName;
        AnonymousClass000.A16(objArr, i, 1);
        executorService.execute(new NamedRunnable("OkHttp %s Push Data[%s]", objArr) { // from class: com.squareup.okhttp.internal.framed.FramedConnection.6
            @Override // com.squareup.okhttp.internal.NamedRunnable
            public void execute() {
                try {
                    if (FramedConnection.this.pushObserver.onData(i, c09n, i2, z)) {
                        FramedConnection.this.frameWriter.rstStream(i, ErrorCode.CANCEL);
                    } else if (!z) {
                        return;
                    }
                    synchronized (FramedConnection.this) {
                        FramedConnection.this.currentPushRequests.remove(Integer.valueOf(i));
                    }
                } catch (IOException unused) {
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean pushedStream(int i) {
        return this.protocol == Protocol.HTTP_2 && i != 0 && (i & 1) == 0;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void writePing(boolean z, int i, int i2, Ping ping) throws IOException {
        synchronized (this.frameWriter) {
            if (ping != null) {
                ping.send();
                this.frameWriter.ping(z, i, i2);
            } else {
                this.frameWriter.ping(z, i, i2);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void writePingLater(final boolean z, final int i, final int i2, final Ping ping) {
        executor.execute(new NamedRunnable("OkHttp %s ping %08x%08x", new Object[]{this.hostName, Integer.valueOf(i), Integer.valueOf(i2)}) { // from class: com.squareup.okhttp.internal.framed.FramedConnection.3
            @Override // com.squareup.okhttp.internal.NamedRunnable
            public void execute() {
                try {
                    FramedConnection.this.writePing(z, i, i2, ping);
                } catch (IOException unused) {
                }
            }
        });
    }

    public void addBytesToWriteWindow(long j) {
        this.bytesLeftInWriteWindow += j;
        if (j > 0) {
            notifyAll();
        }
    }

    public void flush() throws IOException {
        this.frameWriter.flush();
    }

    public Ping ping() throws IOException {
        int i;
        Ping ping = new Ping();
        synchronized (this) {
            if (this.shutdown) {
                throw AnonymousClass000.A0D("shutdown");
            }
            i = this.nextPingId;
            this.nextPingId = i + 2;
            Map mapA0e = this.pings;
            if (mapA0e == null) {
                mapA0e = AnonymousClass000.A0e();
                this.pings = mapA0e;
            }
            mapA0e.put(Integer.valueOf(i), ping);
        }
        writePing(false, i, 1330343787, ping);
        return ping;
    }

    public FramedStream pushStream(int i, List<Header> list, boolean z) throws IOException {
        String str;
        if (this.client) {
            str = "Client cannot push requests.";
        } else {
            if (this.protocol == Protocol.HTTP_2) {
                return newStream(i, list, z, false);
            }
            str = "protocol != HTTP_2";
        }
        throw AnonymousClass000.A0H(str);
    }

    public void sendConnectionPreface() throws IOException {
        this.frameWriter.connectionPreface();
        this.frameWriter.settings(this.okHttpSettings);
        if (this.okHttpSettings.getInitialWindowSize(65536) != 65536) {
            this.frameWriter.windowUpdate(0, r0 - 65536);
        }
    }

    public void setSettings(Settings settings) throws IOException {
        synchronized (this.frameWriter) {
            synchronized (this) {
                if (this.shutdown) {
                    throw AnonymousClass000.A0D("shutdown");
                }
                this.okHttpSettings.merge(settings);
                this.frameWriter.settings(settings);
            }
        }
    }

    public void shutdown(ErrorCode errorCode) throws IOException {
        synchronized (this.frameWriter) {
            synchronized (this) {
                if (!this.shutdown) {
                    this.shutdown = true;
                    this.frameWriter.goAway(this.lastGoodStreamId, errorCode, Util.EMPTY_BYTE_ARRAY);
                }
            }
        }
    }

    public void writeSynReply(int i, boolean z, List<Header> list) throws IOException {
        this.frameWriter.synReply(z, i, list);
    }

    public void writeSynReset(int i, ErrorCode errorCode) throws IOException {
        this.frameWriter.rstStream(i, errorCode);
    }

    public void writeSynResetLater(final int i, final ErrorCode errorCode) {
        executor.submit(new NamedRunnable("OkHttp %s stream %d", AnonymousClass000.A1L(this, i)) { // from class: com.squareup.okhttp.internal.framed.FramedConnection.1
            @Override // com.squareup.okhttp.internal.NamedRunnable
            public void execute() {
                try {
                    FramedConnection.this.writeSynReset(i, errorCode);
                } catch (IOException unused) {
                }
            }
        });
    }

    public void writeWindowUpdateLater(final int i, final long j) {
        executor.execute(new NamedRunnable("OkHttp Window Update %s stream %d", AnonymousClass000.A1L(this, i)) { // from class: com.squareup.okhttp.internal.framed.FramedConnection.2
            @Override // com.squareup.okhttp.internal.NamedRunnable
            public void execute() {
                try {
                    FramedConnection.this.frameWriter.windowUpdate(i, j);
                } catch (IOException unused) {
                }
            }
        });
    }

    public FramedConnection(Builder builder) throws IOException {
        this.streams = AnonymousClass000.A0e();
        this.idleStartTimeNs = System.nanoTime();
        this.unacknowledgedBytesRead = 0L;
        this.okHttpSettings = new Settings();
        this.peerSettings = new Settings();
        this.receivedInitialPeerSettings = false;
        this.currentPushRequests = new LinkedHashSet();
        Protocol protocol = builder.protocol;
        this.protocol = protocol;
        this.pushObserver = builder.pushObserver;
        boolean z = builder.client;
        this.client = z;
        this.listener = builder.listener;
        int i = 2;
        int i2 = z ? 1 : 2;
        this.nextStreamId = i2;
        if (z) {
            if (protocol == Protocol.HTTP_2) {
                this.nextStreamId = i2 + 2;
            }
            i = 1;
        }
        this.nextPingId = i;
        if (z) {
            this.okHttpSettings.set(7, 0, 16777216);
        }
        this.hostName = builder.hostName;
        if (protocol == Protocol.HTTP_2) {
            this.variant = new Http2();
            this.pushExecutor = new ThreadPoolExecutor(0, 1, 60L, TimeUnit.SECONDS, new LinkedBlockingQueue(), new Util.AnonymousClass1(String.format("OkHttp %s Push Observer", this.hostName), true));
            Settings settings = this.peerSettings;
            settings.set(7, 0, 65535);
            settings.set(5, 0, Http2.INITIAL_MAX_FRAME_SIZE);
        } else {
            if (protocol != Protocol.SPDY_3) {
                throw AnonymousClass000.A0F(protocol);
            }
            this.variant = new Spdy3();
            this.pushExecutor = null;
        }
        this.bytesLeftInWriteWindow = this.peerSettings.getInitialWindowSize(65536);
        this.socket = builder.socket;
        this.frameWriter = this.variant.newWriter(builder.sink, this.client);
        Reader reader = new Reader(this.variant.newReader(builder.source, this.client));
        this.readerRunnable = reader;
        new Thread(reader).start();
    }

    public Protocol getProtocol() {
        return this.protocol;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        close(ErrorCode.NO_ERROR, ErrorCode.CANCEL);
    }

    public FramedStream newStream(List<Header> list, boolean z, boolean z2) throws IOException {
        return newStream(0, list, z, z2);
    }
}
