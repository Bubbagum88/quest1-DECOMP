package com.google.android.exoplayer2.extractor.mp4;

import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.video.heroplayer.exocustom.OculusExtractorEventListener;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.ParserException;
import com.google.android.exoplayer2.extractor.Extractor;
import com.google.android.exoplayer2.extractor.ExtractorInput;
import com.google.android.exoplayer2.extractor.ExtractorOutput;
import com.google.android.exoplayer2.extractor.GaplessInfoHolder;
import com.google.android.exoplayer2.extractor.SeekMap;
import com.google.android.exoplayer2.extractor.SeekPoint;
import com.google.android.exoplayer2.extractor.TrackOutput;
import com.google.android.exoplayer2.extractor.mp4.Atom;
import com.google.android.exoplayer2.metadata.Metadata;
import com.google.android.exoplayer2.util.NalUnitUtil;
import com.google.android.exoplayer2.util.ParsableByteArray;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Stack;

@DoNotStrip
/* loaded from: classes.dex */
public final class OculusMp4Extractor implements Extractor, SeekMap {
    private ParsableByteArray atomData;
    private int atomHeaderBytesRead;
    private long atomSize;
    private int atomType;
    private int currentTrackIndex;
    private long durationUs;
    public OculusExtractorEventListener eventListener;
    private ExtractorOutput extractorOutput;
    private boolean isInterleaved;
    private boolean isQuickTime;
    private int parserState;
    private int sampleBytesWritten;
    private int sampleCurrentNalBytesRemaining;
    private Mp4Track[] tracks;
    private final ParsableByteArray atomHeader = new ParsableByteArray(16);
    private final Stack<Atom.ContainerAtom> containerAtoms = new Stack<>();
    private final ParsableByteArray nalStartCode = new ParsableByteArray(NalUnitUtil.NAL_START_CODE);
    private final ParsableByteArray nalLength = new ParsableByteArray(4);

    @Override // com.google.android.exoplayer2.extractor.SeekMap
    public final boolean isSeekable() {
        return true;
    }

    @Override // com.google.android.exoplayer2.extractor.Extractor
    public final void release() {
    }

    @DoNotStrip
    public OculusMp4Extractor(boolean z) {
        this.isInterleaved = z;
    }

    @Override // com.google.android.exoplayer2.extractor.Extractor
    public final void init(ExtractorOutput extractorOutput) {
        this.extractorOutput = extractorOutput;
    }

