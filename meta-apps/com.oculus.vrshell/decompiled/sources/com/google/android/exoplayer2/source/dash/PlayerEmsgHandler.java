package com.google.android.exoplayer2.source.dash;

import android.net.Uri;
import android.os.Handler;
import android.os.Message;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.FormatHolder;
import com.google.android.exoplayer2.ParserException;
import com.google.android.exoplayer2.extractor.ExtractorInput;
import com.google.android.exoplayer2.extractor.TrackOutput;
import com.google.android.exoplayer2.metadata.MetadataInputBuffer;
import com.google.android.exoplayer2.metadata.emsg.EventMessage;
import com.google.android.exoplayer2.metadata.emsg.EventMessageDecoder;
import com.google.android.exoplayer2.source.SampleQueue;
import com.google.android.exoplayer2.source.chunk.Chunk;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.upstream.Allocator;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.ParsableByteArray;
import com.google.android.exoplayer2.util.Util;
import java.io.IOException;
import java.util.TreeMap;

/* loaded from: classes.dex */
public final class PlayerEmsgHandler implements Handler.Callback {
    final Allocator allocator;
    boolean dynamicMediaPresentationEnded;
    long expiredManifestPublishTimeUs;
    boolean isWaitingForManifestRefresh;
    DashManifest manifest;
    final PlayerEmsgCallback playerEmsgCallback;
    boolean released;
    final TreeMap<Long, Long> manifestPublishTimeToExpiryTimeUs = new TreeMap<>();
    final Handler handler = new Handler(this);
    final EventMessageDecoder decoder = new EventMessageDecoder();
    long lastLoadedChunkEndTimeUs = -9223372036854775807L;
    private long lastLoadedChunkEndTimeBeforeRefreshUs = -9223372036854775807L;

    public interface PlayerEmsgCallback {

