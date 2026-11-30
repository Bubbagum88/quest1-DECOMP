package com.google.android.exoplayer2.extractor.mp4;

import android.util.Pair;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.ParserException;
import com.google.android.exoplayer2.audio.Ac3Util;
import com.google.android.exoplayer2.drm.DrmInitData;
import com.google.android.exoplayer2.extractor.GaplessInfoHolder;
import com.google.android.exoplayer2.extractor.mp4.Atom;
import com.google.android.exoplayer2.extractor.mp4.FixedSampleSizeRechunker;
import com.google.android.exoplayer2.metadata.Metadata;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.CodecSpecificDataUtil;
import com.google.android.exoplayer2.util.Log;
import com.google.android.exoplayer2.util.MimeTypes;
import com.google.android.exoplayer2.util.ParsableBitArray;
import com.google.android.exoplayer2.util.ParsableByteArray;
import com.google.android.exoplayer2.util.Util;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
final class AtomParsers {
    private static final int[] SPHERICAL_V1_UUID = {-3374493, -128628077, -2011932550, 38936541};
    private static final byte[] opusMagic = Util.getUtf8Bytes("OpusHead");

    interface SampleSizeBox {
        int getSampleCount();

        boolean isFixedSampleSize();

        int readNextSampleSize();
    }

