package com.google.android.exoplayer2.metadata;

import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import com.facebook.video.heroplayer.exocustom.ImfDataTrack;
import com.google.android.exoplayer2.BaseRenderer;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.FormatHolder;
import com.google.android.exoplayer2.RendererCapabilities;
import com.google.android.exoplayer2.metadata.Metadata;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Log;
import com.google.android.exoplayer2.util.Util;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class MetadataRenderer extends BaseRenderer implements Handler.Callback {
    private final MetadataInputBuffer buffer;
    private MetadataDecoder decoder;
    private final MetadataDecoderFactory decoderFactory;
    private boolean inputStreamEnded;
    private List<ImfDataTrack> mImfDataTracks;
    private final MetadataOutput output;
    private final Handler outputHandler;
    private final Metadata[] pendingMetadata;
    private int pendingMetadataCount;
    private int pendingMetadataIndex;
    private final long[] pendingMetadataTimestamps;
    private long subsampleOffsetUs;

    @Override // com.google.android.exoplayer2.Renderer
    public final boolean isReady() {
        return true;
    }

    public MetadataRenderer(MetadataOutput metadataOutput, Looper looper, MetadataDecoderFactory metadataDecoderFactory, String str) throws JSONException {
        super(5);
        this.output = (MetadataOutput) Assertions.checkNotNull(metadataOutput);
        this.outputHandler = looper == null ? null : Util.createHandler(looper, this);
        this.decoderFactory = (MetadataDecoderFactory) Assertions.checkNotNull(metadataDecoderFactory);
        this.buffer = new MetadataInputBuffer();
        this.pendingMetadata = new Metadata[5];
        this.pendingMetadataTimestamps = new long[5];
        if (str == null || str.isEmpty()) {
            return;
        }
        try {
            ArrayList arrayList = new ArrayList();
            JSONArray jSONArray = new JSONObject(str).getJSONObject("trackCompositions").getJSONArray("4");
            for (int i = 0; i < jSONArray.length(); i++) {
                JSONObject jSONObject = jSONArray.getJSONObject(i).getJSONObject("dataTrack");
                String string = jSONObject.getString("trackName");
                JSONObject jSONObject2 = new JSONObject(jSONObject.getString("trackDataJson"));
                ImfDataTrack.StickerTrackType stickerTrackType = new ImfDataTrack.StickerTrackType(jSONObject2.getString("stickerType"), jSONObject2.getString("stickerAssetId"));
                JSONArray jSONArray2 = jSONObject.getJSONArray("dataSegments");
                int i2 = 0;
                while (i2 < jSONArray2.length()) {
                    JSONObject jSONObject3 = jSONArray2.getJSONObject(i2);
                    long j = jSONObject3.getJSONObject("timeRange").getJSONObject("startTime").getLong("timeValue");
                    long j2 = jSONObject3.getJSONObject("timeRange").getJSONObject("endTime").getLong("timeValue");
                    JSONObject jSONObject4 = new JSONObject(jSONObject3.getString("segmentDataJson"));
                    arrayList.add(new ImfDataTrack(string, j, j2, stickerTrackType, new ImfDataTrack.SegmentMetadata(jSONObject4.getDouble("relativeX"), jSONObject4.getDouble("relativeY"), jSONObject4.getDouble("relativeWidth"), jSONObject4.getDouble("relativeHeight"), jSONObject4.getDouble("rotationDegrees"))));
                    i2++;
                    stickerTrackType = stickerTrackType;
                }
            }
            this.mImfDataTracks = arrayList;
        } catch (JSONException unused) {
            Log.e("MetadataRenderer", "Error in parsing IMF spec");
        }
    }

    @Override // com.google.android.exoplayer2.RendererCapabilities
    public final int supportsFormat(Format format) {
        if (this.decoderFactory.supportsFormat(format)) {
            return RendererCapabilities.CC.create(supportsFormatDrm(null, format.drmInitData) ? 4 : 2);
        }
        return RendererCapabilities.CC.create(0);
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public final void onStreamChanged(Format[] formatArr, long j) {
        this.decoder = this.decoderFactory.createDecoder(formatArr[0]);
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public final void onPositionReset(long j, boolean z) {
        flushPendingMetadata();
        this.inputStreamEnded = false;
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public final void onDisabled() {
        flushPendingMetadata();
        this.decoder = null;
    }

    @Override // com.google.android.exoplayer2.Renderer
    public final boolean isEnded() {
        return this.inputStreamEnded;
    }

    private void flushPendingMetadata() {
        Arrays.fill(this.pendingMetadata, (Object) null);
        this.pendingMetadataIndex = 0;
        this.pendingMetadataCount = 0;
    }

    @Override // android.os.Handler.Callback
    public final boolean handleMessage(Message message) {
        int i = message.what;
        if (i == 0) {
            Object[] objArr = (Object[]) message.obj;
            invokeRendererInternal((Metadata) objArr[0], ((Long) objArr[1]).longValue());
            return true;
        }
        if (i == 1) {
            invokeIMFInternal(((Long) message.obj).longValue());
            return true;
        }
        throw new IllegalStateException();
    }

    private void invokeRendererInternal(Metadata metadata, long j) {
        this.output.onMetadata(metadata, j);
    }

    private void invokeIMFInternal(long j) {
        List<ImfDataTrack> list = this.mImfDataTracks;
        if (list == null) {
            return;
        }
        Iterator<ImfDataTrack> it = list.iterator();
        while (it.hasNext()) {
            it.next();
        }
    }

    @Override // com.google.android.exoplayer2.Renderer
    public final void render(long j, long j2) {
        if (this.mImfDataTracks != null) {
            long jUsToMs = Util.usToMs(j);
            Handler handler = this.outputHandler;
            if (handler != null) {
                handler.obtainMessage(1, Long.valueOf(jUsToMs)).sendToTarget();
            } else {
                invokeIMFInternal(jUsToMs);
            }
        }
        if (!this.inputStreamEnded && this.pendingMetadataCount < 5) {
            this.buffer.clear();
            FormatHolder formatHolder = getFormatHolder();
            int source = readSource(formatHolder, this.buffer, false);
            if (source == -4) {
                if (this.buffer.isEndOfStream()) {
                    this.inputStreamEnded = true;
                } else if (!this.buffer.isDecodeOnly()) {
                    MetadataInputBuffer metadataInputBuffer = this.buffer;
                    metadataInputBuffer.subsampleOffsetUs = this.subsampleOffsetUs;
                    metadataInputBuffer.flip();
                    Metadata metadataDecode = this.decoder.decode(this.buffer);
                    if (metadataDecode != null) {
                        ArrayList arrayList = new ArrayList(metadataDecode.entries.length);
                        decodeWrappedMetadata(metadataDecode, arrayList);
                        if (!arrayList.isEmpty()) {
                            Metadata metadata = new Metadata(arrayList);
                            int i = (this.pendingMetadataIndex + this.pendingMetadataCount) % 5;
                            this.pendingMetadata[i] = metadata;
                            this.pendingMetadataTimestamps[i] = this.buffer.timeUs;
                            this.pendingMetadataCount++;
                        }
                    }
                }
            } else if (source == -5) {
                this.subsampleOffsetUs = ((Format) Assertions.checkNotNull(formatHolder.format)).subsampleOffsetUs;
            }
        }
        if (this.pendingMetadataCount > 0) {
            long[] jArr = this.pendingMetadataTimestamps;
            int i2 = this.pendingMetadataIndex;
            if (jArr[i2] <= j) {
                Metadata metadata2 = this.pendingMetadata[i2];
                long jUsToMs2 = Util.usToMs(j - jArr[i2]);
                Handler handler2 = this.outputHandler;
                if (handler2 != null) {
                    handler2.obtainMessage(0, new Object[]{metadata2, Long.valueOf(jUsToMs2)}).sendToTarget();
                } else {
                    invokeRendererInternal(metadata2, jUsToMs2);
                }
                Metadata[] metadataArr = this.pendingMetadata;
                int i3 = this.pendingMetadataIndex;
                metadataArr[i3] = null;
                this.pendingMetadataIndex = (i3 + 1) % 5;
                this.pendingMetadataCount--;
            }
        }
    }

    private void decodeWrappedMetadata(Metadata metadata, List<Metadata.Entry> list) {
        for (int i = 0; i < metadata.entries.length; i++) {
            Format wrappedMetadataFormat = metadata.entries[i].getWrappedMetadataFormat();
            if (wrappedMetadataFormat != null && this.decoderFactory.supportsFormat(wrappedMetadataFormat)) {
                MetadataDecoder metadataDecoderCreateDecoder = this.decoderFactory.createDecoder(wrappedMetadataFormat);
                byte[] bArr = (byte[]) Assertions.checkNotNull(metadata.entries[i].getWrappedMetadataBytes());
                this.buffer.clear();
                this.buffer.ensureSpaceForWrite(bArr.length);
                this.buffer.data.put(bArr);
                this.buffer.flip();
                Metadata metadataDecode = metadataDecoderCreateDecoder.decode(this.buffer);
                if (metadataDecode != null) {
                    decodeWrappedMetadata(metadataDecode, list);
                }
            } else {
                list.add(metadata.entries[i]);
            }
        }
    }
}
