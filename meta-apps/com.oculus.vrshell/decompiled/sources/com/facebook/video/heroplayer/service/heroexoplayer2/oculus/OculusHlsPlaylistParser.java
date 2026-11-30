package com.facebook.video.heroplayer.service.heroexoplayer2.oculus;

import android.net.Uri;
import android.util.Base64;
import com.google.android.exoplayer2.source.hls.playlist.HlsMediaPlaylist;
import com.google.android.exoplayer2.source.hls.playlist.HlsPlaylist;
import com.google.android.exoplayer2.source.hls.playlist.HlsPlaylistParser;
import com.google.android.exoplayer2.upstream.ParsingLoadable;
import java.io.IOException;
import java.io.InputStream;
import java.math.BigInteger;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class OculusHlsPlaylistParser implements ParsingLoadable.Parser<HlsPlaylist> {
    private final String encryptionIv;
    private final String encryptionKey;
    private final HlsPlaylistParser parser = new HlsPlaylistParser();

    public OculusHlsPlaylistParser(String str, String str2) {
        this.encryptionKey = str;
        this.encryptionIv = str2;
    }

    @Override // com.google.android.exoplayer2.upstream.ParsingLoadable.Parser
    public final /* bridge */ /* synthetic */ HlsPlaylist parse(Uri uri, InputStream inputStream) throws IOException {
        OculusHlsPlaylistParser oculusHlsPlaylistParser = this;
        HlsPlaylist hlsPlaylist = HlsPlaylistParser.parse2(uri, inputStream);
        if (!(hlsPlaylist instanceof HlsMediaPlaylist)) {
            return hlsPlaylist;
        }
        HlsMediaPlaylist hlsMediaPlaylist = (HlsMediaPlaylist) hlsPlaylist;
        String str = oculusHlsPlaylistParser.encryptionKey;
        if (str == null || str.isEmpty()) {
            return hlsMediaPlaylist;
        }
        byte[] byteArray = new BigInteger(oculusHlsPlaylistParser.encryptionKey, 16).toByteArray();
        byte[] bArr = new byte[16];
        int length = byteArray.length > 16 ? byteArray.length - 16 : 0;
        System.arraycopy(byteArray, length, bArr, (16 - byteArray.length) + length, byteArray.length - length);
        String str2 = "data:text/plain;base64," + Base64.encodeToString(bArr, 2);
        ArrayList arrayList = new ArrayList();
        for (HlsMediaPlaylist.Segment segment : hlsMediaPlaylist.segments) {
            String str3 = segment.encryptionIV;
            String str4 = oculusHlsPlaylistParser.encryptionIv;
            if (str4 != null && !str4.isEmpty()) {
                str3 = oculusHlsPlaylistParser.encryptionIv;
            }
            arrayList.add(new HlsMediaPlaylist.Segment(segment.url, segment.initializationSegment, segment.durationUs, segment.relativeDiscontinuitySequence, segment.relativeStartTimeUs, str2, str3, segment.byterangeOffset, segment.byterangeLength, segment.hasGapTag));
            oculusHlsPlaylistParser = this;
            hlsMediaPlaylist = hlsMediaPlaylist;
            str2 = str2;
        }
        HlsMediaPlaylist hlsMediaPlaylist2 = hlsMediaPlaylist;
        return new HlsMediaPlaylist(hlsMediaPlaylist2.playlistType, hlsMediaPlaylist2.baseUri, hlsMediaPlaylist2.tags, hlsMediaPlaylist2.startOffsetUs, hlsMediaPlaylist2.startTimeUs, hlsMediaPlaylist2.hasDiscontinuitySequence, hlsMediaPlaylist2.discontinuitySequence, hlsMediaPlaylist2.mediaSequence, hlsMediaPlaylist2.version, hlsMediaPlaylist2.targetDurationUs, hlsMediaPlaylist2.hasIndependentSegmentsTag, hlsMediaPlaylist2.hasEndTag, hlsMediaPlaylist2.hasProgramDateTime, hlsMediaPlaylist2.drmInitData, arrayList);
    }
}