    /* JADX WARN: Removed duplicated region for block: B:56:0x00d3  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x00de  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x00e9  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x00f3  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x00f9  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x010c  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x010f  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x011d  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x014c  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x014f  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x015a  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x01b2  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x01ca  */
    /* JADX WARN: Removed duplicated region for block: B:92:0x01d2 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:93:0x01d3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.google.android.exoplayer2.extractor.mp4.Track parseTrak(com.google.android.exoplayer2.extractor.mp4.Atom.ContainerAtom r22, com.google.android.exoplayer2.extractor.mp4.Atom.LeafAtom r23, long r24, com.google.android.exoplayer2.drm.DrmInitData r26, boolean r27, boolean r28) throws com.google.android.exoplayer2.ParserException {
        /*
            Method dump skipped, instructions count: 499
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.extractor.mp4.AtomParsers.parseTrak(com.google.android.exoplayer2.extractor.mp4.Atom$ContainerAtom, com.google.android.exoplayer2.extractor.mp4.Atom$LeafAtom, long, com.google.android.exoplayer2.drm.DrmInitData, boolean, boolean):com.google.android.exoplayer2.extractor.mp4.Track");
    }

    public static String parseMetaXmlAtom(Atom.ContainerAtom containerAtom) {
        Atom.LeafAtom leafAtomOfType = containerAtom.getLeafAtomOfType(Atom.TYPE_xml);
        if (leafAtomOfType == null) {
            return null;
        }
        leafAtomOfType.data.setPosition(12);
        return leafAtomOfType.data.readString(leafAtomOfType.data.bytesLeft());
    }

    public static String parseUuidAtomForSphericalV1(Atom.LeafAtom leafAtom) {
        if (leafAtom == null || leafAtom.data.bytesLeft() <= (SPHERICAL_V1_UUID.length * 4) + 12) {
            return null;
        }
        leafAtom.data.setPosition(8);
        for (int i = 0; i < SPHERICAL_V1_UUID.length; i++) {
            if (leafAtom.data.readInt() != SPHERICAL_V1_UUID[i]) {
                return null;
            }
        }
        return leafAtom.data.readString(leafAtom.data.bytesLeft());
    }

    public static TrackSampleTable parseStbl(Track track, Atom.ContainerAtom containerAtom, GaplessInfoHolder gaplessInfoHolder) throws ParserException {
        SampleSizeBox stz2SampleSizeBox;
        boolean z;
        int unsignedIntToInt;
        int unsignedIntToInt2;
        int i;
        long[] jArr;
        int[] iArr;
        int i2;
        long[] jArr2;
        int[] iArrCopyOf;
        long j;
        long[] jArr3;
        int[] iArr2;
        int[] iArr3;
        boolean z2;
        int i3;
        int i4;
        int i5;
        boolean z3;
        int i6;
        int i7;
        int i8;
        int i9;
        int i10;
        Track track2 = track;
        Atom.LeafAtom leafAtomOfType = containerAtom.getLeafAtomOfType(1937011578);
        if (leafAtomOfType != null) {
            stz2SampleSizeBox = new StszSampleSizeBox(leafAtomOfType);
        } else {
            Atom.LeafAtom leafAtomOfType2 = containerAtom.getLeafAtomOfType(1937013298);
            if (leafAtomOfType2 == null) {
                throw new ParserException("Track has no sample table size information");
            }
            stz2SampleSizeBox = new Stz2SampleSizeBox(leafAtomOfType2);
        }
        int sampleCount = stz2SampleSizeBox.getSampleCount();
        if (sampleCount == 0) {
            return new TrackSampleTable(track, new long[0], new int[0], 0, new long[0], new int[0], -9223372036854775807L);
        }
        Atom.LeafAtom leafAtomOfType3 = containerAtom.getLeafAtomOfType(1937007471);
        if (leafAtomOfType3 == null) {
            leafAtomOfType3 = containerAtom.getLeafAtomOfType(1668232756);
            z = true;
        } else {
            z = false;
        }
        ParsableByteArray parsableByteArray = leafAtomOfType3.data;
        ParsableByteArray parsableByteArray2 = containerAtom.getLeafAtomOfType(1937011555).data;
        ParsableByteArray parsableByteArray3 = containerAtom.getLeafAtomOfType(1937011827).data;
        Atom.LeafAtom leafAtomOfType4 = containerAtom.getLeafAtomOfType(1937011571);
        ParsableByteArray parsableByteArray4 = leafAtomOfType4 != null ? leafAtomOfType4.data : null;
        Atom.LeafAtom leafAtomOfType5 = containerAtom.getLeafAtomOfType(1668576371);
        ParsableByteArray parsableByteArray5 = leafAtomOfType5 != null ? leafAtomOfType5.data : null;
        ChunkIterator chunkIterator = new ChunkIterator(parsableByteArray2, parsableByteArray, z);
        parsableByteArray3.setPosition(12);
        int unsignedIntToInt3 = parsableByteArray3.readUnsignedIntToInt() - 1;
        int unsignedIntToInt4 = parsableByteArray3.readUnsignedIntToInt();
        int unsignedIntToInt5 = parsableByteArray3.readUnsignedIntToInt();
        if (parsableByteArray5 != null) {
            parsableByteArray5.setPosition(12);
            unsignedIntToInt = parsableByteArray5.readUnsignedIntToInt();
        } else {
            unsignedIntToInt = 0;
        }
        int unsignedIntToInt6 = -1;
        if (parsableByteArray4 != null) {
            parsableByteArray4.setPosition(12);
            unsignedIntToInt2 = parsableByteArray4.readUnsignedIntToInt();
            if (unsignedIntToInt2 > 0) {
                unsignedIntToInt6 = parsableByteArray4.readUnsignedIntToInt() - 1;
            } else {
                parsableByteArray4 = null;
            }
        } else {
            unsignedIntToInt2 = 0;
        }
        if (!(stz2SampleSizeBox.isFixedSampleSize() && "audio/raw".equals(track2.format.sampleMimeType) && unsignedIntToInt3 == 0 && unsignedIntToInt == 0 && unsignedIntToInt2 == 0)) {
            long[] jArrCopyOf = new long[sampleCount];
            int[] iArrCopyOf2 = new int[sampleCount];
            long[] jArrCopyOf2 = new long[sampleCount];
            int i11 = unsignedIntToInt2;
            iArrCopyOf = new int[sampleCount];
            int i12 = unsignedIntToInt3;
            int i13 = unsignedIntToInt5;
            long j2 = 0;
            long j3 = 0;
            int i14 = 0;
            int i15 = 0;
            int unsignedIntToInt7 = 0;
            int i16 = 0;
            int i17 = i11;
            int i18 = unsignedIntToInt;
            int i19 = unsignedIntToInt4;
            int unsignedIntToInt8 = unsignedIntToInt6;
            int i20 = 0;
            while (true) {
                if (i15 >= sampleCount) {
                    i = sampleCount;
                    i4 = i17;
                    i5 = i19;
                    break;
                }
                long j4 = j3;
                boolean zMoveNext = true;
                while (i20 == 0) {
                    zMoveNext = chunkIterator.moveNext();
                    if (!zMoveNext) {
                        break;
                    }
                    int i21 = i17;
                    long j5 = chunkIterator.offset;
                    i20 = chunkIterator.numSamples;
                    j4 = j5;
                    i17 = i21;
                    i19 = i19;
                    sampleCount = sampleCount;
                }
                int i22 = sampleCount;
                i4 = i17;
                i5 = i19;
                if (!zMoveNext) {
                    Log.w("AtomParsers", "Unexpected end of chunk data");
                    jArrCopyOf = Arrays.copyOf(jArrCopyOf, i15);
                    iArrCopyOf2 = Arrays.copyOf(iArrCopyOf2, i15);
                    jArrCopyOf2 = Arrays.copyOf(jArrCopyOf2, i15);
                    iArrCopyOf = Arrays.copyOf(iArrCopyOf, i15);
                    i = i15;
                    break;
                }
                if (parsableByteArray5 != null) {
                    int i23 = i18;
                    while (unsignedIntToInt7 == 0 && i23 > 0) {
                        unsignedIntToInt7 = parsableByteArray5.readUnsignedIntToInt();
                        i16 = parsableByteArray5.readInt();
                        i23--;
                    }
                    unsignedIntToInt7--;
                    i8 = i23;
                } else {
                    i8 = i18;
                }
                int i24 = i16;
                jArrCopyOf[i15] = j4;
                iArrCopyOf2[i15] = stz2SampleSizeBox.readNextSampleSize();
                if (iArrCopyOf2[i15] > i14) {
                    i14 = iArrCopyOf2[i15];
                }
                jArrCopyOf2[i15] = j2 + i24;
                iArrCopyOf[i15] = parsableByteArray4 == null ? 1 : 0;
                if (i15 == unsignedIntToInt8) {
                    iArrCopyOf[i15] = 1;
                    int i25 = i4 - 1;
                    if (i25 > 0) {
                        unsignedIntToInt8 = parsableByteArray4.readUnsignedIntToInt() - 1;
                    }
                    i9 = i14;
                    i17 = i25;
                    i10 = i24;
                } else {
                    i9 = i14;
                    i10 = i24;
                    i17 = i4;
                }
                j2 += i13;
                int unsignedIntToInt9 = i5 - 1;
                if (unsignedIntToInt9 == 0 && i12 > 0) {
                    unsignedIntToInt9 = parsableByteArray3.readUnsignedIntToInt();
                    i12--;
                    i13 = parsableByteArray3.readInt();
                }
                int i26 = unsignedIntToInt9;
                long j6 = j4 + iArrCopyOf2[i15];
                i20--;
                i15++;
                i16 = i10;
                i19 = i26;
                j3 = j6;
                i14 = i9;
                i18 = i8;
                sampleCount = i22;
            }
            int i27 = i20;
            j = j2 + i16;
            int i28 = i18;
            while (true) {
                if (i28 <= 0) {
                    z3 = true;
                    break;
                }
                if (parsableByteArray5.readUnsignedIntToInt() != 0) {
                    z3 = false;
                    break;
                }
                parsableByteArray5.readInt();
                i28--;
            }
            if (i4 == 0 && i5 == 0 && i27 == 0 && i12 == 0) {
                i6 = unsignedIntToInt7;
                if (i6 == 0 && z3) {
                    i7 = i14;
                    track2 = track;
                }
                jArr = jArrCopyOf;
                jArr2 = jArrCopyOf2;
                i2 = i7;
                iArr = iArrCopyOf2;
            } else {
                i6 = unsignedIntToInt7;
            }
            StringBuilder sb = new StringBuilder("Inconsistent stbl box for track ");
            i7 = i14;
            track2 = track;
            sb.append(track2.id);
            sb.append(": remainingSynchronizationSamples ");
            sb.append(i4);
            sb.append(", remainingSamplesAtTimestampDelta ");
            sb.append(i5);
            sb.append(", remainingSamplesInChunk ");
            sb.append(i27);
            sb.append(", remainingTimestampDeltaChanges ");
            sb.append(i12);
            sb.append(", remainingSamplesAtTimestampOffset ");
            sb.append(i6);
            sb.append(!z3 ? ", ctts invalid" : "");
            Log.w("AtomParsers", sb.toString());
            jArr = jArrCopyOf;
            jArr2 = jArrCopyOf2;
            i2 = i7;
            iArr = iArrCopyOf2;
        } else {
            i = sampleCount;
            long[] jArr4 = new long[chunkIterator.length];
            int[] iArr4 = new int[chunkIterator.length];
            while (chunkIterator.moveNext()) {
                jArr4[chunkIterator.index] = chunkIterator.offset;
                iArr4[chunkIterator.index] = chunkIterator.numSamples;
            }
            FixedSampleSizeRechunker.Results resultsRechunk = FixedSampleSizeRechunker.rechunk(Util.getPcmFrameSize(track2.format.pcmEncoding, track2.format.channelCount), jArr4, iArr4, unsignedIntToInt5);
            jArr = resultsRechunk.offsets;
            iArr = resultsRechunk.sizes;
            i2 = resultsRechunk.maximumSize;
            jArr2 = resultsRechunk.timestamps;
            iArrCopyOf = resultsRechunk.flags;
            j = resultsRechunk.duration;
        }
        int i29 = i;
        long jScaleLargeTimestamp = Util.scaleLargeTimestamp(j, 1000000L, track2.timescale);
        if (track2.editListDurations == null) {
            Util.scaleLargeTimestampsInPlace(jArr2, 1000000L, track2.timescale);
            return new TrackSampleTable(track, jArr, iArr, i2, jArr2, iArrCopyOf, jScaleLargeTimestamp);
        }
        if (track2.editListDurations.length == 1 && track2.type == 1 && jArr2.length >= 2) {
            long j7 = track2.editListMediaTimes[0];
            long jScaleLargeTimestamp2 = Util.scaleLargeTimestamp(track2.editListDurations[0], track2.timescale, track2.movieTimescale) + j7;
            int length = jArr2.length - 1;
            if (jArr2[0] <= j7 && j7 < jArr2[Util.constrainValue(4, 0, length)] && jArr2[Util.constrainValue(jArr2.length - 4, 0, length)] < jScaleLargeTimestamp2 && jScaleLargeTimestamp2 <= j) {
                long jScaleLargeTimestamp3 = Util.scaleLargeTimestamp(j7 - jArr2[0], track2.format.sampleRate, track2.timescale);
                long jScaleLargeTimestamp4 = Util.scaleLargeTimestamp(j - jScaleLargeTimestamp2, track2.format.sampleRate, track2.timescale);
                if ((jScaleLargeTimestamp3 != 0 || jScaleLargeTimestamp4 != 0) && jScaleLargeTimestamp3 <= 2147483647L && jScaleLargeTimestamp4 <= 2147483647L) {
                    gaplessInfoHolder.encoderDelay = (int) jScaleLargeTimestamp3;
                    gaplessInfoHolder.encoderPadding = (int) jScaleLargeTimestamp4;
                    Util.scaleLargeTimestampsInPlace(jArr2, 1000000L, track2.timescale);
                    return new TrackSampleTable(track, jArr, iArr, i2, jArr2, iArrCopyOf, Util.scaleLargeTimestamp(track2.editListDurations[0], 1000000L, track2.movieTimescale));
                }
            }
        }
        if (track2.editListDurations.length == 1 && track2.editListDurations[0] == 0) {
            long j8 = track2.editListMediaTimes[0];
            for (int i30 = 0; i30 < jArr2.length; i30++) {
                jArr2[i30] = Util.scaleLargeTimestamp(jArr2[i30] - j8, 1000000L, track2.timescale);
            }
            return new TrackSampleTable(track, jArr, iArr, i2, jArr2, iArrCopyOf, Util.scaleLargeTimestamp(j - j8, 1000000L, track2.timescale));
        }
        boolean z4 = track2.type == 1;
        int[] iArr5 = new int[track2.editListDurations.length];
        int[] iArr6 = new int[track2.editListDurations.length];
        int i31 = 0;
        boolean z5 = false;
        int i32 = 0;
        int i33 = 0;
        while (i31 < track2.editListDurations.length) {
            int[] iArr7 = iArr;
            int i34 = i2;
            long j9 = track2.editListMediaTimes[i31];
            if (j9 != -1) {
                i3 = i34;
                boolean z6 = z5;
                int i35 = i32;
                long jScaleLargeTimestamp5 = Util.scaleLargeTimestamp(track2.editListDurations[i31], track2.timescale, track2.movieTimescale);
                iArr5[i31] = Util.binarySearchCeil(jArr2, j9, true, true);
                iArr6[i31] = Util.binarySearchCeil(jArr2, j9 + jScaleLargeTimestamp5, z4, false);
                while (iArr5[i31] < iArr6[i31] && (iArrCopyOf[iArr5[i31]] & 1) == 0) {
                    iArr5[i31] = iArr5[i31] + 1;
                }
                i32 = i35 + (iArr6[i31] - iArr5[i31]);
                z2 = z6 | (i33 != iArr5[i31]);
                i33 = iArr6[i31];
            } else {
                z2 = z5;
                i3 = i34;
            }
            i31++;
            iArr = iArr7;
            i2 = i3;
            z5 = z2;
        }
        int[] iArr8 = iArr;
        int i36 = i2;
        boolean z7 = z5;
        int i37 = 0;
        boolean z8 = z7 | (i32 != i29);
        long[] jArr5 = z8 ? new long[i32] : jArr;
        int[] iArr9 = z8 ? new int[i32] : iArr8;
        int i38 = z8 ? 0 : i36;
        int[] iArr10 = z8 ? new int[i32] : iArrCopyOf;
        long[] jArr6 = new long[i32];
        long j10 = 0;
        int i39 = 0;
        while (i37 < track2.editListDurations.length) {
            long j11 = track2.editListMediaTimes[i37];
            int i40 = iArr5[i37];
            int i41 = iArr6[i37];
            if (z8) {
                iArr2 = iArr5;
                int i42 = i41 - i40;
                System.arraycopy(jArr, i40, jArr5, i39, i42);
                jArr3 = jArr;
                iArr3 = iArr8;
                System.arraycopy(iArr3, i40, iArr9, i39, i42);
                System.arraycopy(iArrCopyOf, i40, iArr10, i39, i42);
            } else {
                jArr3 = jArr;
                iArr2 = iArr5;
                iArr3 = iArr8;
            }
            int i43 = i39;
            int i44 = i38;
            int i45 = i40;
            while (i45 < i41) {
                int[] iArr11 = iArr6;
                int[] iArr12 = iArr10;
                int[] iArr13 = iArrCopyOf;
                int i46 = i44;
                int i47 = i41;
                jArr6[i43] = Util.scaleLargeTimestamp(j10, 1000000L, track2.movieTimescale) + Util.scaleLargeTimestamp(jArr2[i45] - j11, 1000000L, track2.timescale);
                if (z8 && iArr9[i43] > i46) {
                    i46 = iArr3[i45];
                }
                i44 = i46;
                i43++;
                i45++;
                iArrCopyOf = iArr13;
                iArr6 = iArr11;
                iArr10 = iArr12;
                i41 = i47;
            }
            j10 += track2.editListDurations[i37];
            i37++;
            i38 = i44;
            i39 = i43;
            iArr5 = iArr2;
            iArr6 = iArr6;
            iArr10 = iArr10;
            iArrCopyOf = iArrCopyOf;
            iArr8 = iArr3;
            jArr = jArr3;
        }
        return new TrackSampleTable(track, jArr5, iArr9, i38, jArr6, iArr10, Util.scaleLargeTimestamp(j10, 1000000L, track2.movieTimescale));
    }

    public static Metadata parseUdta(Atom.LeafAtom leafAtom, boolean z) {
        if (z) {
            return null;
        }
        ParsableByteArray parsableByteArray = leafAtom.data;
        parsableByteArray.setPosition(8);
        while (parsableByteArray.bytesLeft() >= 8) {
            int i = parsableByteArray.position;
            int i2 = parsableByteArray.readInt();
            if (parsableByteArray.readInt() == 1835365473) {
                parsableByteArray.setPosition(i);
                int i3 = i + i2;
                parsableByteArray.skipBytes(12);
                while (true) {
                    if (parsableByteArray.position >= i3) {
                        break;
                    }
                    int i4 = parsableByteArray.position;
                    int i5 = parsableByteArray.readInt();
                    if (parsableByteArray.readInt() == 1768715124) {
                        parsableByteArray.setPosition(i4);
                        int i6 = i4 + i5;
                        parsableByteArray.skipBytes(8);
                        ArrayList arrayList = new ArrayList();
                        while (parsableByteArray.position < i6) {
                            Metadata.Entry ilstElement = MetadataUtil.parseIlstElement(parsableByteArray);
                            if (ilstElement != null) {
                                arrayList.add(ilstElement);
                            }
                        }
                        if (!arrayList.isEmpty()) {
                            return new Metadata(arrayList);
                        }
                    } else {
                        parsableByteArray.setPosition(i4 + i5);
                    }
                }
                return null;
            }
            parsableByteArray.setPosition(i + i2);
        }
        return null;
    }

    public static Metadata parseMdtaFromMeta(Atom.ContainerAtom containerAtom) {
        Atom.LeafAtom leafAtomOfType = containerAtom.getLeafAtomOfType(1751411826);
        Atom.LeafAtom leafAtomOfType2 = containerAtom.getLeafAtomOfType(1801812339);
        Atom.LeafAtom leafAtomOfType3 = containerAtom.getLeafAtomOfType(1768715124);
        if (leafAtomOfType == null || leafAtomOfType2 == null || leafAtomOfType3 == null || parseHdlr(leafAtomOfType.data) != 1835299937) {
            return null;
        }
        ParsableByteArray parsableByteArray = leafAtomOfType2.data;
        parsableByteArray.setPosition(12);
        int i = parsableByteArray.readInt();
        String[] strArr = new String[i];
        for (int i2 = 0; i2 < i; i2++) {
            int i3 = parsableByteArray.readInt();
            parsableByteArray.skipBytes(4);
            strArr[i2] = parsableByteArray.readString(i3 - 8);
        }
        ParsableByteArray parsableByteArray2 = leafAtomOfType3.data;
        parsableByteArray2.setPosition(8);
        ArrayList arrayList = new ArrayList();
        while (parsableByteArray2.bytesLeft() > 8) {
            int i4 = parsableByteArray2.position;
            int i5 = parsableByteArray2.readInt();
            int i6 = parsableByteArray2.readInt() - 1;
            if (i6 >= 0 && i6 < strArr.length) {
                MdtaMetadataEntry mdtaMetadataEntryFromIlst = MetadataUtil.parseMdtaMetadataEntryFromIlst(parsableByteArray2, i4 + i5, strArr[i6]);
                if (mdtaMetadataEntryFromIlst != null) {
                    arrayList.add(mdtaMetadataEntryFromIlst);
                }
            } else {
                Log.w("AtomParsers", "Skipped metadata with unknown key index: " + i6);
            }
            parsableByteArray2.setPosition(i4 + i5);
        }
        if (arrayList.isEmpty()) {
            return null;
        }
        return new Metadata(arrayList);
    }

    private static int parseHdlr(ParsableByteArray parsableByteArray) {
        parsableByteArray.setPosition(16);
        return parsableByteArray.readInt();
    }

    /* JADX WARN: Removed duplicated region for block: B:216:0x0352  */
    /* JADX WARN: Removed duplicated region for block: B:217:0x0357  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.google.android.exoplayer2.extractor.mp4.AtomParsers.StsdData parseStsd(com.google.android.exoplayer2.util.ParsableByteArray r34, int r35, int r36, java.lang.String r37, com.google.android.exoplayer2.drm.DrmInitData r38, boolean r39) throws com.google.android.exoplayer2.ParserException {
        /*
            Method dump skipped, instructions count: 903
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.extractor.mp4.AtomParsers.parseStsd(com.google.android.exoplayer2.util.ParsableByteArray, int, int, java.lang.String, com.google.android.exoplayer2.drm.DrmInitData, boolean):com.google.android.exoplayer2.extractor.mp4.AtomParsers$StsdData");
    }

    private static Pair<long[], long[]> parseEdts(Atom.ContainerAtom containerAtom) {
        Atom.LeafAtom leafAtomOfType;
        if (containerAtom == null || (leafAtomOfType = containerAtom.getLeafAtomOfType(1701606260)) == null) {
            return Pair.create(null, null);
        }
        ParsableByteArray parsableByteArray = leafAtomOfType.data;
        parsableByteArray.setPosition(8);
        int fullAtomVersion = Atom.parseFullAtomVersion(parsableByteArray.readInt());
        int unsignedIntToInt = parsableByteArray.readUnsignedIntToInt();
        long[] jArr = new long[unsignedIntToInt];
        long[] jArr2 = new long[unsignedIntToInt];
        for (int i = 0; i < unsignedIntToInt; i++) {
            jArr[i] = fullAtomVersion == 1 ? parsableByteArray.readUnsignedLongToLong() : parsableByteArray.readUnsignedInt();
            jArr2[i] = fullAtomVersion == 1 ? parsableByteArray.readLong() : parsableByteArray.readInt();
            byte[] bArr = parsableByteArray.data;
            int i2 = parsableByteArray.position;
            parsableByteArray.position = i2 + 1;
            int i3 = (bArr[i2] & 255) << 8;
            byte[] bArr2 = parsableByteArray.data;
            int i4 = parsableByteArray.position;
            parsableByteArray.position = i4 + 1;
            if (((short) (i3 | (bArr2[i4] & 255))) != 1) {
                throw new IllegalArgumentException("Unsupported media rate.");
            }
            parsableByteArray.skipBytes(2);
        }
        return Pair.create(jArr, jArr2);
    }

    private static void parseAudioSampleEntry(ParsableByteArray parsableByteArray, int i, int i2, int i3, int i4, String str, boolean z, DrmInitData drmInitData, StsdData stsdData, int i5) throws ParserException {
        int unsignedShort;
        int unsignedShort2;
        int iRound;
        int i6;
        String str2;
        int i7;
        String str3;
        DrmInitData drmInitData2;
        int i8;
        String str4;
        int i9;
        String str5;
        byte[] bArr;
        int i10 = i2;
        DrmInitData drmInitDataCopyWithSchemeType = drmInitData;
        parsableByteArray.setPosition(i10 + 8 + 8);
        int i11 = 6;
        if (z) {
            unsignedShort = parsableByteArray.readUnsignedShort();
            parsableByteArray.skipBytes(6);
        } else {
            parsableByteArray.skipBytes(8);
            unsignedShort = 0;
        }
        int i12 = 2;
        if (unsignedShort == 0 || unsignedShort == 1) {
            unsignedShort2 = parsableByteArray.readUnsignedShort();
            parsableByteArray.skipBytes(6);
            byte[] bArr2 = parsableByteArray.data;
            int i13 = parsableByteArray.position;
            parsableByteArray.position = i13 + 1;
            int i14 = (bArr2[i13] & 255) << 8;
            byte[] bArr3 = parsableByteArray.data;
            int i15 = parsableByteArray.position;
            parsableByteArray.position = i15 + 1;
            iRound = i14 | (bArr3[i15] & 255);
            parsableByteArray.position += 2;
            if (unsignedShort == 1) {
                parsableByteArray.skipBytes(16);
            }
        } else {
            if (unsignedShort != 2) {
                return;
            }
            parsableByteArray.skipBytes(16);
            iRound = (int) Math.round(Double.longBitsToDouble(parsableByteArray.readLong()));
            int unsignedIntToInt = parsableByteArray.readUnsignedIntToInt();
            parsableByteArray.skipBytes(20);
            unsignedShort2 = unsignedIntToInt;
        }
        int i16 = parsableByteArray.position;
        int iIntValue = i;
        if (iIntValue == 1701733217) {
            Pair<Integer, TrackEncryptionBox> sampleEntryEncryptionData = parseSampleEntryEncryptionData(parsableByteArray, i10, i3);
            if (sampleEntryEncryptionData != null) {
                iIntValue = ((Integer) sampleEntryEncryptionData.first).intValue();
                drmInitDataCopyWithSchemeType = drmInitDataCopyWithSchemeType == null ? null : drmInitDataCopyWithSchemeType.copyWithSchemeType(((TrackEncryptionBox) sampleEntryEncryptionData.second).schemeType);
                stsdData.trackEncryptionBoxes[i5] = (TrackEncryptionBox) sampleEntryEncryptionData.second;
            }
            parsableByteArray.setPosition(i16);
        }
        DrmInitData drmInitData3 = drmInitDataCopyWithSchemeType;
        String str6 = "audio/ac3";
        String str7 = iIntValue == 1633889587 ? "audio/ac3" : iIntValue == 1700998451 ? "audio/eac3" : iIntValue == 1633889588 ? "audio/ac4" : iIntValue == 1685353315 ? "audio/vnd.dts" : (iIntValue == 1685353320 || iIntValue == 1685353324) ? "audio/vnd.dts.hd" : iIntValue == 1685353317 ? "audio/vnd.dts.hd;profile=lbr" : iIntValue == 1935764850 ? "audio/3gpp" : iIntValue == 1935767394 ? "audio/amr-wb" : (iIntValue == 1819304813 || iIntValue == 1936684916) ? "audio/raw" : iIntValue == 778924083 ? "audio/mpeg" : iIntValue == 1634492771 ? "audio/alac" : iIntValue == 1634492791 ? "audio/g711-alaw" : iIntValue == 1970037111 ? "audio/g711-mlaw" : iIntValue == 1332770163 ? "audio/opus" : iIntValue == 1716281667 ? "audio/flac" : null;
        int i17 = i16;
        int iIntValue2 = iRound;
        int iIntValue3 = unsignedShort2;
        byte[] bArr4 = null;
        String str8 = str7;
        while (i17 - i10 < i3) {
            parsableByteArray.setPosition(i17);
            int i18 = parsableByteArray.readInt();
            Assertions.checkArgument(i18 > 0, "childAtomSize should be positive");
            int i19 = parsableByteArray.readInt();
            if (i19 == 1702061171) {
                i6 = i18;
                str2 = str8;
                i7 = i17;
                str3 = str6;
                drmInitData2 = drmInitData3;
                i8 = 1702061171;
            } else if (z && i19 == 2002876005) {
                i6 = i18;
                str2 = str8;
                i7 = i17;
                str3 = str6;
                drmInitData2 = drmInitData3;
                i8 = 1702061171;
            } else {
                if (i19 == 1684103987) {
                    parsableByteArray.setPosition(i17 + 8);
                    String string = Integer.toString(i4);
                    int i20 = Ac3Util.SAMPLE_RATE_BY_FSCOD[(parsableByteArray.readUnsignedByte() & 192) >> i11];
                    int unsignedByte = parsableByteArray.readUnsignedByte();
                    int i21 = Ac3Util.CHANNEL_COUNT_BY_ACMOD[(unsignedByte & 56) >> 3];
                    if ((unsignedByte & 4) != 0) {
                        i21++;
                    }
                    Format.Builder builder = new Format.Builder();
                    builder.id = string;
                    builder.sampleMimeType = str6;
                    builder.channelCount = i21;
                    builder.sampleRate = i20;
                    builder.drmInitData = drmInitData3;
                    builder.language = str;
                    stsdData.format = builder.build();
                } else if (i19 == 1684366131) {
                    parsableByteArray.setPosition(i17 + 8);
                    String string2 = Integer.toString(i4);
                    parsableByteArray.skipBytes(i12);
                    int i22 = Ac3Util.SAMPLE_RATE_BY_FSCOD[(parsableByteArray.readUnsignedByte() & 192) >> i11];
                    int unsignedByte2 = parsableByteArray.readUnsignedByte();
                    int i23 = Ac3Util.CHANNEL_COUNT_BY_ACMOD[(unsignedByte2 & 14) >> 1];
                    if ((unsignedByte2 & 1) != 0) {
                        i23++;
                    }
                    if (((parsableByteArray.readUnsignedByte() & 30) >> 1) > 0 && (parsableByteArray.readUnsignedByte() & i12) != 0) {
                        i23 += 2;
                    }
                    String str9 = (parsableByteArray.bytesLeft() <= 0 || (parsableByteArray.readUnsignedByte() & 1) == 0) ? "audio/eac3" : "audio/eac3-joc";
                    Format.Builder builder2 = new Format.Builder();
                    builder2.id = string2;
                    builder2.sampleMimeType = str9;
                    builder2.channelCount = i23;
                    builder2.sampleRate = i22;
                    builder2.drmInitData = drmInitData3;
                    builder2.language = str;
                    stsdData.format = builder2.build();
                } else if (i19 == 1684103988) {
                    parsableByteArray.setPosition(i17 + 8);
                    String string3 = Integer.toString(i4);
                    parsableByteArray.skipBytes(1);
                    int i24 = ((parsableByteArray.readUnsignedByte() & 32) >> 5) == 1 ? 48000 : 44100;
                    Format.Builder builder3 = new Format.Builder();
                    builder3.id = string3;
                    builder3.sampleMimeType = "audio/ac4";
                    builder3.channelCount = i12;
                    builder3.sampleRate = i24;
                    builder3.drmInitData = drmInitData3;
                    builder3.language = str;
                    stsdData.format = builder3.build();
                } else {
                    if (i19 == 1684305011) {
                        i7 = i17;
                        str3 = str6;
                        drmInitData2 = drmInitData3;
                        str4 = str8;
                        stsdData.format = Format.createAudioSampleFormat(Integer.toString(i4), str8, null, -1, -1, iIntValue3, iIntValue2, null, drmInitData3, 0, str);
                        i6 = i18;
                    } else {
                        str4 = str8;
                        i7 = i17;
                        str3 = str6;
                        drmInitData2 = drmInitData3;
                        if (i19 == 1682927731) {
                            i6 = i18;
                            int i25 = i6 - 8;
                            byte[] bArr5 = opusMagic;
                            byte[] bArr6 = new byte[bArr5.length + i25];
                            System.arraycopy(bArr5, 0, bArr6, 0, bArr5.length);
                            parsableByteArray.setPosition(i7 + 8);
                            parsableByteArray.readBytes(bArr6, opusMagic.length, i25);
                            bArr4 = bArr6;
                        } else {
                            i6 = i18;
                            if (i19 == 1684425825) {
                                int i26 = i6 - 12;
                                byte[] bArr7 = new byte[i26 + 4];
                                bArr7[0] = 102;
                                bArr7[1] = 76;
                                bArr7[2] = 97;
                                bArr7[3] = 67;
                                parsableByteArray.setPosition(i7 + 12);
                                parsableByteArray.readBytes(bArr7, 4, i26);
                                bArr4 = bArr7;
                            } else if (i19 == 1634492771) {
                                int i27 = i6 - 12;
                                byte[] bArr8 = new byte[i27];
                                parsableByteArray.setPosition(i7 + 12);
                                parsableByteArray.readBytes(bArr8, 0, i27);
                                ParsableByteArray parsableByteArray2 = new ParsableByteArray(bArr8);
                                parsableByteArray2.setPosition(9);
                                int unsignedByte3 = parsableByteArray2.readUnsignedByte();
                                parsableByteArray2.setPosition(20);
                                Pair pairCreate = Pair.create(Integer.valueOf(parsableByteArray2.readUnsignedIntToInt()), Integer.valueOf(unsignedByte3));
                                iIntValue2 = ((Integer) pairCreate.first).intValue();
                                iIntValue3 = ((Integer) pairCreate.second).intValue();
                                bArr4 = bArr8;
                            }
                        }
                    }
                    str8 = str4;
                    i17 = i7 + i6;
                    str6 = str3;
                    drmInitData3 = drmInitData2;
                    i12 = 2;
                    i11 = 6;
                    i10 = i2;
                }
                i6 = i18;
                str4 = str8;
                i7 = i17;
                str3 = str6;
                drmInitData2 = drmInitData3;
                str8 = str4;
                i17 = i7 + i6;
                str6 = str3;
                drmInitData3 = drmInitData2;
                i12 = 2;
                i11 = 6;
                i10 = i2;
            }
            if (i19 != i8) {
                i9 = parsableByteArray.position;
                while (true) {
                    if (i9 - i7 >= i6) {
                        i9 = -1;
                        break;
                    }
                    parsableByteArray.setPosition(i9);
                    int i28 = parsableByteArray.readInt();
                    Assertions.checkArgument(i28 > 0, "childAtomSize should be positive");
                    if (parsableByteArray.readInt() == 1702061171) {
                        break;
                    } else {
                        i9 += i28;
                    }
                }
            } else {
                i9 = i7;
            }
            if (i9 != -1) {
                Pair<String, byte[]> esdsFromParent = parseEsdsFromParent(parsableByteArray, i9);
                str5 = (String) esdsFromParent.first;
                bArr = (byte[]) esdsFromParent.second;
                if ("audio/mp4a-latm".equals(str5)) {
                    ParsableBitArray parsableBitArray = new ParsableBitArray(bArr);
                    int aacAudioObjectType = CodecSpecificDataUtil.getAacAudioObjectType(parsableBitArray);
                    int aacSamplingFrequency = CodecSpecificDataUtil.getAacSamplingFrequency(parsableBitArray);
                    int bits = parsableBitArray.readBits(4);
                    if (aacAudioObjectType == 5 || aacAudioObjectType == 29) {
                        aacSamplingFrequency = CodecSpecificDataUtil.getAacSamplingFrequency(parsableBitArray);
                        if (CodecSpecificDataUtil.getAacAudioObjectType(parsableBitArray) == 22) {
                            bits = parsableBitArray.readBits(4);
                        }
                    }
                    int i29 = CodecSpecificDataUtil.AUDIO_SPECIFIC_CONFIG_CHANNEL_COUNT_TABLE[bits];
                    Assertions.checkArgument(i29 != -1);
                    Pair pairCreate2 = Pair.create(Integer.valueOf(aacSamplingFrequency), Integer.valueOf(i29));
                    iIntValue2 = ((Integer) pairCreate2.first).intValue();
                    iIntValue3 = ((Integer) pairCreate2.second).intValue();
                }
            } else {
                str5 = str2;
                bArr = bArr4;
            }
            bArr4 = bArr;
            str4 = str5;
            str8 = str4;
            i17 = i7 + i6;
            str6 = str3;
            drmInitData3 = drmInitData2;
            i12 = 2;
            i11 = 6;
            i10 = i2;
        }
        String str10 = str8;
        DrmInitData drmInitData4 = drmInitData3;
        if (stsdData.format != null || str10 == null) {
            return;
        }
        stsdData.format = Format.createAudioSampleFormat(Integer.toString(i4), str10, null, -1, -1, iIntValue3, iIntValue2, "audio/raw".equals(str10) ? 2 : -1, bArr4 == null ? null : Collections.singletonList(bArr4), drmInitData4, 0, str);
    }

    private static Pair<String, byte[]> parseEsdsFromParent(ParsableByteArray parsableByteArray, int i) {
        parsableByteArray.setPosition(i + 8 + 4);
        parsableByteArray.skipBytes(1);
        parseExpandableClassSize(parsableByteArray);
        parsableByteArray.skipBytes(2);
        int unsignedByte = parsableByteArray.readUnsignedByte();
        if ((unsignedByte & 128) != 0) {
            parsableByteArray.skipBytes(2);
        }
        if ((unsignedByte & 64) != 0) {
            parsableByteArray.skipBytes(parsableByteArray.readUnsignedShort());
        }
        if ((unsignedByte & 32) != 0) {
            parsableByteArray.skipBytes(2);
        }
        parsableByteArray.skipBytes(1);
        parseExpandableClassSize(parsableByteArray);
        String mimeTypeFromMp4ObjectType = MimeTypes.getMimeTypeFromMp4ObjectType(parsableByteArray.readUnsignedByte());
        if ("audio/mpeg".equals(mimeTypeFromMp4ObjectType) || "audio/vnd.dts".equals(mimeTypeFromMp4ObjectType) || "audio/vnd.dts.hd".equals(mimeTypeFromMp4ObjectType)) {
            return Pair.create(mimeTypeFromMp4ObjectType, null);
        }
        parsableByteArray.skipBytes(12);
        parsableByteArray.skipBytes(1);
        int expandableClassSize = parseExpandableClassSize(parsableByteArray);
        byte[] bArr = new byte[expandableClassSize];
        parsableByteArray.readBytes(bArr, 0, expandableClassSize);
        return Pair.create(mimeTypeFromMp4ObjectType, bArr);
    }

    private static Pair<Integer, TrackEncryptionBox> parseCommonEncryptionSinfFromParent(ParsableByteArray parsableByteArray, int i, int i2) {
        int i3 = i + 8;
        String string = null;
        Integer numValueOf = null;
        int i4 = -1;
        int i5 = 0;
        while (i3 - i < i2) {
            parsableByteArray.setPosition(i3);
            int i6 = parsableByteArray.readInt();
            int i7 = parsableByteArray.readInt();
            if (i7 == 1718775137) {
                numValueOf = Integer.valueOf(parsableByteArray.readInt());
            } else if (i7 == 1935894637) {
                parsableByteArray.skipBytes(4);
                string = parsableByteArray.readString(4);
            } else if (i7 == 1935894633) {
                i4 = i3;
                i5 = i6;
            }
            i3 += i6;
        }
        if (!"cenc".equals(string) && !"cbc1".equals(string) && !"cens".equals(string) && !"cbcs".equals(string)) {
            return null;
        }
        Assertions.checkArgument(numValueOf != null, "frma atom is mandatory");
        Assertions.checkArgument(i4 != -1, "schi atom is mandatory");
        TrackEncryptionBox schiFromParent = parseSchiFromParent(parsableByteArray, i4, i5, string);
        Assertions.checkArgument(schiFromParent != null, "tenc atom is mandatory");
        return Pair.create(numValueOf, schiFromParent);
    }

    private static TrackEncryptionBox parseSchiFromParent(ParsableByteArray parsableByteArray, int i, int i2, String str) {
        int i3;
        int i4;
        int i5 = i + 8;
        while (true) {
            byte[] bArr = null;
            if (i5 - i >= i2) {
                return null;
            }
            parsableByteArray.setPosition(i5);
            int i6 = parsableByteArray.readInt();
            if (parsableByteArray.readInt() == 1952804451) {
                int fullAtomVersion = Atom.parseFullAtomVersion(parsableByteArray.readInt());
                parsableByteArray.skipBytes(1);
                if (fullAtomVersion == 0) {
                    parsableByteArray.skipBytes(1);
                    i4 = 0;
                    i3 = 0;
                } else {
                    int unsignedByte = parsableByteArray.readUnsignedByte();
                    i3 = unsignedByte & 15;
                    i4 = (unsignedByte & 240) >> 4;
                }
                boolean z = parsableByteArray.readUnsignedByte() == 1;
                int unsignedByte2 = parsableByteArray.readUnsignedByte();
                byte[] bArr2 = new byte[16];
                parsableByteArray.readBytes(bArr2, 0, 16);
                if (z && unsignedByte2 == 0) {
                    int unsignedByte3 = parsableByteArray.readUnsignedByte();
                    bArr = new byte[unsignedByte3];
                    parsableByteArray.readBytes(bArr, 0, unsignedByte3);
                }
                return new TrackEncryptionBox(z, str, unsignedByte2, bArr2, i4, i3, bArr);
            }
            i5 += i6;
        }
    }

    private static byte[] parseProjFromParent(ParsableByteArray parsableByteArray, int i, int i2) {
        int i3 = i + 8;
        while (i3 - i < i2) {
            parsableByteArray.setPosition(i3);
            int i4 = parsableByteArray.readInt();
            if (parsableByteArray.readInt() == 1886547818) {
                return Arrays.copyOfRange(parsableByteArray.data, i3, i4 + i3);
            }
            i3 += i4;
        }
        return null;
    }

    private static int parseExpandableClassSize(ParsableByteArray parsableByteArray) {
        int unsignedByte = parsableByteArray.readUnsignedByte();
        int i = unsignedByte & 127;
        while ((unsignedByte & 128) == 128) {
            unsignedByte = parsableByteArray.readUnsignedByte();
            i = (i << 7) | (unsignedByte & 127);
        }
        return i;
    }

    static final class ChunkIterator {
        private final ParsableByteArray chunkOffsets;
        private final boolean chunkOffsetsAreLongs;
        public int index;
        public final int length;
        private int nextSamplesPerChunkChangeIndex;
        public int numSamples;
        public long offset;
        private int remainingSamplesPerChunkChanges;
        private final ParsableByteArray stsc;

        public ChunkIterator(ParsableByteArray parsableByteArray, ParsableByteArray parsableByteArray2, boolean z) {
            this.stsc = parsableByteArray;
            this.chunkOffsets = parsableByteArray2;
            this.chunkOffsetsAreLongs = z;
            parsableByteArray2.setPosition(12);
            this.length = parsableByteArray2.readUnsignedIntToInt();
            parsableByteArray.setPosition(12);
            this.remainingSamplesPerChunkChanges = parsableByteArray.readUnsignedIntToInt();
            Assertions.checkState(parsableByteArray.readInt() == 1, "first_chunk must be 1");
            this.index = -1;
        }

        public final boolean moveNext() {
            int i = this.index + 1;
            this.index = i;
            if (i == this.length) {
                return false;
            }
            this.offset = this.chunkOffsetsAreLongs ? this.chunkOffsets.readUnsignedLongToLong() : this.chunkOffsets.readUnsignedInt();
            if (this.index == this.nextSamplesPerChunkChangeIndex) {
                this.numSamples = this.stsc.readUnsignedIntToInt();
                this.stsc.skipBytes(4);
                int i2 = this.remainingSamplesPerChunkChanges - 1;
                this.remainingSamplesPerChunkChanges = i2;
                this.nextSamplesPerChunkChangeIndex = i2 > 0 ? this.stsc.readUnsignedIntToInt() - 1 : -1;
            }
            return true;
        }
    }

    static final class TkhdData {
        final long duration;
        final int id;
        final int rotationDegrees;

        public TkhdData(int i, long j, int i2) {
            this.id = i;
            this.duration = j;
            this.rotationDegrees = i2;
        }
    }

    static final class StsdData {
        public Format format;
        public int nalUnitLengthFieldLength;
        public int requiredSampleTransformation = 0;
        public final TrackEncryptionBox[] trackEncryptionBoxes;

        public StsdData(int i) {
            this.trackEncryptionBoxes = new TrackEncryptionBox[i];
        }
    }

    static final class StszSampleSizeBox implements SampleSizeBox {
        private final ParsableByteArray data;
        private final int fixedSampleSize;
        private final int sampleCount;

        public StszSampleSizeBox(Atom.LeafAtom leafAtom) {
            this.data = leafAtom.data;
            this.data.setPosition(12);
            this.fixedSampleSize = this.data.readUnsignedIntToInt();
            this.sampleCount = this.data.readUnsignedIntToInt();
        }

        @Override // com.google.android.exoplayer2.extractor.mp4.AtomParsers.SampleSizeBox
        public final int getSampleCount() {
            return this.sampleCount;
        }

        @Override // com.google.android.exoplayer2.extractor.mp4.AtomParsers.SampleSizeBox
        public final int readNextSampleSize() {
            int i = this.fixedSampleSize;
            return i == 0 ? this.data.readUnsignedIntToInt() : i;
        }

        @Override // com.google.android.exoplayer2.extractor.mp4.AtomParsers.SampleSizeBox
        public final boolean isFixedSampleSize() {
            return this.fixedSampleSize != 0;
        }
    }

    static final class Stz2SampleSizeBox implements SampleSizeBox {
        private int currentByte;
        private final ParsableByteArray data;
        private final int fieldSize;
        private final int sampleCount;
        private int sampleIndex;

        @Override // com.google.android.exoplayer2.extractor.mp4.AtomParsers.SampleSizeBox
        public final boolean isFixedSampleSize() {
            return false;
        }

        public Stz2SampleSizeBox(Atom.LeafAtom leafAtom) {
            this.data = leafAtom.data;
            this.data.setPosition(12);
            this.fieldSize = this.data.readUnsignedIntToInt() & iWnnEngine.KeyboardType.KEY_TYPE_NONE;
            this.sampleCount = this.data.readUnsignedIntToInt();
        }

        @Override // com.google.android.exoplayer2.extractor.mp4.AtomParsers.SampleSizeBox
        public final int getSampleCount() {
            return this.sampleCount;
        }

        @Override // com.google.android.exoplayer2.extractor.mp4.AtomParsers.SampleSizeBox
        public final int readNextSampleSize() {
            int i = this.fieldSize;
            if (i == 8) {
                return this.data.readUnsignedByte();
            }
            if (i == 16) {
                return this.data.readUnsignedShort();
            }
            int i2 = this.sampleIndex;
            this.sampleIndex = i2 + 1;
            if (i2 % 2 == 0) {
                this.currentByte = this.data.readUnsignedByte();
                return (this.currentByte & 240) >> 4;
            }
            return this.currentByte & 15;
        }
    }

    private static Pair<Integer, TrackEncryptionBox> parseSampleEntryEncryptionData(ParsableByteArray parsableByteArray, int i, int i2) {
        Pair<Integer, TrackEncryptionBox> commonEncryptionSinfFromParent;
        int i3 = parsableByteArray.position;
        while (i3 - i < i2) {
            parsableByteArray.setPosition(i3);
            int i4 = parsableByteArray.readInt();
            Assertions.checkArgument(i4 > 0, "childAtomSize should be positive");
            if (parsableByteArray.readInt() == 1936289382 && (commonEncryptionSinfFromParent = parseCommonEncryptionSinfFromParent(parsableByteArray, i3, i4)) != null) {
                return commonEncryptionSinfFromParent;
            }
            i3 += i4;
        }
        return null;
    }
}
