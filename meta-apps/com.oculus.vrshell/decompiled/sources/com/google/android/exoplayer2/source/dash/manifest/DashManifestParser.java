package com.google.android.exoplayer2.source.dash.manifest;

import android.net.Uri;
import android.text.TextUtils;
import android.util.Base64;
import android.util.Log;
import android.util.Pair;
import android.util.Xml;
import com.google.android.exoplayer2.C;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.ParserException;
import com.google.android.exoplayer2.drm.DrmInitData;
import com.google.android.exoplayer2.extractor.mp4.PsshAtomUtil;
import com.google.android.exoplayer2.metadata.emsg.EventMessage;
import com.google.android.exoplayer2.source.dash.manifest.SegmentBase;
import com.google.android.exoplayer2.upstream.ParsingLoadable;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.MimeTypes;
import com.google.android.exoplayer2.util.UriUtil;
import com.google.android.exoplayer2.util.Util;
import com.google.android.exoplayer2.util.XmlPullParserUtil;
import com.google.common.base.Ascii;
import com.oculus.video.analytics.VideoPlayerAnalytics;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import java.util.UUID;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import org.xml.sax.helpers.DefaultHandler;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;
import org.xmlpull.v1.XmlPullParserFactory;
import org.xmlpull.v1.XmlSerializer;

/* loaded from: classes.dex */
public class DashManifestParser extends DefaultHandler implements ParsingLoadable.Parser<DashManifest> {
    private final boolean allowOutOfBoundsAccessForPDash;
    private final String contentId;
    private final boolean parseOutManifestIdentifier;
    private final boolean useAllPredictive;
    private final XmlPullParserFactory xmlParserFactory;
    private static final Pattern FRAME_RATE_PATTERN = Pattern.compile("(\\d+)(?:/(\\d+))?");
    private static final Pattern CEA_608_ACCESSIBILITY_PATTERN = Pattern.compile("CC([1-4])=.*");
    private static final Pattern CEA_708_ACCESSIBILITY_PATTERN = Pattern.compile("([1-9]|[1-5][0-9]|6[0-3])=.*");
    private static final Pattern URI_PATH_AND_PARAMETERS_PATTERN = Pattern.compile("^https?:\\/\\/[^\\/]+(\\/.+)$");

    protected List<Period> filterPeriods(List<Period> list) {
        return list;
    }

    public DashManifestParser() {
        this(null, false, false, false);
    }

    public DashManifestParser(boolean z, boolean z2, boolean z3) {
        this(null, z, z2, z3);
    }

    private DashManifestParser(String str, boolean z, boolean z2, boolean z3) {
        this.contentId = null;
        this.useAllPredictive = z;
        this.allowOutOfBoundsAccessForPDash = z2;
        this.parseOutManifestIdentifier = z3;
        try {
            this.xmlParserFactory = XmlPullParserFactory.newInstance();
        } catch (XmlPullParserException e) {
            throw new RuntimeException("Couldn't create XmlPullParserFactory instance", e);
        }
    }

