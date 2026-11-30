package com.oculus.video.extractor.mkv;

import com.oculus.android.exoplayer2.ParserException;
import com.oculus.android.exoplayer2.extractor.ChunkIndex;
import com.oculus.android.exoplayer2.extractor.Extractor;
import com.oculus.android.exoplayer2.extractor.ExtractorsFactory;
import com.oculus.android.exoplayer2.extractor.SeekMap;
import com.oculus.android.exoplayer2.extractor.mkv.EbmlReader;
import com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor;
import com.oculus.video.extractor.OculusExtractorsFactory;

/* loaded from: classes.dex */
public final class OculusMatroskaExtractor extends MatroskaExtractor {
    public static final ExtractorsFactory FACTORY = new ExtractorsFactory() { // from class: com.oculus.video.extractor.mkv.OculusMatroskaExtractor.1
        @Override // com.oculus.android.exoplayer2.extractor.ExtractorsFactory
        public final Extractor[] createExtractors() {
            return new Extractor[]{new OculusMatroskaExtractor()};
        }
    };
    public OculusExtractorsFactory.EventListener eventListener;
    private String lastTagName;

    public OculusMatroskaExtractor() {
        this(new OculusEbmlReader(), 0);
    }

    private OculusMatroskaExtractor(EbmlReader ebmlReader, int i) {
        super(ebmlReader, 0);
        this.reader.init(new InnerEbmlReaderOutput(this, (byte) 0));
    }

    @Override // com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor
    public final int getElementType(int i) {
        if (i == 17543 || i == 17827) {
            return 6;
        }
        if (i == 26568 || i == 29555 || i == 307544935) {
            return 1;
        }
        return super.getElementType(i);
    }

    @Override // com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor
    public final void stringElement(int i, String str) throws ParserException {
        OculusExtractorsFactory.EventListener eventListener;
        if (i != 17543) {
            if (i == 17827) {
                this.lastTagName = str;
                return;
            } else {
                super.stringElement(i, str);
                return;
            }
        }
        String str2 = this.lastTagName;
        char c = 65535;
        int iHashCode = str2.hashCode();
        if (iHashCode != 66663409) {
            if (iHashCode == 1836554443 && str2.equals("SPHERICAL-VIDEO")) {
                c = 1;
            }
        } else if (str2.equals("FB360")) {
            c = 0;
        }
        if (c != 0) {
            if (c == 1 && (eventListener = this.eventListener) != null) {
                eventListener.onSphericalV1Xml(str);
                return;
            }
            return;
        }
        OculusExtractorsFactory.EventListener eventListener2 = this.eventListener;
        if (eventListener2 != null) {
            eventListener2.onMovieMetadataXml(str);
        }
    }

    @Override // com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor
    public final SeekMap buildSeekMap() {
        SeekMap seekMapBuildSeekMap = super.buildSeekMap();
        if (this.eventListener != null && (seekMapBuildSeekMap instanceof ChunkIndex)) {
            ChunkIndex chunkIndex = (ChunkIndex) seekMapBuildSeekMap;
            for (int i = 0; i < chunkIndex.timesUs.length; i++) {
                this.eventListener.onFindVideoSeekTimestamp(chunkIndex.timesUs[i]);
            }
        }
        return seekMapBuildSeekMap;
    }

    final class InnerEbmlReaderOutput extends MatroskaExtractor.InnerEbmlReaderOutput {
        private InnerEbmlReaderOutput() {
            super();
        }

        /* synthetic */ InnerEbmlReaderOutput(OculusMatroskaExtractor oculusMatroskaExtractor, byte b) {
            this();
        }

        @Override // com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor.InnerEbmlReaderOutput, com.oculus.android.exoplayer2.extractor.mkv.EbmlReaderOutput
        public final int getElementType(int i) {
            return OculusMatroskaExtractor.this.getElementType(i);
        }

        @Override // com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor.InnerEbmlReaderOutput, com.oculus.android.exoplayer2.extractor.mkv.EbmlReaderOutput
        public final void stringElement(int i, String str) throws ParserException {
            OculusMatroskaExtractor.this.stringElement(i, str);
        }
    }
}
