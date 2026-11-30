package com.oculus.video.extractor.mp4;

import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.ParserException;
import com.oculus.android.exoplayer2.extractor.ExtractorInput;
import com.oculus.android.exoplayer2.extractor.GaplessInfoHolder;
import com.oculus.android.exoplayer2.extractor.mp4.Atom;
import com.oculus.android.exoplayer2.extractor.mp4.AtomParsers;
import com.oculus.android.exoplayer2.extractor.mp4.Mp4Extractor;
import com.oculus.android.exoplayer2.extractor.mp4.Track;
import com.oculus.android.exoplayer2.extractor.mp4.TrackSampleTable;
import com.oculus.android.exoplayer2.metadata.Metadata;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import com.oculus.video.extractor.OculusExtractorsFactory;
import com.oculus.video.extractor.mp4.OculusAtom;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class OculusMp4Extractor extends Mp4Extractor {
    private int currentTrackIndex;
    public OculusExtractorsFactory.EventListener eventListener;
    private boolean isInterleaved = true;

    public OculusMp4Extractor(boolean z) {
    }

    @Override // com.oculus.android.exoplayer2.extractor.mp4.Mp4Extractor
    public final boolean readAtomHeader(ExtractorInput extractorInput) throws InterruptedException, IOException {
        if (this.atomHeaderBytesRead == 0) {
            if (!extractorInput.readFully(this.atomHeader.data, 0, 8, true)) {
                return false;
            }
            this.atomHeaderBytesRead = 8;
            this.atomHeader.setPosition(0);
            this.atomSize = this.atomHeader.readUnsignedInt();
            this.atomType = this.atomHeader.readInt();
        }
        if (this.atomSize == 1) {
            extractorInput.readFully(this.atomHeader.data, 8, 8);
            this.atomHeaderBytesRead += 8;
            this.atomSize = this.atomHeader.readUnsignedLongToLong();
        } else if (this.atomSize == 0) {
            long length = extractorInput.getLength();
            if (length == -1 && !this.containerAtoms.isEmpty()) {
                length = this.containerAtoms.peek().endPosition;
            }
            if (length != -1) {
                this.atomSize = (length - extractorInput.getPosition()) + this.atomHeaderBytesRead;
            }
        }
        if (this.atomType == Atom.TYPE_meta) {
            byte[] bArr = new byte[4];
            if (!extractorInput.peekFully(bArr, 0, 4, true)) {
                return false;
            }
            if ((bArr[3] | bArr[0] | bArr[1] | bArr[2]) == 0) {
                extractorInput.skipFully(4);
                this.atomHeaderBytesRead += 4;
            }
        }
        if (this.atomSize < this.atomHeaderBytesRead) {
            throw new ParserException("Atom size less than header length (unsupported).");
        }
        int i = this.atomType;
        if (Mp4Extractor.shouldParseContainerAtom(i) || i == Atom.TYPE_meta) {
            long position = (extractorInput.getPosition() + this.atomSize) - this.atomHeaderBytesRead;
            this.containerAtoms.add(new OculusAtom.ContainerAtom(this.atomType, position));
            if (this.atomSize == this.atomHeaderBytesRead) {
                processAtomEnded(position);
            } else {
                enterReadingAtomHeaderState();
            }
        } else {
            int i2 = this.atomType;
            if (Mp4Extractor.shouldParseLeafAtom(i2) || i2 == OculusAtom.TYPE_xml || i2 == Atom.TYPE_uuid) {
                Assertions.checkState(this.atomHeaderBytesRead == 8);
                Assertions.checkState(this.atomSize <= 2147483647L);
                this.atomData = new ParsableByteArray((int) this.atomSize);
                System.arraycopy(this.atomHeader.data, 0, this.atomData.data, 0, 8);
                this.parserState = 1;
            } else {
                this.atomData = null;
                this.parserState = 1;
            }
        }
        return true;
    }

    @Override // com.oculus.android.exoplayer2.extractor.mp4.Mp4Extractor
    public final void processMoovAtom(Atom.ContainerAtom containerAtom) throws ParserException {
        Metadata udta;
        Track trak;
        ArrayList arrayList;
        ArrayList arrayList2;
        OculusExtractorsFactory.EventListener eventListener;
        Atom.ContainerAtom containerAtom2 = containerAtom;
        ArrayList arrayList3 = new ArrayList();
        GaplessInfoHolder gaplessInfoHolder = new GaplessInfoHolder();
        Atom.LeafAtom leafAtomOfType = containerAtom2.getLeafAtomOfType(Atom.TYPE_udta);
        if (leafAtomOfType != null) {
            udta = AtomParsers.parseUdta(leafAtomOfType, this.isQuickTime);
            if (udta != null) {
                gaplessInfoHolder.setFromMetadata(udta);
            }
        } else {
            udta = null;
        }
        int i = 0;
        int size = -1;
        long j = -9223372036854775807L;
        while (true) {
            if (i >= containerAtom2.containerChildren.size()) {
                break;
            }
            Atom.ContainerAtom containerAtom3 = containerAtom2.containerChildren.get(i);
            if (containerAtom3.type == Atom.TYPE_meta) {
                String metaXmlAtom = OculusAtomParsers.parseMetaXmlAtom(containerAtom3);
                if (metaXmlAtom != null && metaXmlAtom.length() > 0 && (eventListener = this.eventListener) != null) {
                    eventListener.onMovieMetadataXml(metaXmlAtom);
                }
            } else {
                if (containerAtom3.type == Atom.TYPE_trak && (trak = AtomParsers.parseTrak(containerAtom3, containerAtom2.getLeafAtomOfType(Atom.TYPE_mvhd), -9223372036854775807L, null, false, this.isQuickTime)) != null) {
                    TrackSampleTable stbl = AtomParsers.parseStbl(trak, containerAtom3.getContainerAtomOfType(Atom.TYPE_mdia).getContainerAtomOfType(Atom.TYPE_minf).getContainerAtomOfType(Atom.TYPE_stbl), gaplessInfoHolder);
                    if (stbl.sampleCount != 0) {
                        if (this.eventListener != null && trak.type == 2) {
                            int i2 = 0;
                            while (i2 < stbl.sampleCount) {
                                if ((stbl.flags[i2] & 1) != 0) {
                                    arrayList2 = arrayList3;
                                    this.eventListener.onFindVideoSeekTimestamp(stbl.timestampsUs[i2]);
                                } else {
                                    arrayList2 = arrayList3;
                                }
                                i2++;
                                arrayList3 = arrayList2;
                            }
                        }
                        ArrayList arrayList4 = arrayList3;
                        if (this.eventListener != null && (containerAtom3 instanceof OculusAtom.ContainerAtom)) {
                            Iterator<Atom.LeafAtom> it = ((OculusAtom.ContainerAtom) containerAtom3).getAllLeafAtomsOfType(Atom.TYPE_uuid).iterator();
                            while (true) {
                                if (!it.hasNext()) {
                                    break;
                                }
                                String uuidAtomForSphericalV1 = OculusAtomParsers.parseUuidAtomForSphericalV1(it.next());
                                if (uuidAtomForSphericalV1 != null) {
                                    this.eventListener.onSphericalV1Xml(uuidAtomForSphericalV1);
                                    break;
                                }
                            }
                        }
                        Mp4Extractor.Mp4Track mp4Track = new Mp4Extractor.Mp4Track(trak, stbl, this.extractorOutput.track(i, trak.type));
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
                        long jMax = Math.max(j, trak.durationUs != -9223372036854775807L ? trak.durationUs : stbl.durationUs);
                        if (trak.type == 2 && size == -1) {
                            size = arrayList4.size();
                        }
                        arrayList = arrayList4;
                        arrayList.add(mp4Track);
                        j = jMax;
                    }
                }
                i++;
                containerAtom2 = containerAtom;
                arrayList3 = arrayList;
            }
            arrayList = arrayList3;
            i++;
            containerAtom2 = containerAtom;
            arrayList3 = arrayList;
        }
        ArrayList arrayList5 = arrayList3;
        this.firstVideoTrackIndex = size;
        this.durationUs = j;
        this.tracks = (Mp4Extractor.Mp4Track[]) arrayList5.toArray(new Mp4Extractor.Mp4Track[arrayList5.size()]);
        long j2 = Long.MIN_VALUE;
        long j3 = Long.MAX_VALUE;
        for (Mp4Extractor.Mp4Track mp4Track2 : this.tracks) {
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

    @Override // com.oculus.android.exoplayer2.extractor.mp4.Mp4Extractor
    public final int getTrackIndexOfNextReadSample(long j) {
        long j2 = Long.MAX_VALUE;
        int i = 0;
        int i2 = -1;
        if (this.isInterleaved) {
            while (i < this.tracks.length) {
                Mp4Extractor.Mp4Track mp4Track = this.tracks[i];
                int i3 = mp4Track.sampleIndex;
                if (i3 != mp4Track.sampleTable.sampleCount) {
                    long j3 = mp4Track.sampleTable.offsets[i3];
                    if (j3 < j2) {
                        i2 = i;
                        j2 = j3;
                    }
                }
                i++;
            }
            return i2;
        }
        if (this.tracks.length == 1) {
            Mp4Extractor.Mp4Track mp4Track2 = this.tracks[0];
            return mp4Track2.sampleIndex == mp4Track2.sampleTable.sampleCount ? -1 : 0;
        }
        long j4 = Long.MAX_VALUE;
        int i4 = -1;
        while (i < this.tracks.length) {
            Mp4Extractor.Mp4Track mp4Track3 = this.tracks[i];
            int i5 = mp4Track3.sampleIndex;
            if (i5 == mp4Track3.sampleTable.sampleCount) {
                if (i == this.currentTrackIndex) {
                    this.currentTrackIndex = -1;
                }
            } else {
                long j5 = mp4Track3.sampleTable.timestampsUs[i5];
                if (j5 < j4) {
                    i4 = i;
                    j4 = j5;
                }
                if (i == this.currentTrackIndex) {
                    j2 = j5;
                }
            }
            i++;
        }
        if (this.currentTrackIndex == -1 || j2 - j4 > 3000000) {
            this.currentTrackIndex = i4;
        }
        return this.currentTrackIndex;
    }
}