    /* JADX WARN: Can't rename method to resolve collision */
    /* JADX WARN: Removed duplicated region for block: B:100:0x01f9 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:92:0x0267 A[LOOP:0: B:46:0x014b->B:92:0x0267, LOOP_END] */
    @Override // com.google.android.exoplayer2.upstream.ParsingLoadable.Parser
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.google.android.exoplayer2.source.dash.manifest.DashManifest parse(android.net.Uri r59, java.io.InputStream r60) throws org.xmlpull.v1.XmlPullParserException, java.io.IOException, java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 649
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.source.dash.manifest.DashManifestParser.parse(android.net.Uri, java.io.InputStream):com.google.android.exoplayer2.source.dash.manifest.DashManifest");
    }

    protected DashManifest buildMediaPresentationDescription(long j, long j2, long j3, boolean z, long j4, long j5, long j6, long j7, UtcTimingElement utcTimingElement, Uri uri, List<Period> list, long j8, long j9, long j10, long j11, long j12, boolean z2, boolean z3, boolean z4, String str, int i, boolean z5, boolean z6, String str2, String str3, String str4, String str5, String str6, String str7, boolean z7) {
        return new DashManifest(j, j2, j3, z, j4, j5, j6, j7, utcTimingElement, uri, list, j8, j9, j10, j11, j12, z2 || z3, z3, z4, str, i, z5, z6, str2, str3, str4, str5, str6, str7, z7);
    }

    private PeriodAndDuration parsePeriod(XmlPullParser xmlPullParser, String str, long j, boolean z) throws XmlPullParserException, IOException, NumberFormatException {
        String attributeValue = xmlPullParser.getAttributeValue(null, "id");
        long duration = parseDuration(xmlPullParser, "start", j);
        long duration2 = parseDuration(xmlPullParser, "duration", -9223372036854775807L);
        ArrayList arrayList = new ArrayList();
        ArrayList arrayList2 = new ArrayList();
        String baseUrl = str;
        SegmentBase segmentTemplate = null;
        boolean z2 = false;
        do {
            xmlPullParser.next();
            if (XmlPullParserUtil.isStartTag(xmlPullParser, "BaseURL")) {
                if (!z2) {
                    baseUrl = parseBaseUrl(xmlPullParser, baseUrl);
                    z2 = true;
                }
            } else if (XmlPullParserUtil.isStartTag(xmlPullParser, "AdaptationSet")) {
                arrayList.add(parseAdaptationSet(xmlPullParser, baseUrl, segmentTemplate, z));
            } else if (XmlPullParserUtil.isStartTag(xmlPullParser, "EventStream")) {
                arrayList2.add(parseEventStream(xmlPullParser));
            } else if (XmlPullParserUtil.isStartTag(xmlPullParser, "SegmentBase")) {
                segmentTemplate = parseSegmentBase(xmlPullParser, null);
            } else if (XmlPullParserUtil.isStartTag(xmlPullParser, "SegmentList")) {
                segmentTemplate = parseSegmentList$539f164f(xmlPullParser, null, z);
            } else if (XmlPullParserUtil.isStartTag(xmlPullParser, "SegmentTemplate")) {
                segmentTemplate = parseSegmentTemplate(xmlPullParser, baseUrl, null, z);
            }
        } while (!XmlPullParserUtil.isEndTag(xmlPullParser, "Period"));
        boolean z3 = false;
        for (int i = 0; i < arrayList.size(); i++) {
            AdaptationSet adaptationSet = (AdaptationSet) arrayList.get(i);
            if (adaptationSet.representations != null) {
                boolean zIsPredictive = z3;
                for (int i2 = 0; i2 < adaptationSet.representations.size(); i2++) {
                    zIsPredictive |= adaptationSet.representations.get(i2).isPredictive();
                }
                z3 = zIsPredictive;
            }
        }
        return new PeriodAndDuration(new Period(attributeValue, duration, arrayList, arrayList2), duration2, z3);
    }

    protected AdaptationSet parseAdaptationSet(XmlPullParser xmlPullParser, String str, SegmentBase segmentBase, boolean z) throws XmlPullParserException, NumberFormatException, IOException {
        String str2;
        ArrayList arrayList;
        ArrayList arrayList2;
        ArrayList<DrmInitData.SchemeData> arrayList3;
        String str3;
        String str4;
        ArrayList arrayList4;
        XmlPullParser xmlPullParser2;
        DashManifestParser dashManifestParser;
        boolean z2;
        ArrayList<Descriptor> arrayList5;
        int iCheckContentTypeConsistency;
        SegmentBase segmentList$539f164f;
        DashManifestParser dashManifestParser2 = this;
        XmlPullParser xmlPullParser3 = xmlPullParser;
        boolean z3 = z;
        int i = parseInt(xmlPullParser3, "id", -1);
        int contentType = parseContentType(xmlPullParser);
        String str5 = null;
        String string = parseString(xmlPullParser3, "FBUploadResolutionMos", null);
        String string2 = parseString(xmlPullParser3, "FBUploadResolutionMosConfidenceLevel", null);
        boolean z4 = parseBoolean(xmlPullParser3, "subsegmentAlignment", false);
        boolean z5 = parseBoolean(xmlPullParser3, "bitstreamSwitching", false);
        String attributeValue = xmlPullParser3.getAttributeValue(null, "mimeType");
        String attributeValue2 = xmlPullParser3.getAttributeValue(null, VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_CODECS);
        int i2 = parseInt(xmlPullParser3, VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_WIDTH, -1);
        int i3 = parseInt(xmlPullParser3, VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_HEIGHT, -1);
        float frameRate = parseFrameRate(xmlPullParser3, -1.0f);
        int i4 = parseInt(xmlPullParser3, "audioSamplingRate", -1);
        String str6 = "lang";
        String attributeValue3 = xmlPullParser3.getAttributeValue(null, "lang");
        ArrayList<DrmInitData.SchemeData> arrayList6 = new ArrayList<>();
        ArrayList<Descriptor> arrayList7 = new ArrayList<>();
        ArrayList arrayList8 = new ArrayList();
        ArrayList arrayList9 = new ArrayList();
        ArrayList arrayList10 = new ArrayList();
        String baseUrl = str;
        SegmentBase segmentTemplate = segmentBase;
        String str7 = attributeValue3;
        String str8 = null;
        boolean z6 = false;
        int role = 0;
        int audioChannelConfiguration = -1;
        boolean z7 = true;
        int i5 = contentType;
        while (true) {
            xmlPullParser.next();
            if (XmlPullParserUtil.isStartTag(xmlPullParser3, "BaseURL")) {
                if (!z6) {
                    baseUrl = parseBaseUrl(xmlPullParser3, baseUrl);
                    str2 = str7;
                    arrayList = arrayList9;
                    arrayList2 = arrayList8;
                    arrayList5 = arrayList7;
                    arrayList3 = arrayList6;
                    str3 = str6;
                    str4 = str5;
                    z2 = z3;
                    xmlPullParser2 = xmlPullParser3;
                    dashManifestParser = dashManifestParser2;
                    z6 = true;
                    iCheckContentTypeConsistency = i5;
                    arrayList4 = arrayList10;
                }
                str2 = str7;
                arrayList = arrayList9;
                arrayList2 = arrayList8;
                arrayList5 = arrayList7;
                arrayList3 = arrayList6;
                str3 = str6;
                str4 = str5;
                z2 = z3;
                xmlPullParser2 = xmlPullParser3;
                dashManifestParser = dashManifestParser2;
                arrayList4 = arrayList10;
                iCheckContentTypeConsistency = i5;
            } else {
                if (XmlPullParserUtil.isStartTag(xmlPullParser3, "ContentProtection")) {
                    Pair<String, DrmInitData.SchemeData> contentProtection = parseContentProtection(xmlPullParser);
                    if (contentProtection.first != null) {
                        str8 = (String) contentProtection.first;
                    }
                    if (contentProtection.second != null) {
                        arrayList6.add((DrmInitData.SchemeData) contentProtection.second);
                    }
                } else if (XmlPullParserUtil.isStartTag(xmlPullParser3, "ContentComponent")) {
                    String attributeValue4 = xmlPullParser3.getAttributeValue(str5, str6);
                    if (str7 == null) {
                        str7 = attributeValue4;
                    } else if (attributeValue4 != null) {
                        Assertions.checkState(str7.equals(attributeValue4));
                    }
                    str2 = str7;
                    arrayList = arrayList9;
                    arrayList2 = arrayList8;
                    arrayList5 = arrayList7;
                    arrayList3 = arrayList6;
                    str3 = str6;
                    str4 = str5;
                    z2 = z3;
                    xmlPullParser2 = xmlPullParser3;
                    dashManifestParser = dashManifestParser2;
                    iCheckContentTypeConsistency = checkContentTypeConsistency(i5, parseContentType(xmlPullParser));
                    arrayList4 = arrayList10;
                } else if (XmlPullParserUtil.isStartTag(xmlPullParser3, "Role")) {
                    role |= parseRole(xmlPullParser);
                } else if (XmlPullParserUtil.isStartTag(xmlPullParser3, "AudioChannelConfiguration")) {
                    audioChannelConfiguration = parseAudioChannelConfiguration(xmlPullParser);
                } else {
                    if (XmlPullParserUtil.isStartTag(xmlPullParser3, "Accessibility")) {
                        arrayList8.add(parseDescriptor(xmlPullParser3, "Accessibility"));
                    } else if (XmlPullParserUtil.isStartTag(xmlPullParser3, "SupplementalProperty")) {
                        arrayList9.add(parseDescriptor(xmlPullParser3, "SupplementalProperty"));
                    } else if (XmlPullParserUtil.isStartTag(xmlPullParser3, "Representation")) {
                        str2 = str7;
                        arrayList = arrayList9;
                        arrayList2 = arrayList8;
                        ArrayList<Descriptor> arrayList11 = arrayList7;
                        arrayList3 = arrayList6;
                        str3 = str6;
                        str4 = str5;
                        RepresentationInfo representation = parseRepresentation(xmlPullParser, baseUrl, attributeValue, attributeValue2, i2, i3, frameRate, audioChannelConfiguration, i4, str2, role, arrayList2, segmentTemplate, z, z7);
                        int iCheckContentTypeConsistency2 = checkContentTypeConsistency(i5, getContentType(representation.format));
                        arrayList4 = arrayList10;
                        arrayList4.add(representation);
                        dashManifestParser = this;
                        z2 = z;
                        iCheckContentTypeConsistency = iCheckContentTypeConsistency2;
                        baseUrl = baseUrl;
                        arrayList5 = arrayList11;
                        z7 = false;
                        xmlPullParser2 = xmlPullParser;
                    } else {
                        str2 = str7;
                        String str9 = baseUrl;
                        arrayList = arrayList9;
                        arrayList2 = arrayList8;
                        ArrayList<Descriptor> arrayList12 = arrayList7;
                        arrayList3 = arrayList6;
                        str3 = str6;
                        str4 = str5;
                        arrayList4 = arrayList10;
                        xmlPullParser2 = xmlPullParser;
                        if (XmlPullParserUtil.isStartTag(xmlPullParser2, "SegmentBase")) {
                            dashManifestParser = this;
                            segmentList$539f164f = dashManifestParser.parseSegmentBase(xmlPullParser2, (SegmentBase.SingleSegmentBase) segmentTemplate);
                            z2 = z;
                        } else {
                            dashManifestParser = this;
                            if (XmlPullParserUtil.isStartTag(xmlPullParser2, "SegmentList")) {
                                z2 = z;
                                segmentList$539f164f = dashManifestParser.parseSegmentList$539f164f(xmlPullParser2, (SegmentBase.SegmentList) segmentTemplate, z2);
                            } else {
                                z2 = z;
                                if (XmlPullParserUtil.isStartTag(xmlPullParser2, "SegmentTemplate")) {
                                    baseUrl = str9;
                                    segmentTemplate = dashManifestParser.parseSegmentTemplate(xmlPullParser2, baseUrl, (SegmentBase.SegmentTemplate) segmentTemplate, z2);
                                    iCheckContentTypeConsistency = i5;
                                    arrayList5 = arrayList12;
                                } else {
                                    baseUrl = str9;
                                    if (XmlPullParserUtil.isStartTag(xmlPullParser2, "InbandEventStream")) {
                                        arrayList5 = arrayList12;
                                        arrayList5.add(parseDescriptor(xmlPullParser2, "InbandEventStream"));
                                    } else {
                                        arrayList5 = arrayList12;
                                        XmlPullParserUtil.isStartTag(xmlPullParser);
                                    }
                                    iCheckContentTypeConsistency = i5;
                                }
                            }
                        }
                        segmentTemplate = segmentList$539f164f;
                        iCheckContentTypeConsistency = i5;
                        baseUrl = str9;
                        arrayList5 = arrayList12;
                    }
                    str2 = str7;
                    arrayList = arrayList9;
                    arrayList2 = arrayList8;
                    arrayList5 = arrayList7;
                    arrayList3 = arrayList6;
                    str3 = str6;
                    str4 = str5;
                    z2 = z3;
                    xmlPullParser2 = xmlPullParser3;
                    dashManifestParser = dashManifestParser2;
                    arrayList4 = arrayList10;
                    iCheckContentTypeConsistency = i5;
                }
                str2 = str7;
                arrayList = arrayList9;
                arrayList2 = arrayList8;
                arrayList5 = arrayList7;
                arrayList3 = arrayList6;
                str3 = str6;
                str4 = str5;
                z2 = z3;
                xmlPullParser2 = xmlPullParser3;
                dashManifestParser = dashManifestParser2;
                iCheckContentTypeConsistency = i5;
                arrayList4 = arrayList10;
            }
            if (XmlPullParserUtil.isEndTag(xmlPullParser2, "AdaptationSet")) {
                break;
            }
            xmlPullParser3 = xmlPullParser2;
            z3 = z2;
            arrayList10 = arrayList4;
            i5 = iCheckContentTypeConsistency;
            dashManifestParser2 = dashManifestParser;
            str7 = str2;
            arrayList9 = arrayList;
            arrayList6 = arrayList3;
            str6 = str3;
            str5 = str4;
            arrayList7 = arrayList5;
            arrayList8 = arrayList2;
        }
        ArrayList arrayList13 = new ArrayList(arrayList4.size());
        for (int i6 = 0; i6 < arrayList4.size(); i6++) {
            arrayList13.add(buildRepresentation((RepresentationInfo) arrayList4.get(i6), dashManifestParser.contentId, str8, arrayList3, arrayList5));
        }
        return buildAdaptationSet(i, iCheckContentTypeConsistency, arrayList13, arrayList2, arrayList, string, string2, z5, z4);
    }

    protected static AdaptationSet buildAdaptationSet(int i, int i2, List<Representation> list, List<Descriptor> list2, List<Descriptor> list3, String str, String str2, boolean z, boolean z2) {
        return new AdaptationSet(i, i2, list, list2, list3, str, str2, z, z2);
    }

    protected static int parseContentType(XmlPullParser xmlPullParser) {
        String attributeValue = xmlPullParser.getAttributeValue(null, "contentType");
        if (TextUtils.isEmpty(attributeValue)) {
            return -1;
        }
        if ("audio".equals(attributeValue)) {
            return 1;
        }
        if ("video".equals(attributeValue)) {
            return 2;
        }
        return "text".equals(attributeValue) ? 3 : -1;
    }

    protected static int getContentType(Format format) {
        String str = format.sampleMimeType;
        if (TextUtils.isEmpty(str)) {
            return -1;
        }
        if (MimeTypes.isVideo(str)) {
            return 2;
        }
        if (MimeTypes.isAudio(str)) {
            return 1;
        }
        return mimeTypeIsRawText(str) ? 3 : -1;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r4v1 */
    /* JADX WARN: Type inference failed for: r4v15 */
    /* JADX WARN: Type inference failed for: r4v2 */
    /* JADX WARN: Type inference failed for: r4v22 */
    /* JADX WARN: Type inference failed for: r4v23 */
    /* JADX WARN: Type inference failed for: r4v24 */
    /* JADX WARN: Type inference failed for: r4v25 */
    /* JADX WARN: Type inference failed for: r4v26 */
    /* JADX WARN: Type inference failed for: r4v27 */
    /* JADX WARN: Type inference failed for: r4v28 */
    /* JADX WARN: Type inference failed for: r4v29 */
    /* JADX WARN: Type inference failed for: r4v30 */
    /* JADX WARN: Type inference failed for: r4v6 */
    /* JADX WARN: Type inference failed for: r4v7 */
    /* JADX WARN: Type inference failed for: r4v8, types: [byte[]] */
    protected Pair<String, DrmInitData.SchemeData> parseContentProtection(XmlPullParser xmlPullParser) throws XmlPullParserException, IOException {
        UUID uuid;
        String str;
        boolean z;
        String str2;
        ?? BuildPsshAtom;
        String attributeValue = xmlPullParser.getAttributeValue(null, "schemeIdUri");
        if (attributeValue != null) {
            String lowerCase = Ascii.toLowerCase(attributeValue);
            char c = 65535;
            int iHashCode = lowerCase.hashCode();
            if (iHashCode != 489446379) {
                if (iHashCode != 755418770) {
                    if (iHashCode == 1812765994 && lowerCase.equals("urn:mpeg:dash:mp4protection:2011")) {
                        c = 0;
                    }
                } else if (lowerCase.equals("urn:uuid:edef8ba9-79d6-4ace-a3c8-27dcd51d21ed")) {
                    c = 2;
                }
            } else if (lowerCase.equals("urn:uuid:9a04f079-9840-4286-ab92-e65be0885f95")) {
                c = 1;
            }
            if (c != 0) {
                if (c != 1) {
                    if (c == 2) {
                        uuid = C.WIDEVINE_UUID;
                    }
                    uuid = null;
                    str = null;
                    str2 = str;
                    z = false;
                    BuildPsshAtom = str;
                } else {
                    uuid = C.PLAYREADY_UUID;
                }
                str = null;
                str2 = str;
                z = false;
                BuildPsshAtom = str;
            } else {
                String attributeValue2 = xmlPullParser.getAttributeValue(null, "value");
                String attributeValue3 = xmlPullParser.getAttributeValue(null, "cenc:default_KID");
                if (TextUtils.isEmpty(attributeValue3) || "00000000-0000-0000-0000-000000000000".equals(attributeValue3)) {
                    BuildPsshAtom = 0;
                    str2 = attributeValue2;
                    z = false;
                    uuid = null;
                } else {
                    String[] strArrSplit = attributeValue3.split("\\s+");
                    UUID[] uuidArr = new UUID[strArrSplit.length];
                    for (int i = 0; i < strArrSplit.length; i++) {
                        uuidArr[i] = UUID.fromString(strArrSplit[i]);
                    }
                    byte[] bArrBuildPsshAtom = PsshAtomUtil.buildPsshAtom(C.COMMON_PSSH_UUID, uuidArr, null);
                    z = false;
                    str2 = attributeValue2;
                    uuid = C.COMMON_PSSH_UUID;
                    BuildPsshAtom = bArrBuildPsshAtom;
                }
            }
        } else {
            uuid = null;
            str = null;
            str2 = str;
            z = false;
            BuildPsshAtom = str;
        }
        do {
            xmlPullParser.next();
            BuildPsshAtom = BuildPsshAtom;
            if (XmlPullParserUtil.isStartTag(xmlPullParser, "widevine:license")) {
                String attributeValue4 = xmlPullParser.getAttributeValue(null, "robustness_level");
                if (attributeValue4 == null || !attributeValue4.startsWith("HW")) {
                    z = false;
                    BuildPsshAtom = BuildPsshAtom;
                } else {
                    z = true;
                    BuildPsshAtom = BuildPsshAtom;
                }
            } else if (BuildPsshAtom == 0) {
                if (XmlPullParserUtil.isStartTag(xmlPullParser, "cenc:pssh") && xmlPullParser.next() == 4) {
                    byte[] bArrDecode = Base64.decode(xmlPullParser.getText(), 0);
                    UUID uuid2 = PsshAtomUtil.parseUuid(bArrDecode);
                    if (uuid2 == null) {
                        Log.w("MpdParser", "Skipping malformed cenc:pssh data");
                        uuid = uuid2;
                        BuildPsshAtom = 0;
                    } else {
                        BuildPsshAtom = bArrDecode;
                        uuid = uuid2;
                    }
                } else {
                    BuildPsshAtom = BuildPsshAtom;
                    if (C.PLAYREADY_UUID.equals(uuid)) {
                        BuildPsshAtom = BuildPsshAtom;
                        if (XmlPullParserUtil.isStartTag(xmlPullParser, "mspr:pro")) {
                            BuildPsshAtom = BuildPsshAtom;
                            if (xmlPullParser.next() == 4) {
                                BuildPsshAtom = PsshAtomUtil.buildPsshAtom(C.PLAYREADY_UUID, null, Base64.decode(xmlPullParser.getText(), 0));
                            }
                        }
                    }
                }
            }
        } while (!XmlPullParserUtil.isEndTag(xmlPullParser, "ContentProtection"));
        return Pair.create(str2, uuid != null ? new DrmInitData.SchemeData(uuid, "video/mp4", BuildPsshAtom, z) : null);
    }

    protected static int parseRole(XmlPullParser xmlPullParser) throws XmlPullParserException, IOException {
        String string = parseString(xmlPullParser, "schemeIdUri", null);
        String string2 = parseString(xmlPullParser, "value", null);
        do {
            xmlPullParser.next();
        } while (!XmlPullParserUtil.isEndTag(xmlPullParser, "Role"));
        return ("urn:mpeg:dash:role:2011".equals(string) && "main".equals(string2)) ? 1 : 0;
    }

    /* JADX WARN: Removed duplicated region for block: B:110:0x0241 A[LOOP:0: B:57:0x0126->B:110:0x0241, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:111:0x0200 A[EDGE_INSN: B:111:0x0200->B:100:0x0200 BREAK  A[LOOP:0: B:57:0x0126->B:110:0x0241], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.google.android.exoplayer2.source.dash.manifest.DashManifestParser.RepresentationInfo parseRepresentation(org.xmlpull.v1.XmlPullParser r42, java.lang.String r43, java.lang.String r44, java.lang.String r45, int r46, int r47, float r48, int r49, int r50, java.lang.String r51, int r52, java.util.List<com.google.android.exoplayer2.source.dash.manifest.Descriptor> r53, com.google.android.exoplayer2.source.dash.manifest.SegmentBase r54, boolean r55, boolean r56) throws org.xmlpull.v1.XmlPullParserException, java.lang.NumberFormatException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 589
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.source.dash.manifest.DashManifestParser.parseRepresentation(org.xmlpull.v1.XmlPullParser, java.lang.String, java.lang.String, java.lang.String, int, int, float, int, int, java.lang.String, int, java.util.List, com.google.android.exoplayer2.source.dash.manifest.SegmentBase, boolean, boolean):com.google.android.exoplayer2.source.dash.manifest.DashManifestParser$RepresentationInfo");
    }

    protected static Format buildFormat(String str, String str2, int i, int i2, float f, int i3, int i4, int i5, String str3, int i6, List<Descriptor> list, String str4, List<Descriptor> list2, String str5, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, boolean z9, String str6, String str7, String str8, boolean z10, int i7, boolean z11, boolean z12) {
        String str9;
        int cea708AccessibilityChannel;
        String sampleMimeType = getSampleMimeType(str2, str4);
        if (sampleMimeType != null) {
            if ("audio/eac3".equals(sampleMimeType)) {
                sampleMimeType = parseEac3SupplementalProperties(list2);
            }
            str9 = sampleMimeType;
            if (MimeTypes.isVideo(str9)) {
                return Format.createVideoContainerFormat(str, str2, str9, str4, i5, i, i2, f, null, i6, str5, z, z2, z3, z4, z5, z6, z7, z8, z9, str6, str7, str8, z10, i7, z11, z12);
            }
            if (MimeTypes.isAudio(str9)) {
                return Format.createAudioContainerFormat(str, str2, str9, str4, i5, i3, i4, null, i6, str3, str8, z10, i7, z12);
            }
            if (mimeTypeIsRawText(str9)) {
                if ("application/cea-608".equals(str9)) {
                    cea708AccessibilityChannel = parseCea608AccessibilityChannel(list);
                } else {
                    cea708AccessibilityChannel = "application/cea-708".equals(str9) ? parseCea708AccessibilityChannel(list) : -1;
                }
                return Format.createTextContainerFormat(str, str2, str9, str4, i5, i6, str3, cea708AccessibilityChannel);
            }
        } else {
            str9 = sampleMimeType;
        }
        return Format.createContainerFormat(str, str2, str9, str4, i5, i6, str3, str5, z, z2, z3, z4, z5, z6, z7, z8, z9, str6, str7, str8, z10, i7, z11, z12);
    }

    protected Representation buildRepresentation(RepresentationInfo representationInfo, String str, String str2, ArrayList<DrmInitData.SchemeData> arrayList, ArrayList<Descriptor> arrayList2) {
        Format formatCopyWithDrmInitData = representationInfo.format;
        if (representationInfo.drmSchemeType != null) {
            str2 = representationInfo.drmSchemeType;
        }
        ArrayList<DrmInitData.SchemeData> arrayList3 = representationInfo.drmSchemeDatas;
        arrayList3.addAll(arrayList);
        if (!arrayList3.isEmpty()) {
            filterRedundantIncompleteSchemeDatas(arrayList3);
            formatCopyWithDrmInitData = formatCopyWithDrmInitData.copyWithDrmInitData(new DrmInitData(str2, arrayList3));
        }
        ArrayList<Descriptor> arrayList4 = representationInfo.inbandEventStreams;
        arrayList4.addAll(arrayList2);
        return Representation.newInstance(str, representationInfo.revisionId, formatCopyWithDrmInitData, representationInfo.baseUrl, representationInfo.segmentBase, arrayList4);
    }

    protected SegmentBase.SingleSegmentBase parseSegmentBase(XmlPullParser xmlPullParser, SegmentBase.SingleSegmentBase singleSegmentBase) throws XmlPullParserException, NumberFormatException, IOException {
        long j;
        long j2;
        long j3 = parseLong(xmlPullParser, "timescale", singleSegmentBase != null ? singleSegmentBase.timescale : 1L);
        long j4 = parseLong(xmlPullParser, "presentationTimeOffset", singleSegmentBase != null ? singleSegmentBase.presentationTimeOffset : 0L);
        long j5 = singleSegmentBase != null ? singleSegmentBase.indexStart : 0L;
        long j6 = singleSegmentBase != null ? singleSegmentBase.indexLength : 0L;
        String attributeValue = xmlPullParser.getAttributeValue(null, "indexRange");
        if (attributeValue != null) {
            String[] strArrSplit = attributeValue.split("-");
            long j7 = Long.parseLong(strArrSplit[0]);
            j = (Long.parseLong(strArrSplit[1]) - j7) + 1;
            j2 = j7;
        } else {
            j = j6;
            j2 = j5;
        }
        RangedUri initialization = singleSegmentBase != null ? singleSegmentBase.initialization : null;
        do {
            xmlPullParser.next();
            if (XmlPullParserUtil.isStartTag(xmlPullParser, "Initialization")) {
                initialization = parseInitialization(xmlPullParser);
            }
        } while (!XmlPullParserUtil.isEndTag(xmlPullParser, "SegmentBase"));
        return new SegmentBase.SingleSegmentBase(initialization, j3, j4, j2, j);
    }

    protected final SegmentBase.SegmentList parseSegmentList$539f164f(XmlPullParser xmlPullParser, SegmentBase.SegmentList segmentList, boolean z) throws XmlPullParserException, IOException {
        long j = parseLong(xmlPullParser, "timescale", segmentList != null ? segmentList.timescale : 1L);
        long j2 = parseLong(xmlPullParser, "presentationTimeOffset", segmentList != null ? segmentList.presentationTimeOffset : 0L);
        long j3 = parseLong(xmlPullParser, "duration", segmentList != null ? segmentList.duration : -9223372036854775807L);
        long j4 = parseLong(xmlPullParser, "startNumber", segmentList != null ? segmentList.startNumber : 1L);
        List arrayList = null;
        RangedUri initialization = null;
        SegmentBase.SegmentTimelineElements segmentTimeline$17c0d8a4 = null;
        do {
            xmlPullParser.next();
            if (XmlPullParserUtil.isStartTag(xmlPullParser, "Initialization")) {
                initialization = parseInitialization(xmlPullParser);
            } else if (XmlPullParserUtil.isStartTag(xmlPullParser, "SegmentTimeline")) {
                segmentTimeline$17c0d8a4 = parseSegmentTimeline$17c0d8a4(xmlPullParser, null);
            } else if (XmlPullParserUtil.isStartTag(xmlPullParser, "SegmentURL")) {
                if (arrayList == null) {
                    arrayList = new ArrayList();
                }
                arrayList.add(parseRangedUrl(xmlPullParser, "media", "mediaRange"));
            }
        } while (!XmlPullParserUtil.isEndTag(xmlPullParser, "SegmentList"));
        if (segmentList != null) {
            if (initialization == null) {
                initialization = segmentList.initialization;
            }
            if (segmentTimeline$17c0d8a4 == null || segmentTimeline$17c0d8a4.timeline == null) {
                segmentTimeline$17c0d8a4 = new SegmentBase.SegmentTimelineElements(segmentList.segmentTimeline, segmentList.totalSegments, segmentList.maxSegmentDurationMs);
            }
            if (arrayList == null) {
                arrayList = segmentList.mediaSegments;
            }
        }
        return new SegmentBase.SegmentList(initialization, j, j2, j4, j3, segmentTimeline$17c0d8a4.timeline, arrayList, segmentTimeline$17c0d8a4.totalSegments, segmentTimeline$17c0d8a4.maxSegmentDurationMs);
    }

    /* JADX WARN: Removed duplicated region for block: B:52:0x00c5 A[PHI: r5
      0x00c5: PHI (r5v12 com.google.android.exoplayer2.source.dash.manifest.RangedUri) = 
      (r5v11 com.google.android.exoplayer2.source.dash.manifest.RangedUri)
      (r5v14 com.google.android.exoplayer2.source.dash.manifest.RangedUri)
     binds: [B:44:0x00aa, B:50:0x00b5] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected final com.google.android.exoplayer2.source.dash.manifest.SegmentBase.SegmentTemplate parseSegmentTemplate(org.xmlpull.v1.XmlPullParser r26, java.lang.String r27, com.google.android.exoplayer2.source.dash.manifest.SegmentBase.SegmentTemplate r28, boolean r29) throws org.xmlpull.v1.XmlPullParserException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 229
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.source.dash.manifest.DashManifestParser.parseSegmentTemplate(org.xmlpull.v1.XmlPullParser, java.lang.String, com.google.android.exoplayer2.source.dash.manifest.SegmentBase$SegmentTemplate, boolean):com.google.android.exoplayer2.source.dash.manifest.SegmentBase$SegmentTemplate");
    }

    private EventStream parseEventStream(XmlPullParser xmlPullParser) throws XmlPullParserException, IllegalStateException, IOException, IllegalArgumentException {
        ByteArrayOutputStream byteArrayOutputStream;
        String string = parseString(xmlPullParser, "schemeIdUri", "");
        String string2 = parseString(xmlPullParser, "value", "");
        long j = parseLong(xmlPullParser, "timescale", 1L);
        ArrayList arrayList = new ArrayList();
        ByteArrayOutputStream byteArrayOutputStream2 = new ByteArrayOutputStream(512);
        while (true) {
            xmlPullParser.next();
            if (XmlPullParserUtil.isStartTag(xmlPullParser, "Event")) {
                long j2 = parseLong(xmlPullParser, "id", 0L);
                long j3 = parseLong(xmlPullParser, "duration", -9223372036854775807L);
                long j4 = parseLong(xmlPullParser, "presentationTime", 0L);
                long jScaleLargeTimestamp = Util.scaleLargeTimestamp(j3, 1000L, j);
                long jScaleLargeTimestamp2 = Util.scaleLargeTimestamp(j4, 1000000L, j);
                String string3 = parseString(xmlPullParser, "messageData", null);
                byteArrayOutputStream = byteArrayOutputStream2;
                arrayList.add(Pair.create(Long.valueOf(jScaleLargeTimestamp2), new EventMessage(string, string2, jScaleLargeTimestamp, j2, string3 == null ? parseEventObject(xmlPullParser, byteArrayOutputStream2) : Util.getUtf8Bytes(string3))));
            } else {
                byteArrayOutputStream = byteArrayOutputStream2;
            }
            if (XmlPullParserUtil.isEndTag(xmlPullParser, "EventStream")) {
                break;
            }
            byteArrayOutputStream2 = byteArrayOutputStream;
        }
        long[] jArr = new long[arrayList.size()];
        EventMessage[] eventMessageArr = new EventMessage[arrayList.size()];
        for (int i = 0; i < arrayList.size(); i++) {
            Pair pair = (Pair) arrayList.get(i);
            jArr[i] = ((Long) pair.first).longValue();
            eventMessageArr[i] = (EventMessage) pair.second;
        }
        return new EventStream(string, string2, j, jArr, eventMessageArr);
    }

    private static byte[] parseEventObject(XmlPullParser xmlPullParser, ByteArrayOutputStream byteArrayOutputStream) throws XmlPullParserException, IllegalStateException, IOException, IllegalArgumentException {
        byteArrayOutputStream.reset();
        XmlSerializer xmlSerializerNewSerializer = Xml.newSerializer();
        xmlSerializerNewSerializer.setOutput(byteArrayOutputStream, null);
        xmlPullParser.nextToken();
        while (!XmlPullParserUtil.isEndTag(xmlPullParser, "Event")) {
            switch (xmlPullParser.getEventType()) {
                case 0:
                    xmlSerializerNewSerializer.startDocument(null, Boolean.FALSE);
                    break;
                case 1:
                    xmlSerializerNewSerializer.endDocument();
                    break;
                case 2:
                    xmlSerializerNewSerializer.startTag(xmlPullParser.getNamespace(), xmlPullParser.getName());
                    for (int i = 0; i < xmlPullParser.getAttributeCount(); i++) {
                        xmlSerializerNewSerializer.attribute(xmlPullParser.getAttributeNamespace(i), xmlPullParser.getAttributeName(i), xmlPullParser.getAttributeValue(i));
                    }
                    break;
                case 3:
                    xmlSerializerNewSerializer.endTag(xmlPullParser.getNamespace(), xmlPullParser.getName());
                    break;
                case 4:
                    xmlSerializerNewSerializer.text(xmlPullParser.getText());
                    break;
                case 5:
                    xmlSerializerNewSerializer.cdsect(xmlPullParser.getText());
                    break;
                case 6:
                    xmlSerializerNewSerializer.entityRef(xmlPullParser.getText());
                    break;
                case 7:
                    xmlSerializerNewSerializer.ignorableWhitespace(xmlPullParser.getText());
                    break;
                case 8:
                    xmlSerializerNewSerializer.processingInstruction(xmlPullParser.getText());
                    break;
                case 9:
                    xmlSerializerNewSerializer.comment(xmlPullParser.getText());
                    break;
                case 10:
                    xmlSerializerNewSerializer.docdecl(xmlPullParser.getText());
                    break;
            }
            xmlPullParser.nextToken();
        }
        xmlSerializerNewSerializer.flush();
        return byteArrayOutputStream.toByteArray();
    }

    private SegmentBase.SegmentTimelineElements parseSegmentTimeline$17c0d8a4(XmlPullParser xmlPullParser, PredictedMedia predictedMedia) throws XmlPullParserException, IOException {
        long j;
        long j2;
        long j3;
        ArrayList arrayList;
        int i;
        ArrayList<SegmentBase.SegmentTimelineElement> arrayList2 = new ArrayList();
        int i2 = 0;
        boolean z = this.useAllPredictive && predictedMedia != null;
        long j4 = 0;
        long j5 = 0;
        long j6 = 0;
        int i3 = 0;
        while (true) {
            xmlPullParser.next();
            if (XmlPullParserUtil.isStartTag(xmlPullParser, "S")) {
                long j7 = parseLong(xmlPullParser, "t", j5);
                long j8 = parseLong(xmlPullParser, "d", -9223372036854775807L);
                int i4 = parseInt(xmlPullParser, "r", i2) + 1;
                int i5 = parseInt(xmlPullParser, "id", i2);
                long jMax = Math.max(j6, j8);
                j = j4;
                arrayList2.add(buildSegmentTimelineElement(j7, j8, z, i4, i3, i5));
                i3 += i4;
                j5 = j7 + (i4 * j8);
                j2 = jMax;
            } else {
                j = j4;
                j2 = j6;
            }
            if (XmlPullParserUtil.isEndTag(xmlPullParser, "SegmentTimeline")) {
                break;
            }
            long j9 = j2;
            j4 = j;
            j6 = j9;
            i2 = 0;
        }
        if (arrayList2.isEmpty()) {
            new SegmentBase.SegmentTimelineElements(null, 0, j);
        }
        if (!z || predictedMedia.startNumber <= 0 || predictedMedia.averageDurationMs <= 0 || ((predictedMedia.endNumber - predictedMedia.startNumber) - i3) + 1 <= 0) {
            j3 = j2;
            arrayList = arrayList2;
            i = i3;
        } else {
            arrayList = new ArrayList();
            int i6 = ((predictedMedia.endNumber + 1) - predictedMedia.startNumber) - i3;
            j3 = j2;
            arrayList.add(buildSegmentTimelineElement(((SegmentBase.SegmentTimelineElement) arrayList2.get(0)).startTime - (predictedMedia.averageDurationMs * i6), predictedMedia.averageDurationMs, z, i6, 0, predictedMedia.endNumber - i3));
            i = i3 + i6;
            for (SegmentBase.SegmentTimelineElement segmentTimelineElement : arrayList2) {
                arrayList.add(buildSegmentTimelineElement(segmentTimelineElement.startTime, segmentTimelineElement.duration, z, segmentTimelineElement.repeated, segmentTimelineElement.relativeIndex + i6, segmentTimelineElement.predictiveIndex > 0 ? segmentTimelineElement.predictiveIndex : (predictedMedia.endNumber + 1) - (i3 - segmentTimelineElement.relativeIndex)));
            }
        }
        return new SegmentBase.SegmentTimelineElements(arrayList, i, j3);
    }

    private static SegmentBase.SegmentTimelineElement buildSegmentTimelineElement(long j, long j2, boolean z, int i, int i2, int i3) {
        return new SegmentBase.SegmentTimelineElement(j, j2, z, i, i2, i3);
    }

    private static UrlTemplate parseUrlTemplate(XmlPullParser xmlPullParser, String str, UrlTemplate urlTemplate) {
        String attributeValue = xmlPullParser.getAttributeValue(null, str);
        return attributeValue != null ? UrlTemplate.compile(attributeValue) : urlTemplate;
    }

    private RangedUri parseInitialization(XmlPullParser xmlPullParser) {
        return parseRangedUrl(xmlPullParser, "sourceURL", "range");
    }

    private RangedUri parseRangedUrl(XmlPullParser xmlPullParser, String str, String str2) throws NumberFormatException {
        long j;
        String attributeValue = xmlPullParser.getAttributeValue(null, str);
        String attributeValue2 = xmlPullParser.getAttributeValue(null, str2);
        long j2 = -1;
        if (attributeValue2 != null) {
            String[] strArrSplit = attributeValue2.split("-");
            j = Long.parseLong(strArrSplit[0]);
            if (strArrSplit.length == 2) {
                j2 = (Long.parseLong(strArrSplit[1]) - j) + 1;
            }
        } else {
            j = 0;
        }
        return buildRangedUri(attributeValue, j, j2);
    }

    private static RangedUri buildRangedUri(String str, long j, long j2) {
        return new RangedUri(str, j, j2);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:24:0x005c  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x006d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected int parseAudioChannelConfiguration(org.xmlpull.v1.XmlPullParser r8) throws org.xmlpull.v1.XmlPullParserException, java.io.IOException {
        /*
            r7 = this;
            r0 = 0
            java.lang.String r1 = "schemeIdUri"
            java.lang.String r1 = parseString(r8, r1, r0)
            java.lang.String r2 = "urn:mpeg:dash:23003:3:audio_channel_configuration:2011"
            boolean r2 = r2.equals(r1)
            java.lang.String r3 = "value"
            r4 = 2
            r5 = 1
            r6 = -1
            if (r2 == 0) goto L19
            int r4 = parseInt(r8, r3, r6)
            goto L6e
        L19:
            java.lang.String r2 = "tag:dolby.com,2014:dash:audio_channel_configuration:2011"
            boolean r1 = r2.equals(r1)
            if (r1 == 0) goto L6d
            java.lang.String r0 = r8.getAttributeValue(r0, r3)
            java.lang.String r0 = com.google.common.base.Ascii.toLowerCase(r0)
            if (r0 == 0) goto L6d
            int r1 = r0.hashCode()
            r2 = 3
            switch(r1) {
                case 1596796: goto L52;
                case 2937391: goto L48;
                case 3094035: goto L3e;
                case 3133436: goto L34;
                default: goto L33;
            }
        L33:
            goto L5c
        L34:
            java.lang.String r1 = "fa01"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L5c
            r0 = 3
            goto L5d
        L3e:
            java.lang.String r1 = "f801"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L5c
            r0 = 2
            goto L5d
        L48:
            java.lang.String r1 = "a000"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L5c
            r0 = 1
            goto L5d
        L52:
            java.lang.String r1 = "4000"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L5c
            r0 = 0
            goto L5d
        L5c:
            r0 = -1
        L5d:
            if (r0 == 0) goto L6b
            if (r0 == r5) goto L6e
            if (r0 == r4) goto L69
            if (r0 == r2) goto L66
            goto L6d
        L66:
            r4 = 8
            goto L6e
        L69:
            r4 = 6
            goto L6e
        L6b:
            r4 = 1
            goto L6e
        L6d:
            r4 = -1
        L6e:
            r8.next()
            java.lang.String r0 = "AudioChannelConfiguration"
            boolean r0 = com.google.android.exoplayer2.util.XmlPullParserUtil.isEndTag(r8, r0)
            if (r0 == 0) goto L6e
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.source.dash.manifest.DashManifestParser.parseAudioChannelConfiguration(org.xmlpull.v1.XmlPullParser):int");
    }

    protected static void filterRedundantIncompleteSchemeDatas(ArrayList<DrmInitData.SchemeData> arrayList) {
        for (int size = arrayList.size() - 1; size >= 0; size--) {
            DrmInitData.SchemeData schemeData = arrayList.get(size);
            if (!schemeData.hasData()) {
                int i = 0;
                while (true) {
                    if (i >= arrayList.size()) {
                        break;
                    }
                    if (arrayList.get(i).canReplace(schemeData)) {
                        arrayList.remove(size);
                        break;
                    }
                    i++;
                }
            }
        }
    }

    private static String getSampleMimeType(String str, String str2) {
        if (MimeTypes.isAudio(str)) {
            return MimeTypes.getAudioMediaMimeType(str2);
        }
        if (MimeTypes.isVideo(str)) {
            return MimeTypes.getVideoMediaMimeType(str2);
        }
        if (mimeTypeIsRawText(str)) {
            return str;
        }
        if ("application/mp4".equals(str)) {
            if ("stpp".equals(str2)) {
                return "application/ttml+xml";
            }
            if ("wvtt".equals(str2)) {
                return "application/x-mp4-vtt";
            }
        } else if ("application/x-rawcc".equals(str) && str2 != null) {
            if (str2.contains("cea708")) {
                return "application/cea-708";
            }
            if (str2.contains("eia608") || str2.contains("cea608")) {
                return "application/cea-608";
            }
        }
        return null;
    }

    private static boolean mimeTypeIsRawText(String str) {
        return MimeTypes.isText(str) || "application/ttml+xml".equals(str) || "application/x-mp4-vtt".equals(str) || "application/cea-708".equals(str) || "application/cea-608".equals(str);
    }

    private static int checkContentTypeConsistency(int i, int i2) {
        if (i == -1) {
            return i2;
        }
        if (i2 == -1) {
            return i;
        }
        Assertions.checkState(i == i2);
        return i;
    }

    protected static Descriptor parseDescriptor(XmlPullParser xmlPullParser, String str) throws XmlPullParserException, IOException {
        String string = parseString(xmlPullParser, "schemeIdUri", "");
        String string2 = parseString(xmlPullParser, "value", null);
        String string3 = parseString(xmlPullParser, "id", null);
        do {
            xmlPullParser.next();
        } while (!XmlPullParserUtil.isEndTag(xmlPullParser, str));
        return new Descriptor(string, string2, string3);
    }

    private static int parseCea608AccessibilityChannel(List<Descriptor> list) {
        for (int i = 0; i < list.size(); i++) {
            Descriptor descriptor = list.get(i);
            if ("urn:scte:dash:cc:cea-608:2015".equals(descriptor.schemeIdUri) && descriptor.value != null) {
                Matcher matcher = CEA_608_ACCESSIBILITY_PATTERN.matcher(descriptor.value);
                if (matcher.matches()) {
                    return Integer.parseInt(matcher.group(1));
                }
                Log.w("MpdParser", "Unable to parse CEA-608 channel number from: " + descriptor.value);
            }
        }
        return -1;
    }

    private static int parseCea708AccessibilityChannel(List<Descriptor> list) {
        for (int i = 0; i < list.size(); i++) {
            Descriptor descriptor = list.get(i);
            if ("urn:scte:dash:cc:cea-708:2015".equals(descriptor.schemeIdUri) && descriptor.value != null) {
                Matcher matcher = CEA_708_ACCESSIBILITY_PATTERN.matcher(descriptor.value);
                if (matcher.matches()) {
                    return Integer.parseInt(matcher.group(1));
                }
                Log.w("MpdParser", "Unable to parse CEA-708 service block number from: " + descriptor.value);
            }
        }
        return -1;
    }

    private static String parseEac3SupplementalProperties(List<Descriptor> list) {
        for (int i = 0; i < list.size(); i++) {
            Descriptor descriptor = list.get(i);
            if ("tag:dolby.com,2014:dash:DolbyDigitalPlusExtensionType:2014".equals(descriptor.schemeIdUri) && "ec+3".equals(descriptor.value)) {
                return "audio/eac3-joc";
            }
        }
        return "audio/eac3";
    }

    protected static float parseFrameRate(XmlPullParser xmlPullParser, float f) throws NumberFormatException {
        String attributeValue = xmlPullParser.getAttributeValue(null, "frameRate");
        if (attributeValue == null) {
            return f;
        }
        Matcher matcher = FRAME_RATE_PATTERN.matcher(attributeValue);
        if (!matcher.matches()) {
            return f;
        }
        int i = Integer.parseInt(matcher.group(1));
        return !TextUtils.isEmpty(matcher.group(2)) ? i / Integer.parseInt(r2) : i;
    }

    private static long parseDuration(XmlPullParser xmlPullParser, String str, long j) {
        String attributeValue = xmlPullParser.getAttributeValue(null, str);
        return attributeValue == null ? j : Util.parseXsDuration(attributeValue);
    }

    private static long parseDateTime(XmlPullParser xmlPullParser, String str, long j) throws ParserException {
        String attributeValue = xmlPullParser.getAttributeValue(null, str);
        if (attributeValue == null) {
            return -9223372036854775807L;
        }
        return Util.parseXsDateTime(attributeValue);
    }

    protected static String parseBaseUrl(XmlPullParser xmlPullParser, String str) throws XmlPullParserException, IOException {
        xmlPullParser.next();
        return UriUtil.resolve(str, xmlPullParser.getText());
    }

    protected static int parseInt(XmlPullParser xmlPullParser, String str, int i) {
        String attributeValue = xmlPullParser.getAttributeValue(null, str);
        return attributeValue == null ? i : Integer.parseInt(attributeValue);
    }

    private static long parseLong(XmlPullParser xmlPullParser, String str, long j) {
        String attributeValue = xmlPullParser.getAttributeValue(null, str);
        return attributeValue == null ? j : Long.parseLong(attributeValue);
    }

    protected static String parseString(XmlPullParser xmlPullParser, String str, String str2) {
        String attributeValue = xmlPullParser.getAttributeValue(null, str);
        return attributeValue == null ? str2 : attributeValue;
    }

    private static boolean parseBoolean(XmlPullParser xmlPullParser, String str, boolean z) {
        String attributeValue = xmlPullParser.getAttributeValue(null, str);
        if (attributeValue == null) {
            return false;
        }
        return attributeValue.equals("true");
    }

    protected static final class RepresentationInfo {
        public final String baseUrl;
        public final ArrayList<DrmInitData.SchemeData> drmSchemeDatas;
        public final String drmSchemeType;
        public final String fbIndexBinary;
        public final String fbInitBinary;
        public final Format format;
        public final ArrayList<Descriptor> inbandEventStreams;
        public final long revisionId = -1;
        public final SegmentBase segmentBase;

        public RepresentationInfo(Format format, String str, SegmentBase segmentBase, String str2, ArrayList<DrmInitData.SchemeData> arrayList, ArrayList<Descriptor> arrayList2, long j, String str3, String str4) {
            this.format = format;
            this.baseUrl = str;
            this.segmentBase = segmentBase;
            this.drmSchemeType = str2;
            this.drmSchemeDatas = arrayList;
            this.inbandEventStreams = arrayList2;
            this.fbInitBinary = str3;
            this.fbIndexBinary = str4;
        }
    }

    public static class PeriodAndDuration {
        public final long duration;
        public final boolean isPredictiveDASHManifest;
        public final Period period;

        public PeriodAndDuration(Period period, long j, boolean z) {
            this.period = period;
            this.duration = j;
            this.isPredictiveDASHManifest = z;
        }
    }

    private static boolean isMixedCodecManifest(List<Period> list) {
        if (list == null) {
            return false;
        }
        for (Period period : list) {
            if (period != null) {
                int i = 0;
                for (AdaptationSet adaptationSet : period.adaptationSets) {
                    if (adaptationSet != null && adaptationSet.type == 2 && (i = i + 1) > 1) {
                        return true;
                    }
                }
            }
        }
        return false;
    }
}