        /* renamed from: com.google.android.exoplayer2.source.dash.PlayerEmsgHandler$PlayerEmsgCallback$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
            public static void $default$onImfEventEmsgReceived(PlayerEmsgCallback playerEmsgCallback, byte[] bArr, String str, long j) {
            }
        }

        void onDVLInfoReceived(long j);

        void onDVLStateChangedManifestRefresh();

        void onDashLiveMediaPresentationEndSignalEncountered();

        void onDashManifestPublishTimeExpired(long j);

        void onDashManifestRefreshRequested(String str);

        void onFinishCurrentManifest(String str);

        void onImfEventEmsgReceived(byte[] bArr, String str, long j);

        void onLiveTraceEventMessage(Uri uri, String str);
    }

    public PlayerEmsgHandler(DashManifest dashManifest, PlayerEmsgCallback playerEmsgCallback, Allocator allocator) {
        this.manifest = dashManifest;
        this.playerEmsgCallback = playerEmsgCallback;
        this.allocator = allocator;
    }

    final boolean maybeRefreshManifestOnLoadingError(Chunk chunk, boolean z) {
        if (!this.manifest.dynamic) {
            return false;
        }
        if (this.isWaitingForManifestRefresh) {
            return true;
        }
        long j = this.lastLoadedChunkEndTimeUs;
        if (!(j != -9223372036854775807L && j < chunk.startTimeUs) && !z) {
            return false;
        }
        maybeNotifyDashManifestRefreshNeeded("forward_seek_forced");
        return true;
    }

    final void notifyFinishCurrentManifest(String str) {
        this.playerEmsgCallback.onFinishCurrentManifest(str);
    }

    @Override // android.os.Handler.Callback
    public final boolean handleMessage(Message message) {
        if (this.released) {
            return true;
        }
        int i = message.what;
        if (i == 1) {
            this.dynamicMediaPresentationEnded = true;
            this.playerEmsgCallback.onDashLiveMediaPresentationEndSignalEncountered();
            return true;
        }
        if (i == 2) {
            ManifestExpiryEventInfo manifestExpiryEventInfo = (ManifestExpiryEventInfo) message.obj;
            long j = manifestExpiryEventInfo.eventTimeUs;
            long j2 = manifestExpiryEventInfo.manifestPublishTimeMsInEmsg;
            Long l = this.manifestPublishTimeToExpiryTimeUs.get(Long.valueOf(j2));
            if (l == null || l.longValue() > j) {
                this.manifestPublishTimeToExpiryTimeUs.put(Long.valueOf(j2), Long.valueOf(j));
            }
            return true;
        }
        switch (i) {
            case 1001:
                LiveTraceInfo liveTraceInfo = (LiveTraceInfo) message.obj;
                this.playerEmsgCallback.onLiveTraceEventMessage(liveTraceInfo.uri, liveTraceInfo.messageData);
                return true;
            case 1002:
                this.playerEmsgCallback.onDVLStateChangedManifestRefresh();
                return true;
            case 1003:
                this.playerEmsgCallback.onDVLInfoReceived(((Long) message.obj).longValue());
                return true;
            case 1004:
                Object[] objArr = (Object[]) message.obj;
                this.playerEmsgCallback.onImfEventEmsgReceived((byte[]) objArr[0], (String) objArr[1], ((Long) objArr[2]).longValue());
                return true;
            default:
                return false;
        }
    }

    void maybeNotifyDashManifestRefreshNeeded(String str) {
        long j = this.lastLoadedChunkEndTimeBeforeRefreshUs;
        if (j == -9223372036854775807L || j != this.lastLoadedChunkEndTimeUs) {
            this.isWaitingForManifestRefresh = true;
            this.lastLoadedChunkEndTimeBeforeRefreshUs = this.lastLoadedChunkEndTimeUs;
            this.playerEmsgCallback.onDashManifestRefreshRequested(str);
        }
    }

    static long getManifestPublishTimeMsInEmsg(EventMessage eventMessage) {
        try {
            return Util.parseXsDateTime(new String(eventMessage.messageData));
        } catch (ParserException unused) {
            return -9223372036854775807L;
        }
    }

    public final class PlayerTrackEmsgHandler implements TrackOutput {
        final SampleQueue sampleQueue;
        private final FormatHolder formatHolder = new FormatHolder();
        private final MetadataInputBuffer buffer = new MetadataInputBuffer();

        PlayerTrackEmsgHandler(SampleQueue sampleQueue) {
            this.sampleQueue = sampleQueue;
        }

        @Override // com.google.android.exoplayer2.extractor.TrackOutput
        public final void format(Format format) {
            this.sampleQueue.format(format);
        }

        @Override // com.google.android.exoplayer2.extractor.TrackOutput
        public final void uri(Uri uri) {
            this.sampleQueue.uri = uri;
        }

        @Override // com.google.android.exoplayer2.extractor.TrackOutput
        public final int sampleData(ExtractorInput extractorInput, int i, boolean z) throws IOException {
            return this.sampleQueue.sampleData(extractorInput, i, z);
        }

        @Override // com.google.android.exoplayer2.extractor.TrackOutput
        public final void sampleData(ParsableByteArray parsableByteArray, int i) throws IOException {
            this.sampleQueue.sampleData(parsableByteArray, i);
        }

        @Override // com.google.android.exoplayer2.extractor.TrackOutput
        public final void sampleMetadata(long j, int i, int i2, int i3, TrackOutput.CryptoData cryptoData) {
            MetadataInputBuffer metadataInputBuffer;
            this.sampleQueue.sampleMetadata(j, i, i2, i3, cryptoData);
            while (this.sampleQueue.metadataQueue.hasNextSample()) {
                this.buffer.clear();
                if (this.sampleQueue.read(this.formatHolder, this.buffer, false, false, 0L) == -4) {
                    this.buffer.flip();
                    metadataInputBuffer = this.buffer;
                } else {
                    metadataInputBuffer = null;
                }
                if (metadataInputBuffer != null) {
                    long j2 = metadataInputBuffer.timeUs;
                    EventMessage eventMessage = (EventMessage) PlayerEmsgHandler.this.decoder.decode(metadataInputBuffer).entries[0];
                    String str = eventMessage.schemeIdUri;
                    String str2 = eventMessage.value;
                    if ("urn:mpeg:dash:event:2012".equals(str) && ("1".equals(str2) || "2".equals(str2) || "3".equals(str2))) {
                        long manifestPublishTimeMsInEmsg = PlayerEmsgHandler.getManifestPublishTimeMsInEmsg(eventMessage);
                        if (manifestPublishTimeMsInEmsg != -9223372036854775807L) {
                            PlayerEmsgHandler.this.handler.sendMessage(PlayerEmsgHandler.this.handler.obtainMessage(2, new ManifestExpiryEventInfo(j2, manifestPublishTimeMsInEmsg)));
                        }
                    } else if ("livedash:trace:f0e6005d-acc5-4de5-b754-00301ef34c80".equals(eventMessage.schemeIdUri)) {
                        Uri uri = this.sampleQueue.uri;
                        Assertions.checkArgument("livedash:trace:f0e6005d-acc5-4de5-b754-00301ef34c80".equals(eventMessage.schemeIdUri));
                        if (eventMessage.id == 1 && eventMessage.messageData != null) {
                            PlayerEmsgHandler.this.handler.sendMessage(PlayerEmsgHandler.this.handler.obtainMessage(1001, new LiveTraceInfo(uri, new String(eventMessage.messageData))));
                        }
                    } else if (!eventMessage.schemeIdUri.contains("urn:fb:metadata")) {
                        PlayerEmsgHandler.this.handler.sendMessage(PlayerEmsgHandler.this.handler.obtainMessage(1004, new Object[]{eventMessage.messageData, eventMessage.schemeIdUri, Long.valueOf(eventMessage.id)}));
                    }
                }
            }
            this.sampleQueue.discardToRead();
        }
    }

    static final class ManifestExpiryEventInfo {
        public final long eventTimeUs;
        public final long manifestPublishTimeMsInEmsg;

        public ManifestExpiryEventInfo(long j, long j2) {
            this.eventTimeUs = j;
            this.manifestPublishTimeMsInEmsg = j2;
        }
    }

    static class LiveTraceInfo {
        public final String messageData;
        public final Uri uri;

        public LiveTraceInfo(Uri uri, String str) {
            this.uri = uri;
            this.messageData = str;
        }
    }
}