    @Override // com.google.android.exoplayer2.extractor.Extractor
    public final void seek(long j, long j2) {
        this.containerAtoms.clear();
        this.atomHeaderBytesRead = 0;
        this.sampleBytesWritten = 0;
        this.sampleCurrentNalBytesRemaining = 0;
        if (j == 0) {
            enterReadingAtomHeaderState();
            return;
        }
        Mp4Track[] mp4TrackArr = this.tracks;
        if (mp4TrackArr != null) {
            for (Mp4Track mp4Track : mp4TrackArr) {
                TrackSampleTable trackSampleTable = mp4Track.sampleTable;
                int indexOfEarlierOrEqualSynchronizationSample = trackSampleTable.getIndexOfEarlierOrEqualSynchronizationSample(j2);
                if (indexOfEarlierOrEqualSynchronizationSample == -1) {
                    indexOfEarlierOrEqualSynchronizationSample = trackSampleTable.getIndexOfLaterOrEqualSynchronizationSample(j2);
                }
                mp4Track.sampleIndex = indexOfEarlierOrEqualSynchronizationSample;
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:114:0x0223  */
    /* JADX WARN: Removed duplicated region for block: B:117:0x023e  */
    /* JADX WARN: Removed duplicated region for block: B:123:0x0261  */
    /* JADX WARN: Removed duplicated region for block: B:138:0x0286  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x0289  */
    /* JADX WARN: Removed duplicated region for block: B:144:0x02b3  */
    /* JADX WARN: Removed duplicated region for block: B:198:0x01f3 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:200:0x034a A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:202:0x0006 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:203:0x0006 A[SYNTHETIC] */
    @Override // com.google.android.exoplayer2.extractor.Extractor
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int read(com.google.android.exoplayer2.extractor.ExtractorInput r24, com.google.android.exoplayer2.extractor.PositionHolder r25) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 843
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.extractor.mp4.OculusMp4Extractor.read(com.google.android.exoplayer2.extractor.ExtractorInput, com.google.android.exoplayer2.extractor.PositionHolder):int");
    }

    @Override // com.google.android.exoplayer2.extractor.SeekMap
    public final long getDurationUs() {
        return this.durationUs;
    }

    @Override // com.google.android.exoplayer2.extractor.SeekMap
    public final SeekMap.SeekPoints getSeekPoints(long j) {
        long j2 = Long.MAX_VALUE;
        for (Mp4Track mp4Track : this.tracks) {
            TrackSampleTable trackSampleTable = mp4Track.sampleTable;
            int indexOfEarlierOrEqualSynchronizationSample = trackSampleTable.getIndexOfEarlierOrEqualSynchronizationSample(j);
            if (indexOfEarlierOrEqualSynchronizationSample == -1) {
                indexOfEarlierOrEqualSynchronizationSample = trackSampleTable.getIndexOfLaterOrEqualSynchronizationSample(j);
            }
            long j3 = trackSampleTable.offsets[indexOfEarlierOrEqualSynchronizationSample];
            if (j3 < j2) {
                j2 = j3;
            }
        }
        return new SeekMap.SeekPoints(new SeekPoint(j, j2));
    }

    private void enterReadingAtomHeaderState() {
        this.parserState = 0;
        this.atomHeaderBytesRead = 0;
    }

    private void processAtomEnded(long j) throws ParserException {
        while (!this.containerAtoms.isEmpty() && this.containerAtoms.peek().endPosition == j) {
            Atom.ContainerAtom containerAtomPop = this.containerAtoms.pop();
            if (containerAtomPop.type == 1836019574) {
                processMoovAtom(containerAtomPop);
                this.containerAtoms.clear();
                this.parserState = 2;
            } else if (!this.containerAtoms.isEmpty()) {
                this.containerAtoms.peek().add(containerAtomPop);
            }
        }
        if (this.parserState != 2) {
            enterReadingAtomHeaderState();
        }
    }

    private void processMoovAtom(Atom.ContainerAtom containerAtom) throws ParserException {
        Metadata udta;
        Track trak;
        int i;
        int i2;
        OculusExtractorEventListener oculusExtractorEventListener;
        ArrayList arrayList = new ArrayList();
        GaplessInfoHolder gaplessInfoHolder = new GaplessInfoHolder();
        Atom.LeafAtom leafAtomOfType = containerAtom.getLeafAtomOfType(1969517665);
        if (leafAtomOfType != null) {
            udta = AtomParsers.parseUdta(leafAtomOfType, this.isQuickTime);
            if (udta != null) {
                gaplessInfoHolder.setFromMetadata(udta);
            }
        } else {
            udta = null;
        }
        long j = -9223372036854775807L;
        int i3 = 0;
        while (i3 < containerAtom.containerChildren.size()) {
            Atom.ContainerAtom containerAtom2 = containerAtom.containerChildren.get(i3);
            if (containerAtom2.type == 1835365473) {
                String metaXmlAtom = AtomParsers.parseMetaXmlAtom(containerAtom2);
                if (metaXmlAtom != null && metaXmlAtom.length() > 0 && (oculusExtractorEventListener = this.eventListener) != null) {
                    oculusExtractorEventListener.onMovieMetadataXml(metaXmlAtom);
                }
            } else {
                if (containerAtom2.type == 1953653099 && (trak = AtomParsers.parseTrak(containerAtom2, containerAtom.getLeafAtomOfType(1836476516), -9223372036854775807L, null, false, this.isQuickTime)) != null) {
                    TrackSampleTable stbl = AtomParsers.parseStbl(trak, containerAtom2.getContainerAtomOfType(1835297121).getContainerAtomOfType(1835626086).getContainerAtomOfType(1937007212), gaplessInfoHolder);
                    if (stbl.sampleCount != 0) {
                        if (this.eventListener != null && trak.type == 2) {
                            int i4 = 0;
                            while (i4 < stbl.sampleCount) {
                                if ((stbl.flags[i4] & 1) != 0) {
                                    i2 = i3;
                                    this.eventListener.onFindVideoSeekTimestamp(stbl.timestampsUs[i4]);
                                } else {
                                    i2 = i3;
                                }
                                i4++;
                                i3 = i2;
                            }
                        }
                        int i5 = i3;
                        if (this.eventListener != null) {
                            Iterator<Atom.LeafAtom> it = containerAtom2.getAllLeafAtomsOfType(1970628964).iterator();
                            while (true) {
                                if (!it.hasNext()) {
                                    break;
                                }
                                String uuidAtomForSphericalV1 = AtomParsers.parseUuidAtomForSphericalV1(it.next());
                                if (uuidAtomForSphericalV1 != null) {
                                    this.eventListener.onSphericalV1Xml(uuidAtomForSphericalV1);
                                    break;
                                }
                            }
                        }
                        i = i5;
                        Mp4Track mp4Track = new Mp4Track(trak, stbl, this.extractorOutput.track(i, trak.type));
                        Format formatCopyWithMaxInputSize = trak.format.copyWithMaxInputSize(stbl.maximumSize + 30);
                        if (trak.type == 1) {
                            if (gaplessInfoHolder.hasGaplessInfo()) {
                                formatCopyWithMaxInputSize = formatCopyWithMaxInputSize.copyWithGaplessInfo(gaplessInfoHolder.encoderDelay, gaplessInfoHolder.encoderPadding);
                            }
                            if (udta != null) {
                                formatCopyWithMaxInputSize = formatCopyWithMaxInputSize.copyWithMetadata(udta);
                            }
                        }
                        mp4Track.trackOutput.format(formatCopyWithMaxInputSize);
                        long jMax = Math.max(j, trak.durationUs);
                        arrayList.add(mp4Track);
                        j = jMax;
                    }
                }
                i3 = i + 1;
            }
            i = i3;
            i3 = i + 1;
        }
        this.durationUs = j;
        this.tracks = (Mp4Track[]) arrayList.toArray(new Mp4Track[arrayList.size()]);
        long j2 = Long.MIN_VALUE;
        long j3 = Long.MAX_VALUE;
        for (Mp4Track mp4Track2 : this.tracks) {
            if (mp4Track2.sampleTable.offsets.length != 0) {
                long j4 = mp4Track2.sampleTable.offsets[0];
                if (j4 < j3) {
                    j3 = j4;
                }
                if (j4 > j2) {
                    j2 = j4;
                }
            }
        }
        this.isInterleaved = ((double) Math.max(0L, j2 - j3)) < 1.0E8d;
        this.extractorOutput.endTracks();
        this.extractorOutput.seekMap(this);
    }

    static final class Mp4Track {
        int sampleIndex;
        final TrackSampleTable sampleTable;
        final Track track;
        final TrackOutput trackOutput;

        Mp4Track(Track track, TrackSampleTable trackSampleTable, TrackOutput trackOutput) {
            this.track = track;
            this.sampleTable = trackSampleTable;
            this.trackOutput = trackOutput;
        }
    }

    @Override // com.google.android.exoplayer2.extractor.Extractor
    public final boolean sniff(ExtractorInput extractorInput) throws IOException {
        return Sniffer.sniffInternal(extractorInput, false);
    }
}
