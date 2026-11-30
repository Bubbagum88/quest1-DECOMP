package com.oculus.android.exoplayer2.extractor.ogg;

import com.oculus.android.exoplayer2.ParserException;
import com.oculus.android.exoplayer2.extractor.ogg.VorbisUtil;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
final class VorbisReader extends StreamReader {
    private VorbisUtil.CommentHeader commentHeader;
    private int previousPacketBlockSize;
    private boolean seenFirstAudioPacket;
    private VorbisUtil.VorbisIdHeader vorbisIdHeader;
    private VorbisSetup vorbisSetup;

    VorbisReader() {
    }

    public static boolean verifyBitstreamType(ParsableByteArray parsableByteArray) {
        try {
            return VorbisUtil.verifyVorbisHeaderCapturePattern(1, parsableByteArray, true);
        } catch (ParserException unused) {
            return false;
        }
    }

    @Override // com.oculus.android.exoplayer2.extractor.ogg.StreamReader
    protected final void reset(boolean z) {
        super.reset(z);
        if (z) {
            this.vorbisSetup = null;
            this.vorbisIdHeader = null;
            this.commentHeader = null;
        }
        this.previousPacketBlockSize = 0;
        this.seenFirstAudioPacket = false;
    }

    @Override // com.oculus.android.exoplayer2.extractor.ogg.StreamReader
    protected final void onSeekEnd(long j) {
        super.onSeekEnd(j);
        this.seenFirstAudioPacket = j != 0;
        VorbisUtil.VorbisIdHeader vorbisIdHeader = this.vorbisIdHeader;
        this.previousPacketBlockSize = vorbisIdHeader != null ? vorbisIdHeader.blockSize0 : 0;
    }

    @Override // com.oculus.android.exoplayer2.extractor.ogg.StreamReader
    protected final long preparePayload(ParsableByteArray parsableByteArray) {
        int i;
        if ((parsableByteArray.data[0] & 1) == 1) {
            return -1L;
        }
        byte b = parsableByteArray.data[0];
        VorbisSetup vorbisSetup = this.vorbisSetup;
        if (!vorbisSetup.modes[(b >> 1) & (iWnnEngine.KeyboardType.KEY_TYPE_NONE >>> (8 - vorbisSetup.iLogModes))].blockFlag) {
            i = vorbisSetup.idHeader.blockSize0;
        } else {
            i = vorbisSetup.idHeader.blockSize1;
        }
        long j = this.seenFirstAudioPacket ? (this.previousPacketBlockSize + i) / 4 : 0;
        parsableByteArray.setLimit(parsableByteArray.limit + 4);
        parsableByteArray.data[parsableByteArray.limit - 4] = (byte) (j & 255);
        parsableByteArray.data[parsableByteArray.limit - 3] = (byte) ((j >>> 8) & 255);
        parsableByteArray.data[parsableByteArray.limit - 2] = (byte) ((j >>> 16) & 255);
        parsableByteArray.data[parsableByteArray.limit - 1] = (byte) ((j >>> 24) & 255);
        this.seenFirstAudioPacket = true;
        this.previousPacketBlockSize = i;
        return j;
    }

    /* JADX WARN: Removed duplicated region for block: B:78:0x022a A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:80:0x022c  */
    @Override // com.oculus.android.exoplayer2.extractor.ogg.StreamReader
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected final boolean readHeaders(com.oculus.android.exoplayer2.util.ParsableByteArray r21, long r22, com.oculus.android.exoplayer2.extractor.ogg.StreamReader.SetupData r24) throws java.lang.InterruptedException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 624
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.extractor.ogg.VorbisReader.readHeaders(com.oculus.android.exoplayer2.util.ParsableByteArray, long, com.oculus.android.exoplayer2.extractor.ogg.StreamReader$SetupData):boolean");
    }

    static final class VorbisSetup {
        public final VorbisUtil.CommentHeader commentHeader;
        public final int iLogModes;
        public final VorbisUtil.VorbisIdHeader idHeader;
        public final VorbisUtil.Mode[] modes;
        public final byte[] setupHeaderData;

        public VorbisSetup(VorbisUtil.VorbisIdHeader vorbisIdHeader, VorbisUtil.CommentHeader commentHeader, byte[] bArr, VorbisUtil.Mode[] modeArr, int i) {
            this.idHeader = vorbisIdHeader;
            this.commentHeader = commentHeader;
            this.setupHeaderData = bArr;
            this.modes = modeArr;
            this.iLogModes = i;
        }
    }
}
