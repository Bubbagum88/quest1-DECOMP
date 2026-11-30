package com.oculus.android.exoplayer2.source.chunk;

import android.util.SparseArray;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.drm.DrmInitData;
import com.oculus.android.exoplayer2.extractor.DummyTrackOutput;
import com.oculus.android.exoplayer2.extractor.Extractor;
import com.oculus.android.exoplayer2.extractor.ExtractorInput;
import com.oculus.android.exoplayer2.extractor.ExtractorOutput;
import com.oculus.android.exoplayer2.extractor.SeekMap;
import com.oculus.android.exoplayer2.extractor.TrackOutput;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import java.io.IOException;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class ChunkExtractorWrapper implements ExtractorOutput {
    private final SparseArray<BindingTrackOutput> bindingTrackOutputs = new SparseArray<>();
    public final Extractor extractor;
    private boolean extractorInitialized;
    private final Format primaryTrackManifestFormat;
    private final int primaryTrackType;
    public Format[] sampleFormats;
    public SeekMap seekMap;
    private TrackOutputProvider trackOutputProvider;

    public interface TrackOutputProvider {
        TrackOutput track$182f0027(int i);
    }

    public ChunkExtractorWrapper(Extractor extractor, int i, Format format) {
        this.extractor = extractor;
        this.primaryTrackType = i;
        this.primaryTrackManifestFormat = format;
    }

    public final void init(TrackOutputProvider trackOutputProvider) {
        this.trackOutputProvider = trackOutputProvider;
        if (!this.extractorInitialized) {
            this.extractor.init(this);
            this.extractorInitialized = true;
            return;
        }
        this.extractor.seek(0L, 0L);
        for (int i = 0; i < this.bindingTrackOutputs.size(); i++) {
            this.bindingTrackOutputs.valueAt(i).bind(trackOutputProvider);
        }
    }

    @Override // com.oculus.android.exoplayer2.extractor.ExtractorOutput
    public final TrackOutput track(int i, int i2) {
        BindingTrackOutput bindingTrackOutput = this.bindingTrackOutputs.get(i);
        if (bindingTrackOutput == null) {
            Assertions.checkState(this.sampleFormats == null);
            bindingTrackOutput = new BindingTrackOutput(i, i2, i2 == this.primaryTrackType ? this.primaryTrackManifestFormat : null);
            bindingTrackOutput.bind(this.trackOutputProvider);
            this.bindingTrackOutputs.put(i, bindingTrackOutput);
        }
        return bindingTrackOutput;
    }

    @Override // com.oculus.android.exoplayer2.extractor.ExtractorOutput
    public final void endTracks() {
        Format[] formatArr = new Format[this.bindingTrackOutputs.size()];
        for (int i = 0; i < this.bindingTrackOutputs.size(); i++) {
            formatArr[i] = this.bindingTrackOutputs.valueAt(i).sampleFormat;
        }
        this.sampleFormats = formatArr;
    }

    @Override // com.oculus.android.exoplayer2.extractor.ExtractorOutput
    public final void seekMap(SeekMap seekMap) {
        this.seekMap = seekMap;
    }

    static final class BindingTrackOutput implements TrackOutput {
        private final int id;
        private final Format manifestFormat;
        public Format sampleFormat;
        private TrackOutput trackOutput;
        private final int type;

        public BindingTrackOutput(int i, int i2, Format format) {
            this.id = i;
            this.type = i2;
            this.manifestFormat = format;
        }

        public final void bind(TrackOutputProvider trackOutputProvider) {
            if (trackOutputProvider == null) {
                this.trackOutput = new DummyTrackOutput();
                return;
            }
            this.trackOutput = trackOutputProvider.track$182f0027(this.type);
            Format format = this.sampleFormat;
            if (format != null) {
                this.trackOutput.format(format);
            }
        }

        @Override // com.oculus.android.exoplayer2.extractor.TrackOutput
        public final void format(Format format) {
            String str;
            Format format2 = format;
            Format format3 = this.manifestFormat;
            if (format3 != null && format2 != format3) {
                String str2 = format3.id;
                String str3 = format2.codecs == null ? format3.codecs : format2.codecs;
                int i = format2.bitrate == -1 ? format3.bitrate : format2.bitrate;
                float f = format2.frameRate == -1.0f ? format3.frameRate : format2.frameRate;
                int i2 = format2.selectionFlags | format3.selectionFlags;
                String str4 = format2.language == null ? format3.language : format2.language;
                DrmInitData drmInitData = format3.drmInitData;
                DrmInitData drmInitData2 = format2.drmInitData;
                ArrayList arrayList = new ArrayList();
                if (drmInitData != null) {
                    str = drmInitData.schemeType;
                    for (DrmInitData.SchemeData schemeData : drmInitData.schemeDatas) {
                        if (schemeData.hasData()) {
                            arrayList.add(schemeData);
                        }
                    }
                } else {
                    str = null;
                }
                if (drmInitData2 != null) {
                    if (str == null) {
                        str = drmInitData2.schemeType;
                    }
                    int size = arrayList.size();
                    for (DrmInitData.SchemeData schemeData2 : drmInitData2.schemeDatas) {
                        if (schemeData2.hasData() && !DrmInitData.containsSchemeDataWithUuid(arrayList, size, schemeData2.uuid)) {
                            arrayList.add(schemeData2);
                        }
                    }
                }
                format2 = new Format(str2, format2.containerMimeType, format2.sampleMimeType, str3, i, format2.maxInputSize, format2.width, format2.height, f, format2.rotationDegrees, format2.pixelWidthHeightRatio, format2.projectionData, format2.stereoMode, format2.colorInfo, format2.channelCount, format2.sampleRate, format2.pcmEncoding, format2.encoderDelay, format2.encoderPadding, i2, str4, format2.accessibilityChannel, format2.subsampleOffsetUs, format2.initializationData, arrayList.isEmpty() ? null : new DrmInitData(str, arrayList), format2.metadata);
            }
            this.sampleFormat = format2;
            this.trackOutput.format(this.sampleFormat);
        }

        @Override // com.oculus.android.exoplayer2.extractor.TrackOutput
        public final int sampleData(ExtractorInput extractorInput, int i, boolean z) throws InterruptedException, IOException {
            return this.trackOutput.sampleData(extractorInput, i, z);
        }

        @Override // com.oculus.android.exoplayer2.extractor.TrackOutput
        public final void sampleData(ParsableByteArray parsableByteArray, int i) {
            this.trackOutput.sampleData(parsableByteArray, i);
        }

        @Override // com.oculus.android.exoplayer2.extractor.TrackOutput
        public final void sampleMetadata(long j, int i, int i2, int i3, TrackOutput.CryptoData cryptoData) {
            this.trackOutput.sampleMetadata(j, i, i2, i3, cryptoData);
        }
    }
}
