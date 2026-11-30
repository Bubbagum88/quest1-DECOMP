package com.oculus.android.exoplayer2.extractor.mp4;

import android.util.Log;
import android.util.Pair;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.ParserException;
import com.oculus.android.exoplayer2.extractor.GaplessInfoHolder;
import com.oculus.android.exoplayer2.extractor.mp4.Atom;
import com.oculus.android.exoplayer2.extractor.mp4.FixedSampleSizeRechunker;
import com.oculus.android.exoplayer2.metadata.Metadata;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.MimeTypes;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import com.oculus.android.exoplayer2.util.Util;
import java.util.ArrayList;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public final class AtomParsers {
    private static final int TYPE_vide = Util.getIntegerCodeForString("vide");
    private static final int TYPE_soun = Util.getIntegerCodeForString("soun");
    private static final int TYPE_text = Util.getIntegerCodeForString("text");
    private static final int TYPE_sbtl = Util.getIntegerCodeForString("sbtl");
    private static final int TYPE_subt = Util.getIntegerCodeForString("subt");
    private static final int TYPE_clcp = Util.getIntegerCodeForString("clcp");
    private static final int TYPE_meta = Util.getIntegerCodeForString("meta");

    interface SampleSizeBox {
        int getSampleCount();

        boolean isFixedSampleSize();

        int readNextSampleSize();
    }

    /* JADX WARN: Removed duplicated region for block: B:56:0x00cb  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x00d6  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x00e1  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x00eb  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x00f2  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x0105  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x0108  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x0115  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x0117  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x0141  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0144  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x014f  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x01a4  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x01bb  */
    /* JADX WARN: Removed duplicated region for block: B:92:0x01c3 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:93:0x01c4  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.android.exoplayer2.extractor.mp4.Track parseTrak(com.oculus.android.exoplayer2.extractor.mp4.Atom.ContainerAtom r24, com.oculus.android.exoplayer2.extractor.mp4.Atom.LeafAtom r25, long r26, com.oculus.android.exoplayer2.drm.DrmInitData r28, boolean r29, boolean r30) throws com.oculus.android.exoplayer2.ParserException {
        /*
            Method dump skipped, instructions count: 486
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.extractor.mp4.AtomParsers.parseTrak(com.oculus.android.exoplayer2.extractor.mp4.Atom$ContainerAtom, com.oculus.android.exoplayer2.extractor.mp4.Atom$LeafAtom, long, com.oculus.android.exoplayer2.drm.DrmInitData, boolean, boolean):com.oculus.android.exoplayer2.extractor.mp4.Track");
    }

    public static TrackSampleTable parseStbl(Track track, Atom.ContainerAtom containerAtom, GaplessInfoHolder gaplessInfoHolder) throws ParserException {
        SampleSizeBox stz2SampleSizeBox;
        boolean z;
        int unsignedIntToInt;
        int unsignedIntToInt2;
        int i;
        String str;
        long[] jArr;
        int[] iArr;
        int i2;
        long[] jArr2;
        int[] iArr2;
        long j;
        String str2;
        long[] jArr3;
        boolean z2;
        long[] jArr4;
        long[] jArr5;
        int[] iArr3;
        int i3;
        int[] iArr4;
        long[] jArr6;
        String str3;
        int i4;
        int i5;
        Track track2 = track;
        Atom.LeafAtom leafAtomOfType = containerAtom.getLeafAtomOfType(Atom.TYPE_stsz);
        if (leafAtomOfType != null) {
            stz2SampleSizeBox = new StszSampleSizeBox(leafAtomOfType);
        } else {
            Atom.LeafAtom leafAtomOfType2 = containerAtom.getLeafAtomOfType(Atom.TYPE_stz2);
            if (leafAtomOfType2 == null) {
                throw new ParserException("Track has no sample table size information");
            }
            stz2SampleSizeBox = new Stz2SampleSizeBox(leafAtomOfType2);
        }
        int sampleCount = stz2SampleSizeBox.getSampleCount();
        if (sampleCount == 0) {
            return new TrackSampleTable(new long[0], new int[0], 0, new long[0], new int[0], -9223372036854775807L);
        }
        Atom.LeafAtom leafAtomOfType3 = containerAtom.getLeafAtomOfType(Atom.TYPE_stco);
        if (leafAtomOfType3 == null) {
            leafAtomOfType3 = containerAtom.getLeafAtomOfType(Atom.TYPE_co64);
            z = true;
        } else {
            z = false;
        }
        ParsableByteArray parsableByteArray = leafAtomOfType3.data;
        ParsableByteArray parsableByteArray2 = containerAtom.getLeafAtomOfType(Atom.TYPE_stsc).data;
        ParsableByteArray parsableByteArray3 = containerAtom.getLeafAtomOfType(Atom.TYPE_stts).data;
        Atom.LeafAtom leafAtomOfType4 = containerAtom.getLeafAtomOfType(Atom.TYPE_stss);
        ParsableByteArray parsableByteArray4 = leafAtomOfType4 != null ? leafAtomOfType4.data : null;
        Atom.LeafAtom leafAtomOfType5 = containerAtom.getLeafAtomOfType(Atom.TYPE_ctts);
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
        long j2 = 0;
        if (!(stz2SampleSizeBox.isFixedSampleSize() && "audio/raw".equals(track2.format.sampleMimeType) && unsignedIntToInt3 == 0 && unsignedIntToInt == 0 && unsignedIntToInt2 == 0)) {
            jArr = new long[sampleCount];
            iArr = new int[sampleCount];
            int i6 = unsignedIntToInt2;
            jArr2 = new long[sampleCount];
            iArr2 = new int[sampleCount];
            int i7 = i6;
            int i8 = unsignedIntToInt4;
            int i9 = unsignedIntToInt5;
            int i10 = unsignedIntToInt;
            int unsignedIntToInt7 = unsignedIntToInt6;
            long j3 = 0;
            int i11 = unsignedIntToInt3;
            int i12 = 0;
            int i13 = 0;
            int unsignedIntToInt8 = 0;
            int i14 = 0;
            int i15 = 0;
            long j4 = 0;
            while (i13 < sampleCount) {
                while (i14 == 0) {
                    Assertions.checkState(chunkIterator.moveNext());
                    j4 = chunkIterator.offset;
                    i14 = chunkIterator.numSamples;
                    sampleCount = sampleCount;
                    i7 = i7;
                }
                int i16 = i7;
                int i17 = sampleCount;
                if (parsableByteArray5 != null) {
                    while (unsignedIntToInt8 == 0 && i10 > 0) {
                        unsignedIntToInt8 = parsableByteArray5.readUnsignedIntToInt();
                        i15 = parsableByteArray5.readInt();
                        i10--;
                    }
                    unsignedIntToInt8--;
                }
                int i18 = i15;
                jArr[i13] = j4;
                iArr[i13] = stz2SampleSizeBox.readNextSampleSize();
                if (iArr[i13] > i12) {
                    i12 = iArr[i13];
                }
                SampleSizeBox sampleSizeBox = stz2SampleSizeBox;
                jArr2[i13] = i18 + j3;
                iArr2[i13] = parsableByteArray4 == null ? 1 : 0;
                if (i13 == unsignedIntToInt7) {
                    iArr2[i13] = 1;
                    i5 = i16 - 1;
                    if (i5 > 0) {
                        unsignedIntToInt7 = parsableByteArray4.readUnsignedIntToInt() - 1;
                    }
                    i4 = i18;
                } else {
                    i4 = i18;
                    i5 = i16;
                }
                j3 += i9;
                i8--;
                int i19 = i11;
                if (i8 != 0 || i19 <= 0) {
                    i11 = i19;
                } else {
                    int unsignedIntToInt9 = parsableByteArray3.readUnsignedIntToInt();
                    i9 = parsableByteArray3.readInt();
                    i11 = i19 - 1;
                    i8 = unsignedIntToInt9;
                }
                j4 += iArr[i13];
                i14--;
                i13++;
                i7 = i5;
                stz2SampleSizeBox = sampleSizeBox;
                sampleCount = i17;
                i15 = i4;
            }
            int i20 = i7;
            i = sampleCount;
            int i21 = i11;
            j = j3 + i15;
            Assertions.checkArgument(unsignedIntToInt8 == 0);
            while (i10 > 0) {
                Assertions.checkArgument(parsableByteArray5.readUnsignedIntToInt() == 0);
                parsableByteArray5.readInt();
                i10--;
            }
            if (i20 == 0 && i8 == 0 && i14 == 0 && i21 == 0) {
                str = "AtomParsers";
                i2 = i12;
                track2 = track;
            } else {
                StringBuilder sb = new StringBuilder("Inconsistent stbl box for track ");
                i2 = i12;
                track2 = track;
                sb.append(track2.id);
                sb.append(": remainingSynchronizationSamples ");
                sb.append(i20);
                sb.append(", remainingSamplesAtTimestampDelta ");
                sb.append(i8);
                sb.append(", remainingSamplesInChunk ");
                sb.append(i14);
                sb.append(", remainingTimestampDeltaChanges ");
                sb.append(i21);
                str = "AtomParsers";
                Log.w(str, sb.toString());
            }
        } else {
            i = sampleCount;
            SampleSizeBox sampleSizeBox2 = stz2SampleSizeBox;
            str = "AtomParsers";
            long[] jArr7 = new long[chunkIterator.length];
            int[] iArr5 = new int[chunkIterator.length];
            while (chunkIterator.moveNext()) {
                jArr7[chunkIterator.index] = chunkIterator.offset;
                iArr5[chunkIterator.index] = chunkIterator.numSamples;
            }
            FixedSampleSizeRechunker.Results resultsRechunk = FixedSampleSizeRechunker.rechunk(sampleSizeBox2.readNextSampleSize(), jArr7, iArr5, unsignedIntToInt5);
            jArr = resultsRechunk.offsets;
            iArr = resultsRechunk.sizes;
            i2 = resultsRechunk.maximumSize;
            jArr2 = resultsRechunk.timestamps;
            iArr2 = resultsRechunk.flags;
            j = resultsRechunk.duration;
        }
        long[] jArr8 = jArr;
        int[] iArr6 = iArr;
        long[] jArr9 = jArr2;
        int i22 = i2;
        long jScaleLargeTimestamp = Util.scaleLargeTimestamp(j, 1000000L, track2.timescale);
        if (track2.editListDurations == null || gaplessInfoHolder.hasGaplessInfo()) {
            Util.scaleLargeTimestampsInPlace(jArr9, 1000000L, track2.timescale);
            return new TrackSampleTable(jArr8, iArr6, i22, jArr9, iArr2, jScaleLargeTimestamp);
        }
        if (track2.editListDurations.length == 1 && track2.type == 1 && jArr9.length >= 2) {
            long j5 = track2.editListMediaTimes[0];
            jArr3 = jArr8;
            long jScaleLargeTimestamp2 = j5 + Util.scaleLargeTimestamp(track2.editListDurations[0], track2.timescale, track2.movieTimescale);
            if (jArr9[0] > j5 || j5 >= jArr9[1] || jArr9[jArr9.length - 1] >= jScaleLargeTimestamp2 || jScaleLargeTimestamp2 > j) {
                str2 = str;
            } else {
                long j6 = j - jScaleLargeTimestamp2;
                long jScaleLargeTimestamp3 = Util.scaleLargeTimestamp(j5 - jArr9[0], track2.format.sampleRate, track2.timescale);
                str2 = str;
                long jScaleLargeTimestamp4 = Util.scaleLargeTimestamp(j6, track2.format.sampleRate, track2.timescale);
                if ((jScaleLargeTimestamp3 != 0 || jScaleLargeTimestamp4 != 0) && jScaleLargeTimestamp3 <= 2147483647L && jScaleLargeTimestamp4 <= 2147483647L) {
                    gaplessInfoHolder.encoderDelay = (int) jScaleLargeTimestamp3;
                    gaplessInfoHolder.encoderPadding = (int) jScaleLargeTimestamp4;
                    Util.scaleLargeTimestampsInPlace(jArr9, 1000000L, track2.timescale);
                    return new TrackSampleTable(jArr3, iArr6, i22, jArr9, iArr2, jScaleLargeTimestamp);
                }
            }
        } else {
            str2 = str;
            jArr3 = jArr8;
        }
        if (track2.editListDurations.length == 1 && track2.editListDurations[0] == 0) {
            long j7 = track2.editListMediaTimes[0];
            for (int i23 = 0; i23 < jArr9.length; i23++) {
                jArr9[i23] = Util.scaleLargeTimestamp(jArr9[i23] - j7, 1000000L, track2.timescale);
            }
            return new TrackSampleTable(jArr3, iArr6, i22, jArr9, iArr2, Util.scaleLargeTimestamp(j - j7, 1000000L, track2.timescale));
        }
        boolean z3 = track2.type == 1;
        int i24 = 0;
        boolean z4 = false;
        int i25 = 0;
        int i26 = 0;
        while (i24 < track2.editListDurations.length) {
            long j8 = jScaleLargeTimestamp;
            long j9 = track2.editListMediaTimes[i24];
            if (j9 != -1) {
                str3 = str2;
                long jScaleLargeTimestamp5 = Util.scaleLargeTimestamp(track2.editListDurations[i24], track2.timescale, track2.movieTimescale);
                int iBinarySearchCeil = Util.binarySearchCeil(jArr9, j9, true, true);
                int iBinarySearchCeil2 = Util.binarySearchCeil(jArr9, j9 + jScaleLargeTimestamp5, z3, false);
                i25 += iBinarySearchCeil2 - iBinarySearchCeil;
                z4 |= i26 != iBinarySearchCeil;
                i26 = iBinarySearchCeil2;
            } else {
                str3 = str2;
            }
            i24++;
            str2 = str3;
            jScaleLargeTimestamp = j8;
        }
        long j10 = jScaleLargeTimestamp;
        String str4 = str2;
        boolean z5 = (i25 != i) | z4;
        long[] jArr10 = z5 ? new long[i25] : jArr3;
        int[] iArr7 = z5 ? new int[i25] : iArr6;
        int i27 = z5 ? 0 : i22;
        int[] iArr8 = z5 ? new int[i25] : iArr2;
        long[] jArr11 = new long[i25];
        int i28 = i27;
        int i29 = 0;
        int i30 = 0;
        while (i29 < track2.editListDurations.length) {
            long j11 = track2.editListMediaTimes[i29];
            long j12 = track2.editListDurations[i29];
            if (j11 != -1) {
                i3 = i29;
                iArr4 = iArr8;
                jArr5 = jArr11;
                int[] iArr9 = iArr6;
                long jScaleLargeTimestamp6 = Util.scaleLargeTimestamp(j12, track2.timescale, track2.movieTimescale) + j11;
                int iBinarySearchCeil3 = Util.binarySearchCeil(jArr9, j11, true, true);
                int iBinarySearchCeil4 = Util.binarySearchCeil(jArr9, jScaleLargeTimestamp6, z3, false);
                if (z5) {
                    int i31 = iBinarySearchCeil4 - iBinarySearchCeil3;
                    jArr6 = jArr3;
                    System.arraycopy(jArr6, iBinarySearchCeil3, jArr10, i30, i31);
                    z2 = z3;
                    iArr3 = iArr9;
                    System.arraycopy(iArr3, iBinarySearchCeil3, iArr7, i30, i31);
                    System.arraycopy(iArr2, iBinarySearchCeil3, iArr4, i30, i31);
                } else {
                    jArr6 = jArr3;
                    z2 = z3;
                    iArr3 = iArr9;
                }
                int i32 = i28;
                while (iBinarySearchCeil3 < iBinarySearchCeil4) {
                    long[] jArr12 = jArr10;
                    int i33 = iBinarySearchCeil4;
                    long j13 = j11;
                    jArr5[i30] = Util.scaleLargeTimestamp(j2, 1000000L, track2.movieTimescale) + Util.scaleLargeTimestamp(jArr9[iBinarySearchCeil3] - j11, 1000000L, track2.timescale);
                    if (z5 && iArr7[i30] > i32) {
                        i32 = iArr3[iBinarySearchCeil3];
                    }
                    i30++;
                    iBinarySearchCeil3++;
                    iBinarySearchCeil4 = i33;
                    j11 = j13;
                    jArr10 = jArr12;
                }
                jArr4 = jArr10;
                i28 = i32;
            } else {
                z2 = z3;
                jArr4 = jArr10;
                jArr5 = jArr11;
                iArr3 = iArr6;
                i3 = i29;
                iArr4 = iArr8;
                jArr6 = jArr3;
            }
            j2 += j12;
            iArr6 = iArr3;
            jArr3 = jArr6;
            iArr8 = iArr4;
            jArr11 = jArr5;
            z3 = z2;
            i29 = i3 + 1;
            jArr10 = jArr4;
        }
        long[] jArr13 = jArr3;
        long[] jArr14 = jArr10;
        long[] jArr15 = jArr11;
        int[] iArr10 = iArr6;
        int[] iArr11 = iArr8;
        long jScaleLargeTimestamp7 = Util.scaleLargeTimestamp(j2, 1000000L, track2.timescale);
        boolean z6 = false;
        for (int i34 = 0; i34 < iArr11.length && !z6; i34++) {
            z6 |= (iArr11[i34] & 1) != 0;
        }
        if (!z6) {
            Log.w(str4, "Ignoring edit list: Edited sample sequence does not contain a sync sample.");
            Util.scaleLargeTimestampsInPlace(jArr9, 1000000L, track2.timescale);
            return new TrackSampleTable(jArr13, iArr10, i22, jArr9, iArr2, j10);
        }
        return new TrackSampleTable(jArr14, iArr7, i28, jArr15, iArr11, jScaleLargeTimestamp7);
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
            if (parsableByteArray.readInt() == Atom.TYPE_meta) {
                parsableByteArray.setPosition(i);
                int i3 = i + i2;
                parsableByteArray.skipBytes(12);
                while (true) {
                    if (parsableByteArray.position >= i3) {
                        break;
                    }
                    int i4 = parsableByteArray.position;
                    int i5 = parsableByteArray.readInt();
                    if (parsableByteArray.readInt() == Atom.TYPE_ilst) {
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
                        parsableByteArray.skipBytes(i5 - 8);
                    }
                }
                return null;
            }
            parsableByteArray.skipBytes(i2 - 8);
        }
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:212:0x035c  */
    /* JADX WARN: Removed duplicated region for block: B:336:0x0386 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.oculus.android.exoplayer2.extractor.mp4.AtomParsers.StsdData parseStsd(com.oculus.android.exoplayer2.util.ParsableByteArray r52, int r53, int r54, java.lang.String r55, com.oculus.android.exoplayer2.drm.DrmInitData r56, boolean r57) throws com.oculus.android.exoplayer2.ParserException {
        /*
            Method dump skipped, instructions count: 1408
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.extractor.mp4.AtomParsers.parseStsd(com.oculus.android.exoplayer2.util.ParsableByteArray, int, int, java.lang.String, com.oculus.android.exoplayer2.drm.DrmInitData, boolean):com.oculus.android.exoplayer2.extractor.mp4.AtomParsers$StsdData");
    }

    private static Pair<long[], long[]> parseEdts(Atom.ContainerAtom containerAtom) {
        Atom.LeafAtom leafAtomOfType;
        if (containerAtom == null || (leafAtomOfType = containerAtom.getLeafAtomOfType(Atom.TYPE_elst)) == null) {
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
            if (i7 == Atom.TYPE_frma) {
                numValueOf = Integer.valueOf(parsableByteArray.readInt());
            } else if (i7 == Atom.TYPE_schm) {
                parsableByteArray.skipBytes(4);
                string = parsableByteArray.readString(4);
            } else if (i7 == Atom.TYPE_schi) {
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
            if (parsableByteArray.readInt() == Atom.TYPE_tenc) {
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

        @Override // com.oculus.android.exoplayer2.extractor.mp4.AtomParsers.SampleSizeBox
        public final int getSampleCount() {
            return this.sampleCount;
        }

        @Override // com.oculus.android.exoplayer2.extractor.mp4.AtomParsers.SampleSizeBox
        public final int readNextSampleSize() {
            int i = this.fixedSampleSize;
            return i == 0 ? this.data.readUnsignedIntToInt() : i;
        }

        @Override // com.oculus.android.exoplayer2.extractor.mp4.AtomParsers.SampleSizeBox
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

        @Override // com.oculus.android.exoplayer2.extractor.mp4.AtomParsers.SampleSizeBox
        public final boolean isFixedSampleSize() {
            return false;
        }

        public Stz2SampleSizeBox(Atom.LeafAtom leafAtom) {
            this.data = leafAtom.data;
            this.data.setPosition(12);
            this.fieldSize = this.data.readUnsignedIntToInt() & iWnnEngine.KeyboardType.KEY_TYPE_NONE;
            this.sampleCount = this.data.readUnsignedIntToInt();
        }

        @Override // com.oculus.android.exoplayer2.extractor.mp4.AtomParsers.SampleSizeBox
        public final int getSampleCount() {
            return this.sampleCount;
        }

        @Override // com.oculus.android.exoplayer2.extractor.mp4.AtomParsers.SampleSizeBox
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
            if (parsableByteArray.readInt() == Atom.TYPE_sinf && (commonEncryptionSinfFromParent = parseCommonEncryptionSinfFromParent(parsableByteArray, i3, i4)) != null) {
                return commonEncryptionSinfFromParent;
            }
            i3 += i4;
        }
        return null;
    }
}
