package com.oculus.android.exoplayer2.source.hls.playlist;

import android.net.Uri;
import android.util.Base64;
import com.oculus.android.exoplayer2.C;
import com.oculus.android.exoplayer2.ParserException;
import com.oculus.android.exoplayer2.drm.DrmInitData;
import com.oculus.android.exoplayer2.source.UnrecognizedInputFormatException;
import com.oculus.android.exoplayer2.source.hls.playlist.HlsMediaPlaylist;
import com.oculus.android.exoplayer2.upstream.ParsingLoadable;
import com.oculus.android.exoplayer2.util.Util;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.UnsupportedEncodingException;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Queue;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public final class HlsPlaylistParser implements ParsingLoadable.Parser<HlsPlaylist> {
    private static final Pattern REGEX_AVERAGE_BANDWIDTH = Pattern.compile("AVERAGE-BANDWIDTH=(\\d+)\\b");
    private static final Pattern REGEX_AUDIO = Pattern.compile("AUDIO=\"(.+?)\"");
    private static final Pattern REGEX_BANDWIDTH = Pattern.compile("[^-]BANDWIDTH=(\\d+)\\b");
    private static final Pattern REGEX_CODECS = Pattern.compile("CODECS=\"(.+?)\"");
    private static final Pattern REGEX_RESOLUTION = Pattern.compile("RESOLUTION=(\\d+x\\d+)");
    private static final Pattern REGEX_FRAME_RATE = Pattern.compile("FRAME-RATE=([\\d\\.]+)\\b");
    private static final Pattern REGEX_TARGET_DURATION = Pattern.compile("#EXT-X-TARGETDURATION:(\\d+)\\b");
    private static final Pattern REGEX_VERSION = Pattern.compile("#EXT-X-VERSION:(\\d+)\\b");
    private static final Pattern REGEX_PLAYLIST_TYPE = Pattern.compile("#EXT-X-PLAYLIST-TYPE:(.+)\\b");
    private static final Pattern REGEX_MEDIA_SEQUENCE = Pattern.compile("#EXT-X-MEDIA-SEQUENCE:(\\d+)\\b");
    private static final Pattern REGEX_MEDIA_DURATION = Pattern.compile("#EXTINF:([\\d\\.]+)\\b");
    private static final Pattern REGEX_TIME_OFFSET = Pattern.compile("TIME-OFFSET=(-?[\\d\\.]+)\\b");
    private static final Pattern REGEX_BYTERANGE = Pattern.compile("#EXT-X-BYTERANGE:(\\d+(?:@\\d+)?)\\b");
    private static final Pattern REGEX_ATTR_BYTERANGE = Pattern.compile("BYTERANGE=\"(\\d+(?:@\\d+)?)\\b\"");
    private static final Pattern REGEX_METHOD = Pattern.compile("METHOD=(NONE|AES-128|SAMPLE-AES|SAMPLE-AES-CENC|SAMPLE-AES-CTR)");
    private static final Pattern REGEX_KEYFORMAT = Pattern.compile("KEYFORMAT=\"(.+?)\"");
    private static final Pattern REGEX_URI = Pattern.compile("URI=\"(.+?)\"");
    private static final Pattern REGEX_IV = Pattern.compile("IV=([^,.*]+)");
    private static final Pattern REGEX_TYPE = Pattern.compile("TYPE=(AUDIO|VIDEO|SUBTITLES|CLOSED-CAPTIONS)");
    private static final Pattern REGEX_LANGUAGE = Pattern.compile("LANGUAGE=\"(.+?)\"");
    private static final Pattern REGEX_NAME = Pattern.compile("NAME=\"(.+?)\"");
    private static final Pattern REGEX_GROUP_ID = Pattern.compile("GROUP-ID=\"(.+?)\"");
    private static final Pattern REGEX_INSTREAM_ID = Pattern.compile("INSTREAM-ID=\"((?:CC|SERVICE)\\d+)\"");
    private static final Pattern REGEX_AUTOSELECT = compileBooleanAttrPattern("AUTOSELECT");
    private static final Pattern REGEX_DEFAULT = compileBooleanAttrPattern("DEFAULT");
    private static final Pattern REGEX_FORCED = compileBooleanAttrPattern("FORCED");

    @Override // com.oculus.android.exoplayer2.upstream.ParsingLoadable.Parser
    public final /* bridge */ /* synthetic */ HlsPlaylist parse(Uri uri, InputStream inputStream) throws IOException {
        return parse2(uri, inputStream);
    }

    /* renamed from: parse, reason: avoid collision after fix types in other method */
    public static HlsPlaylist parse2(Uri uri, InputStream inputStream) throws IOException {
        String strTrim;
        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(inputStream));
        ArrayDeque arrayDeque = new ArrayDeque();
        try {
            if (!checkPlaylistHeader(bufferedReader)) {
                throw new UnrecognizedInputFormatException("Input does not start with the #EXTM3U header.", uri);
            }
            while (true) {
                String line = bufferedReader.readLine();
                if (line != null) {
                    strTrim = line.trim();
                    if (!strTrim.isEmpty()) {
                        if (strTrim.startsWith("#EXT-X-STREAM-INF")) {
                            arrayDeque.add(strTrim);
                            return parseMasterPlaylist(new LineIterator(arrayDeque, bufferedReader), uri.toString());
                        }
                        if (strTrim.startsWith("#EXT-X-TARGETDURATION") || strTrim.startsWith("#EXT-X-MEDIA-SEQUENCE") || strTrim.startsWith("#EXTINF") || strTrim.startsWith("#EXT-X-KEY") || strTrim.startsWith("#EXT-X-BYTERANGE") || strTrim.equals("#EXT-X-DISCONTINUITY") || strTrim.equals("#EXT-X-DISCONTINUITY-SEQUENCE") || strTrim.equals("#EXT-X-ENDLIST")) {
                            break;
                        }
                        arrayDeque.add(strTrim);
                    }
                } else {
                    Util.closeQuietly(bufferedReader);
                    throw new ParserException("Failed to parse the playlist, could not identify any tags.");
                }
            }
            arrayDeque.add(strTrim);
            return parseMediaPlaylist(new LineIterator(arrayDeque, bufferedReader), uri.toString());
        } finally {
            Util.closeQuietly(bufferedReader);
        }
    }

    private static boolean checkPlaylistHeader(BufferedReader bufferedReader) throws IOException {
        int i = bufferedReader.read();
        if (i == 239) {
            if (bufferedReader.read() != 187 || bufferedReader.read() != 191) {
                return false;
            }
            i = bufferedReader.read();
        }
        int iSkipIgnorableWhitespace = skipIgnorableWhitespace(bufferedReader, true, i);
        for (int i2 = 0; i2 < 7; i2++) {
            if (iSkipIgnorableWhitespace != "#EXTM3U".charAt(i2)) {
                return false;
            }
            iSkipIgnorableWhitespace = bufferedReader.read();
        }
        return Util.isLinebreak(skipIgnorableWhitespace(bufferedReader, false, iSkipIgnorableWhitespace));
    }

    private static int skipIgnorableWhitespace(BufferedReader bufferedReader, boolean z, int i) throws IOException {
        while (i != -1 && Character.isWhitespace(i) && (z || !Util.isLinebreak(i))) {
            i = bufferedReader.read();
        }
        return i;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:64:0x0167  */
    /* JADX WARN: Type inference failed for: r0v2, types: [java.util.List] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.oculus.android.exoplayer2.source.hls.playlist.HlsMasterPlaylist parseMasterPlaylist(com.oculus.android.exoplayer2.source.hls.playlist.HlsPlaylistParser.LineIterator r27, java.lang.String r28) throws java.io.IOException, java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 530
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.source.hls.playlist.HlsPlaylistParser.parseMasterPlaylist(com.oculus.android.exoplayer2.source.hls.playlist.HlsPlaylistParser$LineIterator, java.lang.String):com.oculus.android.exoplayer2.source.hls.playlist.HlsMasterPlaylist");
    }

    private static HlsMediaPlaylist parseMediaPlaylist(LineIterator lineIterator, String str) throws IOException, NumberFormatException {
        DrmInitData.SchemeData widevineSchemeData;
        String hexString;
        ArrayList arrayList = new ArrayList();
        ArrayList arrayList2 = new ArrayList();
        long doubleAttr = -9223372036854775807L;
        long intAttr = -9223372036854775807L;
        int i = 0;
        int i2 = 0;
        long jMsToUs = 0;
        boolean z = false;
        int i3 = 0;
        long j = 0;
        int intAttr2 = 1;
        boolean z2 = false;
        boolean z3 = false;
        DrmInitData drmInitData = null;
        HlsMediaPlaylist.Segment segment = null;
        long j2 = 0;
        long j3 = 0;
        boolean z4 = false;
        long j4 = -1;
        long j5 = 0;
        String stringAttr = null;
        String optionalStringAttr = null;
        loop0: while (true) {
            long doubleAttr2 = 0;
            while (lineIterator.hasNext()) {
                String next = lineIterator.next();
                if (next.startsWith("#EXT")) {
                    arrayList2.add(next);
                }
                if (next.startsWith("#EXT-X-PLAYLIST-TYPE")) {
                    String stringAttr2 = parseStringAttr(next, REGEX_PLAYLIST_TYPE);
                    if ("VOD".equals(stringAttr2)) {
                        i2 = 1;
                    } else if ("EVENT".equals(stringAttr2)) {
                        i2 = 2;
                    }
                } else if (next.startsWith("#EXT-X-START")) {
                    doubleAttr = (long) (parseDoubleAttr(next, REGEX_TIME_OFFSET) * 1000000.0d);
                } else if (next.startsWith("#EXT-X-MAP")) {
                    String stringAttr3 = parseStringAttr(next, REGEX_URI);
                    String optionalStringAttr2 = parseOptionalStringAttr(next, REGEX_ATTR_BYTERANGE);
                    if (optionalStringAttr2 != null) {
                        String[] strArrSplit = optionalStringAttr2.split("@");
                        j4 = Long.parseLong(strArrSplit[0]);
                        if (strArrSplit.length > 1) {
                            j2 = Long.parseLong(strArrSplit[1]);
                        }
                    }
                    segment = new HlsMediaPlaylist.Segment(stringAttr3, j2, j4);
                    j2 = 0;
                    j4 = -1;
                } else if (next.startsWith("#EXT-X-TARGETDURATION")) {
                    intAttr = 1000000 * parseIntAttr(next, REGEX_TARGET_DURATION);
                } else if (!next.startsWith("#EXT-X-MEDIA-SEQUENCE")) {
                    if (next.startsWith("#EXT-X-VERSION")) {
                        intAttr2 = parseIntAttr(next, REGEX_VERSION);
                    } else if (next.startsWith("#EXTINF")) {
                        doubleAttr2 = (long) (parseDoubleAttr(next, REGEX_MEDIA_DURATION) * 1000000.0d);
                    } else if (next.startsWith("#EXT-X-KEY")) {
                        String optionalStringAttr3 = parseOptionalStringAttr(next, REGEX_METHOD);
                        String optionalStringAttr4 = parseOptionalStringAttr(next, REGEX_KEYFORMAT);
                        if ("NONE".equals(optionalStringAttr3)) {
                            optionalStringAttr = null;
                        } else {
                            optionalStringAttr = parseOptionalStringAttr(next, REGEX_IV);
                            if ("identity".equals(optionalStringAttr4) || optionalStringAttr4 == null) {
                                if ("AES-128".equals(optionalStringAttr3)) {
                                    stringAttr = parseStringAttr(next, REGEX_URI);
                                }
                            } else if (optionalStringAttr3 != null && (widevineSchemeData = parseWidevineSchemeData(next, optionalStringAttr4)) != null) {
                                drmInitData = new DrmInitData(("SAMPLE-AES-CENC".equals(optionalStringAttr3) || "SAMPLE-AES-CTR".equals(optionalStringAttr3)) ? "cenc" : "cbcs", widevineSchemeData);
                            }
                        }
                        stringAttr = null;
                    } else if (next.startsWith("#EXT-X-BYTERANGE")) {
                        String[] strArrSplit2 = parseStringAttr(next, REGEX_BYTERANGE).split("@");
                        j4 = Long.parseLong(strArrSplit2[0]);
                        if (strArrSplit2.length > 1) {
                            j2 = Long.parseLong(strArrSplit2[1]);
                        }
                    } else if (next.startsWith("#EXT-X-DISCONTINUITY-SEQUENCE")) {
                        i3 = Integer.parseInt(next.substring(next.indexOf(58) + 1));
                        z = true;
                    } else if (next.equals("#EXT-X-DISCONTINUITY")) {
                        i++;
                    } else if (next.startsWith("#EXT-X-PROGRAM-DATE-TIME")) {
                        if (jMsToUs == 0) {
                            jMsToUs = C.msToUs(Util.parseXsDateTime(next.substring(next.indexOf(58) + 1))) - j5;
                        }
                    } else if (next.equals("#EXT-X-GAP")) {
                        z4 = true;
                    } else if (next.equals("#EXT-X-INDEPENDENT-SEGMENTS")) {
                        z2 = true;
                    } else if (next.equals("#EXT-X-ENDLIST")) {
                        z3 = true;
                    } else if (!next.startsWith("#")) {
                        if (stringAttr == null) {
                            hexString = null;
                        } else {
                            hexString = optionalStringAttr != null ? optionalStringAttr : Long.toHexString(j3);
                        }
                        long j6 = j3 + 1;
                        if (j4 == -1) {
                            j2 = 0;
                        }
                        arrayList.add(new HlsMediaPlaylist.Segment(next, doubleAttr2, i, j5, stringAttr, hexString, j2, j4, z4));
                        j5 += doubleAttr2;
                        if (j4 != -1) {
                            j2 += j4;
                        }
                        j3 = j6;
                        j4 = -1;
                        z4 = false;
                    }
                } else {
                    j3 = Long.parseLong(parseStringAttr(next, REGEX_MEDIA_SEQUENCE));
                    j = j3;
                }
            }
            break loop0;
        }
        return new HlsMediaPlaylist(i2, str, arrayList2, doubleAttr, jMsToUs, z, i3, j, intAttr2, intAttr, z2, z3, jMsToUs != 0, drmInitData, segment, arrayList);
    }

    private static DrmInitData.SchemeData parseWidevineSchemeData(String str, String str2) throws ParserException {
        if ("urn:uuid:edef8ba9-79d6-4ace-a3c8-27dcd51d21ed".equals(str2)) {
            String stringAttr = parseStringAttr(str, REGEX_URI);
            return new DrmInitData.SchemeData(C.WIDEVINE_UUID, "video/mp4", Base64.decode(stringAttr.substring(stringAttr.indexOf(44)), 0));
        }
        if (!"com.widevine".equals(str2)) {
            return null;
        }
        try {
            return new DrmInitData.SchemeData(C.WIDEVINE_UUID, "hls", str.getBytes("UTF-8"));
        } catch (UnsupportedEncodingException e) {
            throw new ParserException(e);
        }
    }

    private static int parseIntAttr(String str, Pattern pattern) throws ParserException {
        return Integer.parseInt(parseStringAttr(str, pattern));
    }

    private static double parseDoubleAttr(String str, Pattern pattern) throws ParserException {
        return Double.parseDouble(parseStringAttr(str, pattern));
    }

    private static String parseOptionalStringAttr(String str, Pattern pattern) {
        Matcher matcher = pattern.matcher(str);
        if (matcher.find()) {
            return matcher.group(1);
        }
        return null;
    }

    private static String parseStringAttr(String str, Pattern pattern) throws ParserException {
        Matcher matcher = pattern.matcher(str);
        if (matcher.find() && matcher.groupCount() == 1) {
            return matcher.group(1);
        }
        throw new ParserException("Couldn't match " + pattern.pattern() + " in " + str);
    }

    private static boolean parseBooleanAttribute(String str, Pattern pattern, boolean z) {
        Matcher matcher = pattern.matcher(str);
        if (matcher.find()) {
            return matcher.group(1).equals("YES");
        }
        return false;
    }

    private static Pattern compileBooleanAttrPattern(String str) {
        return Pattern.compile(str + "=(NO|YES)");
    }

    static class LineIterator {
        private final Queue<String> extraLines;
        private String next;
        private final BufferedReader reader;

        public LineIterator(Queue<String> queue, BufferedReader bufferedReader) {
            this.extraLines = queue;
            this.reader = bufferedReader;
        }

        public final boolean hasNext() throws IOException {
            if (this.next != null) {
                return true;
            }
            if (!this.extraLines.isEmpty()) {
                this.next = this.extraLines.poll();
                return true;
            }
            do {
                String line = this.reader.readLine();
                this.next = line;
                if (line == null) {
                    return false;
                }
                this.next = this.next.trim();
            } while (this.next.isEmpty());
            return true;
        }

        public final String next() throws IOException {
            if (!hasNext()) {
                return null;
            }
            String str = this.next;
            this.next = null;
            return str;
        }
    }
}
