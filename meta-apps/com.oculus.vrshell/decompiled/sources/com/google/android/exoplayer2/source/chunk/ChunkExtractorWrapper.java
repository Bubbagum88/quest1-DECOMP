package com.google.android.exoplayer2.source.chunk;

import android.net.Uri;
import android.util.SparseArray;
import com.google.android.exoplayer2.FbFormatExtension;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.drm.DrmInitData;
import com.google.android.exoplayer2.extractor.DummyTrackOutput;
import com.google.android.exoplayer2.extractor.Extractor;
import com.google.android.exoplayer2.extractor.ExtractorInput;
import com.google.android.exoplayer2.extractor.ExtractorOutput;
import com.google.android.exoplayer2.extractor.SeekMap;
import com.google.android.exoplayer2.extractor.TrackOutput;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.ParsableByteArray;
import java.io.IOException;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class ChunkExtractorWrapper implements ExtractorOutput {
    private SparseArray<BindingTrackOutput> bindingTrackOutputs = new SparseArray<>();
    public Extractor extractor;
    private boolean extractorInitialized;
    private final Format primaryTrackManifestFormat;
    private final int primaryTrackType;
    public Format[] sampleFormats;
    public SeekMap seekMap;
    private TrackOutputProvider trackOutputProvider;

    public interface TrackOutputProvider {
        TrackOutput track$9bedb17(int i);
    }

    public ChunkExtractorWrapper(Extractor extractor, int i, Format format) {
        this.extractor = extractor;
        this.primaryTrackType = i;
        this.primaryTrackManifestFormat = format;
    }

    public final void init(TrackOutputProvider trackOutputProvider, long j) {
        this.trackOutputProvider = trackOutputProvider;
        if (!this.extractorInitialized) {
            this.extractor.init(this);
            if (j != -9223372036854775807L) {
                this.extractor.seek(0L, j);
            }
            this.extractorInitialized = true;
            return;
        }
        Extractor extractor = this.extractor;
        if (j == -9223372036854775807L) {
            j = 0;
        }
        extractor.seek(0L, j);
        for (int i = 0; i < this.bindingTrackOutputs.size(); i++) {
            this.bindingTrackOutputs.valueAt(i).bind(trackOutputProvider);
        }
    }

    @Override // com.google.android.exoplayer2.extractor.ExtractorOutput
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

    @Override // com.google.android.exoplayer2.extractor.ExtractorOutput
    public final void endTracks() {
        Format[] formatArr = new Format[this.bindingTrackOutputs.size()];
        for (int i = 0; i < this.bindingTrackOutputs.size(); i++) {
            formatArr[i] = this.bindingTrackOutputs.valueAt(i).sampleFormat;
        }
        this.sampleFormats = formatArr;
    }

    @Override // com.google.android.exoplayer2.extractor.ExtractorOutput
    public final void seekMap(SeekMap seekMap) {
        this.seekMap = seekMap;
    }

    static final class BindingTrackOutput implements TrackOutput {
        private final int id;
        private final Format manifestFormat;
        public Format sampleFormat;
        private TrackOutput trackOutput;
        private final int type;

        @Override // com.google.android.exoplayer2.extractor.TrackOutput
        public final void uri(Uri uri) {
        }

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
            this.trackOutput = trackOutputProvider.track$9bedb17(this.type);
            Format format = this.sampleFormat;
            if (format != null) {
                this.trackOutput.format(format);
            }
        }

        @Override // com.google.android.exoplayer2.extractor.TrackOutput
        public final void format(Format format) {
            String str;
            String str2;
            Format format2 = format;
            Format format3 = this.manifestFormat;
            if (format3 != null && format2 != format3) {
                String str3 = format3.id;
                String str4 = format3.mFbFormatExtension.fbEncodingTag;
                String str5 = format2.codecs == null ? format3.codecs : format2.codecs;
                if (format2.mFbFormatExtension.fbPlaybackResolutionMos == null) {
                    str = format3.mFbFormatExtension.fbPlaybackResolutionMos;
                } else {
                    str = format2.mFbFormatExtension.fbPlaybackResolutionMos;
                }
                String str6 = str;
                int i = format2.bitrate == -1 ? format3.bitrate : format2.bitrate;
                float f = format2.frameRate == -1.0f ? format3.frameRate : format2.frameRate;
                int i2 = format2.selectionFlags | format3.selectionFlags;
                String str7 = format2.language == null ? format3.language : format2.language;
                String str8 = (format2.mFbFormatExtension.fbQualityLabel == null ? format3.mFbFormatExtension : format2.mFbFormatExtension).fbQualityLabel;
                DrmInitData drmInitData = format3.drmInitData;
                DrmInitData drmInitData2 = format2.drmInitData;
                ArrayList arrayList = new ArrayList();
                if (drmInitData != null) {
                    str2 = drmInitData.schemeType;
                    for (DrmInitData.SchemeData schemeData : drmInitData.schemeDatas) {
                        if (schemeData.hasData()) {
                            arrayList.add(schemeData);
                        }
                    }
                } else {
                    str2 = null;
                }
                if (drmInitData2 != null) {
                    if (str2 == null) {
                        str2 = drmInitData2.schemeType;
                    }
                    int size = arrayList.size();
                    for (DrmInitData.SchemeData schemeData2 : drmInitData2.schemeDatas) {
                        if (schemeData2.hasData() && !DrmInitData.containsSchemeDataWithUuid(arrayList, size, schemeData2.uuid)) {
                            arrayList.add(schemeData2);
                        }
                    }
                }
                format2 = new Format(str3, format2.containerMimeType, format2.sampleMimeType, str5, i, format2.maxInputSize, format2.width, format2.height, f, format2.rotationDegrees, format2.pixelWidthHeightRatio, format2.projectionData, format2.stereoMode, format2.colorInfo, format2.channelCount, format2.sampleRate, format2.pcmEncoding, format2.encoderDelay, format2.encoderPadding, i2, str7, format2.accessibilityChannel, format2.subsampleOffsetUs, format2.initializationData, arrayList.isEmpty() ? null : new DrmInitData(str2, arrayList), format2.metadata, new FbFormatExtension(str8, format2.mFbFormatExtension.fbIsHvqLandscape, format2.mFbFormatExtension.fbIsHvqPortrait, format2.mFbFormatExtension.fbAvoidOnCellularForUnintentionalView, format2.mFbFormatExtension.fbAvoidOnCellularForIntentionalView, format2.mFbFormatExtension.fbAvoidOnCellularDataSaverForUnintentionalView, format2.mFbFormatExtension.fbAvoidOnCellularDataSaverForIntentionalView, format2.mFbFormatExtension.fbAvoidOnABRForUnintentionalView, format2.mFbFormatExtension.fbAvoidOnABRForIntentionalView, format2.mFbFormatExtension.fbIsProtectedContent, str6, format2.mFbFormatExtension.fbPlaybackResolutionMosConfidenceLevel, str4, format2.mFbFormatExtension.fbIsDefaultFormat, format2.mFbFormatExtension.fbMaxBandwidth, format2.mFbFormatExtension.fbDynamicQualityDropped, format2.mFbFormatExtension.fbUltraLowLatencyEncoding));
            }
            this.sampleFormat = format2;
            this.trackOutput.format(this.sampleFormat);
        }

        @Override // com.google.android.exoplayer2.extractor.TrackOutput
        public final int sampleData(ExtractorInput extractorInput, int i, boolean z) throws IOException {
            return this.trackOutput.sampleData(extractorInput, i, z);
        }

        @Override // com.google.android.exoplayer2.extractor.TrackOutput
        public final void sampleData(ParsableByteArray parsableByteArray, int i) {
            this.trackOutput.sampleData(parsableByteArray, i);
        }

        @Override // com.google.android.exoplayer2.extractor.TrackOutput
        public final void sampleMetadata(long j, int i, int i2, int i3, TrackOutput.CryptoData cryptoData) {
            this.trackOutput.sampleMetadata(j, i, i2, i3, cryptoData);
        }
    }
}
