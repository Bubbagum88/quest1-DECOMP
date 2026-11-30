package com.oculus.android.exoplayer2.source.smoothstreaming.manifest;

import android.net.Uri;
import android.text.TextUtils;
import android.util.Base64;
import android.util.Pair;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.ParserException;
import com.oculus.android.exoplayer2.drm.DrmInitData;
import com.oculus.android.exoplayer2.extractor.mp4.PsshAtomUtil;
import com.oculus.android.exoplayer2.source.smoothstreaming.manifest.SsManifest;
import com.oculus.android.exoplayer2.upstream.ParsingLoadable;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.CodecSpecificDataUtil;
import com.oculus.android.exoplayer2.util.Util;
import java.io.IOException;
import java.io.InputStream;
import java.util.ArrayList;
import java.util.Collections;
import java.util.LinkedList;
import java.util.List;
import java.util.UUID;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;
import org.xmlpull.v1.XmlPullParserFactory;

/* loaded from: classes.dex */
public final class SsManifestParser implements ParsingLoadable.Parser<SsManifest> {
    private final XmlPullParserFactory xmlParserFactory;

    public SsManifestParser() {
        try {
            this.xmlParserFactory = XmlPullParserFactory.newInstance();
        } catch (XmlPullParserException e) {
            throw new RuntimeException("Couldn't create XmlPullParserFactory instance", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.oculus.android.exoplayer2.upstream.ParsingLoadable.Parser
    public SsManifest parse(Uri uri, InputStream inputStream) throws XmlPullParserException, IOException {
        try {
            XmlPullParser xmlPullParserNewPullParser = this.xmlParserFactory.newPullParser();
            xmlPullParserNewPullParser.setInput(inputStream, null);
            return (SsManifest) new SmoothStreamingMediaParser(null, uri.toString()).parse(xmlPullParserNewPullParser);
        } catch (XmlPullParserException e) {
            throw new ParserException(e);
        }
    }

    public static class MissingFieldException extends ParserException {
        public MissingFieldException(String str) {
            super("Missing required field: " + str);
        }
    }

    static abstract class ElementParser {
        private final String baseUri;
        private final List<Pair<String, Object>> normalizedAttributes = new LinkedList();
        private final ElementParser parent;
        private final String tag;

        protected void addChild(Object obj) {
        }

        protected abstract Object build();

        protected boolean handleChildInline(String str) {
            return false;
        }

        protected void parseEndTag(XmlPullParser xmlPullParser) {
        }

        protected void parseStartTag(XmlPullParser xmlPullParser) throws ParserException {
        }

        protected void parseText(XmlPullParser xmlPullParser) {
        }

        public ElementParser(ElementParser elementParser, String str, String str2) {
            this.parent = elementParser;
            this.baseUri = str;
            this.tag = str2;
        }

        public final Object parse(XmlPullParser xmlPullParser) throws XmlPullParserException, IOException {
            boolean z = false;
            int i = 0;
            while (true) {
                int eventType = xmlPullParser.getEventType();
                ElementParser streamIndexParser = null;
                if (eventType == 1) {
                    return null;
                }
                if (eventType == 2) {
                    String name = xmlPullParser.getName();
                    if (this.tag.equals(name)) {
                        parseStartTag(xmlPullParser);
                        z = true;
                    } else if (z) {
                        if (i > 0) {
                            i++;
                        } else if (handleChildInline(name)) {
                            parseStartTag(xmlPullParser);
                        } else {
                            String str = this.baseUri;
                            if ("QualityLevel".equals(name)) {
                                streamIndexParser = new QualityLevelParser(this, str);
                            } else if ("Protection".equals(name)) {
                                streamIndexParser = new ProtectionParser(this, str);
                            } else if ("StreamIndex".equals(name)) {
                                streamIndexParser = new StreamIndexParser(this, str);
                            }
                            if (streamIndexParser == null) {
                                i = 1;
                            } else {
                                addChild(streamIndexParser.parse(xmlPullParser));
                            }
                        }
                    }
                } else if (eventType != 3) {
                    if (eventType == 4 && z && i == 0) {
                        parseText(xmlPullParser);
                    }
                } else if (!z) {
                    continue;
                } else if (i > 0) {
                    i--;
                } else {
                    String name2 = xmlPullParser.getName();
                    parseEndTag(xmlPullParser);
                    if (!handleChildInline(name2)) {
                        return build();
                    }
                }
                xmlPullParser.next();
            }
        }

        protected final void putNormalizedAttribute(String str, Object obj) {
            this.normalizedAttributes.add(Pair.create(str, obj));
        }

        protected final Object getNormalizedAttribute(String str) {
            ElementParser elementParser = this;
            do {
                for (int i = 0; i < elementParser.normalizedAttributes.size(); i++) {
                    Pair<String, Object> pair = elementParser.normalizedAttributes.get(i);
                    if (((String) pair.first).equals(str)) {
                        return pair.second;
                    }
                }
                elementParser = elementParser.parent;
            } while (elementParser != null);
            return null;
        }

        protected static String parseRequiredString(XmlPullParser xmlPullParser, String str) throws MissingFieldException {
            String attributeValue = xmlPullParser.getAttributeValue(null, str);
            if (attributeValue != null) {
                return attributeValue;
            }
            throw new MissingFieldException(str);
        }

        protected static int parseInt(XmlPullParser xmlPullParser, String str, int i) throws ParserException {
            String attributeValue = xmlPullParser.getAttributeValue(null, str);
            if (attributeValue == null) {
                return -1;
            }
            try {
                return Integer.parseInt(attributeValue);
            } catch (NumberFormatException e) {
                throw new ParserException(e);
            }
        }

        protected static int parseRequiredInt(XmlPullParser xmlPullParser, String str) throws ParserException {
            String attributeValue = xmlPullParser.getAttributeValue(null, str);
            if (attributeValue != null) {
                try {
                    return Integer.parseInt(attributeValue);
                } catch (NumberFormatException e) {
                    throw new ParserException(e);
                }
            }
            throw new MissingFieldException(str);
        }

        protected static long parseLong(XmlPullParser xmlPullParser, String str, long j) throws ParserException {
            String attributeValue = xmlPullParser.getAttributeValue(null, str);
            if (attributeValue == null) {
                return j;
            }
            try {
                return Long.parseLong(attributeValue);
            } catch (NumberFormatException e) {
                throw new ParserException(e);
            }
        }

        protected static long parseRequiredLong(XmlPullParser xmlPullParser, String str) throws ParserException {
            String attributeValue = xmlPullParser.getAttributeValue(null, str);
            if (attributeValue != null) {
                try {
                    return Long.parseLong(attributeValue);
                } catch (NumberFormatException e) {
                    throw new ParserException(e);
                }
            }
            throw new MissingFieldException(str);
        }
    }

    static class SmoothStreamingMediaParser extends ElementParser {
        private long duration;
        private long dvrWindowLength;
        private boolean isLive;
        private int lookAheadCount;
        private int majorVersion;
        private int minorVersion;
        private SsManifest.ProtectionElement protectionElement;
        private final List<SsManifest.StreamElement> streamElements;
        private long timescale;

        public SmoothStreamingMediaParser(ElementParser elementParser, String str) {
            super(null, str, "SmoothStreamingMedia");
            this.lookAheadCount = -1;
            this.protectionElement = null;
            this.streamElements = new LinkedList();
        }

        @Override // com.oculus.android.exoplayer2.source.smoothstreaming.manifest.SsManifestParser.ElementParser
        public final void parseStartTag(XmlPullParser xmlPullParser) throws ParserException {
            this.majorVersion = parseRequiredInt(xmlPullParser, "MajorVersion");
            this.minorVersion = parseRequiredInt(xmlPullParser, "MinorVersion");
            this.timescale = parseLong(xmlPullParser, "TimeScale", 10000000L);
            this.duration = parseRequiredLong(xmlPullParser, "Duration");
            this.dvrWindowLength = parseLong(xmlPullParser, "DVRWindowLength", 0L);
            this.lookAheadCount = parseInt(xmlPullParser, "LookaheadCount", -1);
            String attributeValue = xmlPullParser.getAttributeValue(null, "IsLive");
            this.isLive = attributeValue != null ? Boolean.parseBoolean(attributeValue) : false;
            putNormalizedAttribute("TimeScale", Long.valueOf(this.timescale));
        }

        @Override // com.oculus.android.exoplayer2.source.smoothstreaming.manifest.SsManifestParser.ElementParser
        public final void addChild(Object obj) {
            if (obj instanceof SsManifest.StreamElement) {
                this.streamElements.add((SsManifest.StreamElement) obj);
            } else if (obj instanceof SsManifest.ProtectionElement) {
                Assertions.checkState(this.protectionElement == null);
                this.protectionElement = (SsManifest.ProtectionElement) obj;
            }
        }

        @Override // com.oculus.android.exoplayer2.source.smoothstreaming.manifest.SsManifestParser.ElementParser
        public final Object build() {
            SsManifest.StreamElement[] streamElementArr = new SsManifest.StreamElement[this.streamElements.size()];
            this.streamElements.toArray(streamElementArr);
            SsManifest.ProtectionElement protectionElement = this.protectionElement;
            if (protectionElement != null) {
                DrmInitData drmInitData = new DrmInitData(new DrmInitData.SchemeData(protectionElement.uuid, "video/mp4", this.protectionElement.data));
                for (SsManifest.StreamElement streamElement : streamElementArr) {
                    for (int i = 0; i < streamElement.formats.length; i++) {
                        Format[] formatArr = streamElement.formats;
                        formatArr[i] = formatArr[i].copyWithDrmInitData(drmInitData);
                    }
                }
            }
            return new SsManifest(this.majorVersion, this.minorVersion, this.timescale, this.duration, this.dvrWindowLength, this.lookAheadCount, this.isLive, this.protectionElement, streamElementArr);
        }
    }

    static class ProtectionParser extends ElementParser {
        private boolean inProtectionHeader;
        private byte[] initData;
        private UUID uuid;

        public ProtectionParser(ElementParser elementParser, String str) {
            super(elementParser, str, "Protection");
        }

        @Override // com.oculus.android.exoplayer2.source.smoothstreaming.manifest.SsManifestParser.ElementParser
        public final boolean handleChildInline(String str) {
            return "ProtectionHeader".equals(str);
        }

        @Override // com.oculus.android.exoplayer2.source.smoothstreaming.manifest.SsManifestParser.ElementParser
        public final void parseStartTag(XmlPullParser xmlPullParser) {
            if ("ProtectionHeader".equals(xmlPullParser.getName())) {
                this.inProtectionHeader = true;
                String attributeValue = xmlPullParser.getAttributeValue(null, "SystemID");
                if (attributeValue.charAt(0) == '{' && attributeValue.charAt(attributeValue.length() - 1) == '}') {
                    attributeValue = attributeValue.substring(1, attributeValue.length() - 1);
                }
                this.uuid = UUID.fromString(attributeValue);
            }
        }

        @Override // com.oculus.android.exoplayer2.source.smoothstreaming.manifest.SsManifestParser.ElementParser
        public final void parseText(XmlPullParser xmlPullParser) {
            if (this.inProtectionHeader) {
                this.initData = Base64.decode(xmlPullParser.getText(), 0);
            }
        }

        @Override // com.oculus.android.exoplayer2.source.smoothstreaming.manifest.SsManifestParser.ElementParser
        public final void parseEndTag(XmlPullParser xmlPullParser) {
            if ("ProtectionHeader".equals(xmlPullParser.getName())) {
                this.inProtectionHeader = false;
            }
        }

        @Override // com.oculus.android.exoplayer2.source.smoothstreaming.manifest.SsManifestParser.ElementParser
        public final Object build() {
            UUID uuid = this.uuid;
            return new SsManifest.ProtectionElement(uuid, PsshAtomUtil.buildPsshAtom(uuid, this.initData));
        }
    }

    static class StreamIndexParser extends ElementParser {
        private final String baseUri;
        private int displayHeight;
        private int displayWidth;
        private final List<Format> formats;
        private String language;
        private long lastChunkDuration;
        private int maxHeight;
        private int maxWidth;
        private String name;
        private ArrayList<Long> startTimes;
        private String subType;
        private long timescale;
        private int type;
        private String url;

        public StreamIndexParser(ElementParser elementParser, String str) {
            super(elementParser, str, "StreamIndex");
            this.baseUri = str;
            this.formats = new LinkedList();
        }

        @Override // com.oculus.android.exoplayer2.source.smoothstreaming.manifest.SsManifestParser.ElementParser
        public final boolean handleChildInline(String str) {
            return "c".equals(str);
        }

        @Override // com.oculus.android.exoplayer2.source.smoothstreaming.manifest.SsManifestParser.ElementParser
        public final void parseStartTag(XmlPullParser xmlPullParser) throws ParserException {
            int i = 1;
            if ("c".equals(xmlPullParser.getName())) {
                int size = this.startTimes.size();
                long jLongValue = parseLong(xmlPullParser, "t", -9223372036854775807L);
                if (jLongValue == -9223372036854775807L) {
                    if (size == 0) {
                        jLongValue = 0;
                    } else if (this.lastChunkDuration != -1) {
                        jLongValue = this.lastChunkDuration + this.startTimes.get(size - 1).longValue();
                    } else {
                        throw new ParserException("Unable to infer start time");
                    }
                }
                this.startTimes.add(Long.valueOf(jLongValue));
                this.lastChunkDuration = parseLong(xmlPullParser, "d", -9223372036854775807L);
                long j = parseLong(xmlPullParser, "r", 1L);
                if (j > 1 && this.lastChunkDuration == -9223372036854775807L) {
                    throw new ParserException("Repeated chunk with unspecified duration");
                }
                while (true) {
                    long j2 = i;
                    if (j2 >= j) {
                        return;
                    }
                    this.startTimes.add(Long.valueOf((this.lastChunkDuration * j2) + jLongValue));
                    i++;
                }
            } else {
                String attributeValue = xmlPullParser.getAttributeValue(null, "Type");
                if (attributeValue != null) {
                    if (!"audio".equalsIgnoreCase(attributeValue)) {
                        if ("video".equalsIgnoreCase(attributeValue)) {
                            i = 2;
                        } else {
                            if (!"text".equalsIgnoreCase(attributeValue)) {
                                throw new ParserException("Invalid key value[" + attributeValue + "]");
                            }
                            i = 3;
                        }
                    }
                    this.type = i;
                    putNormalizedAttribute("Type", Integer.valueOf(this.type));
                    if (this.type == 3) {
                        this.subType = parseRequiredString(xmlPullParser, "Subtype");
                    } else {
                        this.subType = xmlPullParser.getAttributeValue(null, "Subtype");
                    }
                    this.name = xmlPullParser.getAttributeValue(null, "Name");
                    this.url = parseRequiredString(xmlPullParser, "Url");
                    this.maxWidth = parseInt(xmlPullParser, "MaxWidth", -1);
                    this.maxHeight = parseInt(xmlPullParser, "MaxHeight", -1);
                    this.displayWidth = parseInt(xmlPullParser, "DisplayWidth", -1);
                    this.displayHeight = parseInt(xmlPullParser, "DisplayHeight", -1);
                    this.language = xmlPullParser.getAttributeValue(null, "Language");
                    putNormalizedAttribute("Language", this.language);
                    this.timescale = parseInt(xmlPullParser, "TimeScale", -1);
                    if (this.timescale == -1) {
                        this.timescale = ((Long) getNormalizedAttribute("TimeScale")).longValue();
                    }
                    this.startTimes = new ArrayList<>();
                    return;
                }
                throw new MissingFieldException("Type");
            }
        }

        @Override // com.oculus.android.exoplayer2.source.smoothstreaming.manifest.SsManifestParser.ElementParser
        public final void addChild(Object obj) {
            if (obj instanceof Format) {
                this.formats.add((Format) obj);
            }
        }

        @Override // com.oculus.android.exoplayer2.source.smoothstreaming.manifest.SsManifestParser.ElementParser
        public final Object build() {
            Format[] formatArr = new Format[this.formats.size()];
            this.formats.toArray(formatArr);
            return new SsManifest.StreamElement(this.baseUri, this.url, this.type, this.subType, this.timescale, this.name, this.maxWidth, this.maxHeight, this.displayWidth, this.displayHeight, this.language, formatArr, this.startTimes, this.lastChunkDuration);
        }
    }

    static class QualityLevelParser extends ElementParser {
        private Format format;

        public QualityLevelParser(ElementParser elementParser, String str) {
            super(elementParser, str, "QualityLevel");
        }

        @Override // com.oculus.android.exoplayer2.source.smoothstreaming.manifest.SsManifestParser.ElementParser
        public final void parseStartTag(XmlPullParser xmlPullParser) throws ParserException {
            String str;
            int iIntValue = ((Integer) getNormalizedAttribute("Type")).intValue();
            String attributeValue = xmlPullParser.getAttributeValue(null, "Index");
            int requiredInt = parseRequiredInt(xmlPullParser, "Bitrate");
            String requiredString = parseRequiredString(xmlPullParser, "FourCC");
            if (requiredString.equalsIgnoreCase("H264") || requiredString.equalsIgnoreCase("X264") || requiredString.equalsIgnoreCase("AVC1") || requiredString.equalsIgnoreCase("DAVC")) {
                str = "video/avc";
            } else if (requiredString.equalsIgnoreCase("AAC") || requiredString.equalsIgnoreCase("AACL") || requiredString.equalsIgnoreCase("AACH") || requiredString.equalsIgnoreCase("AACP")) {
                str = "audio/mp4a-latm";
            } else if (requiredString.equalsIgnoreCase("TTML")) {
                str = "application/ttml+xml";
            } else if (requiredString.equalsIgnoreCase("ac-3") || requiredString.equalsIgnoreCase("dac3")) {
                str = "audio/ac3";
            } else if (requiredString.equalsIgnoreCase("ec-3") || requiredString.equalsIgnoreCase("dec3")) {
                str = "audio/eac3";
            } else if (requiredString.equalsIgnoreCase("dtsc")) {
                str = "audio/vnd.dts";
            } else if (requiredString.equalsIgnoreCase("dtsh") || requiredString.equalsIgnoreCase("dtsl")) {
                str = "audio/vnd.dts.hd";
            } else if (requiredString.equalsIgnoreCase("dtse")) {
                str = "audio/vnd.dts.hd;profile=lbr";
            } else {
                str = requiredString.equalsIgnoreCase("opus") ? "audio/opus" : null;
            }
            if (iIntValue == 2) {
                this.format = Format.createVideoContainerFormat(attributeValue, "video/mp4", str, null, requiredInt, parseRequiredInt(xmlPullParser, "MaxWidth"), parseRequiredInt(xmlPullParser, "MaxHeight"), -1.0f, buildCodecSpecificData(xmlPullParser.getAttributeValue(null, "CodecPrivateData")), 0);
                return;
            }
            if (iIntValue != 1) {
                if (iIntValue == 3) {
                    this.format = Format.createTextContainerFormat(attributeValue, "application/mp4", str, null, requiredInt, 0, (String) getNormalizedAttribute("Language"));
                    return;
                } else {
                    this.format = Format.createContainerFormat(attributeValue, "application/mp4", str, null, requiredInt, 0, null);
                    return;
                }
            }
            if (str == null) {
                str = "audio/mp4a-latm";
            }
            int requiredInt2 = parseRequiredInt(xmlPullParser, "Channels");
            int requiredInt3 = parseRequiredInt(xmlPullParser, "SamplingRate");
            List<byte[]> listBuildCodecSpecificData = buildCodecSpecificData(xmlPullParser.getAttributeValue(null, "CodecPrivateData"));
            if (listBuildCodecSpecificData.isEmpty() && "audio/mp4a-latm".equals(str)) {
                int i = -1;
                for (int i2 = 0; i2 < CodecSpecificDataUtil.AUDIO_SPECIFIC_CONFIG_SAMPLING_RATE_TABLE.length; i2++) {
                    if (requiredInt3 == CodecSpecificDataUtil.AUDIO_SPECIFIC_CONFIG_SAMPLING_RATE_TABLE[i2]) {
                        i = i2;
                    }
                }
                int i3 = -1;
                for (int i4 = 0; i4 < CodecSpecificDataUtil.AUDIO_SPECIFIC_CONFIG_CHANNEL_COUNT_TABLE.length; i4++) {
                    if (requiredInt2 == CodecSpecificDataUtil.AUDIO_SPECIFIC_CONFIG_CHANNEL_COUNT_TABLE[i4]) {
                        i3 = i4;
                    }
                }
                if (requiredInt3 != -1 && i3 != -1) {
                    listBuildCodecSpecificData = Collections.singletonList(CodecSpecificDataUtil.buildAacAudioSpecificConfig(2, i, i3));
                } else {
                    throw new IllegalArgumentException("Invalid sample rate or number of channels: " + requiredInt3 + ", " + requiredInt2);
                }
            }
            this.format = Format.createAudioContainerFormat(attributeValue, "audio/mp4", str, null, requiredInt, requiredInt2, requiredInt3, listBuildCodecSpecificData, 0, (String) getNormalizedAttribute("Language"));
        }

        @Override // com.oculus.android.exoplayer2.source.smoothstreaming.manifest.SsManifestParser.ElementParser
        public final Object build() {
            return this.format;
        }

        private static List<byte[]> buildCodecSpecificData(String str) {
            ArrayList arrayList = new ArrayList();
            if (!TextUtils.isEmpty(str)) {
                byte[] bytesFromHexString = Util.getBytesFromHexString(str);
                byte[][] bArrSplitNalUnits = CodecSpecificDataUtil.splitNalUnits(bytesFromHexString);
                if (bArrSplitNalUnits == null) {
                    arrayList.add(bytesFromHexString);
                } else {
                    Collections.addAll(arrayList, bArrSplitNalUnits);
                }
            }
            return arrayList;
        }
    }
}
