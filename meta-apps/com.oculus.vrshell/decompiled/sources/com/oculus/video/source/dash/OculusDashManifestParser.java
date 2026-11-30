package com.oculus.video.source.dash;

import android.net.Uri;
import android.text.TextUtils;
import android.util.Base64;
import android.util.Log;
import android.util.Pair;
import com.oculus.android.exoplayer2.C;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.drm.DrmInitData;
import com.oculus.android.exoplayer2.extractor.mp4.PsshAtomUtil;
import com.oculus.android.exoplayer2.source.dash.manifest.AdaptationSet;
import com.oculus.android.exoplayer2.source.dash.manifest.DashManifest;
import com.oculus.android.exoplayer2.source.dash.manifest.DashManifestParser;
import com.oculus.android.exoplayer2.source.dash.manifest.Descriptor;
import com.oculus.android.exoplayer2.source.dash.manifest.Period;
import com.oculus.android.exoplayer2.source.dash.manifest.Representation;
import com.oculus.android.exoplayer2.source.dash.manifest.SegmentBase;
import com.oculus.android.exoplayer2.source.dash.manifest.UtcTimingElement;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.XmlPullParserUtil;
import com.oculus.video.audio.AudioChannelLayout;
import com.oculus.video.projection.ImageStereoMode;
import com.oculus.video.projection.ProjectionType;
import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.UUID;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes.dex */
public final class OculusDashManifestParser extends DashManifestParser {
    private static final String TAG = "OculusDashManifestParser";
    private ProjectionType parsedProjection = ProjectionType.UNKNOWN;
    private AudioChannelLayout parsedAudioChannelLayout = AudioChannelLayout.UNKNOWN;
    private int parsedStereoMode$70201fa5 = ImageStereoMode.SM_2D$70201fa5;
    private Map<String, Double> parsedFbVqmMap = null;
    private Map<String, ProjectionType> parsedProjectionMap = null;

    enum VqmVersion {
        CODEC_SSIM("codec_ssim"),
        CROSS_PROJECTION_SSIM360("cross_projection_ssim360"),
        SSIM360("ssim360"),
        FFMPEG_SSIM_FILTER("ffmpeg_filter_ssim");

        private final String value;

        VqmVersion(String str) {
            this.value = str;
        }

        public final String getValue() {
            return this.value;
        }
    }

    /* renamed from: com.oculus.video.source.dash.OculusDashManifestParser$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$video$projection$ProjectionType = new int[ProjectionType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$video$projection$ProjectionType[ProjectionType.EQUIRECTANGULAR.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$video$projection$ProjectionType[ProjectionType.BARREL.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private static OculusDashManifest getBlended360Manifest(ArrayList<OculusDashManifest> arrayList) {
        ArrayList arrayList2;
        AdaptationSet adaptationSet;
        HashMap map;
        Iterator<OculusDashManifest> it = arrayList.iterator();
        HashMap map2 = null;
        OculusDashManifest oculusDashManifest = null;
        OculusDashManifest oculusDashManifest2 = null;
        while (it.hasNext()) {
            OculusDashManifest next = it.next();
            int i = AnonymousClass1.$SwitchMap$com$oculus$video$projection$ProjectionType[next.projectionType.ordinal()];
            if (i == 1) {
                oculusDashManifest2 = next;
            } else if (i == 2) {
                oculusDashManifest = next;
            }
        }
        if (oculusDashManifest == null) {
            return oculusDashManifest2;
        }
        if (oculusDashManifest2 == null) {
            return oculusDashManifest;
        }
        try {
            if (oculusDashManifest2.getPeriodCount() != 1 || oculusDashManifest.getPeriodCount() != 1 || oculusDashManifest2.dynamic || oculusDashManifest.dynamic || oculusDashManifest2.durationMs != oculusDashManifest.durationMs || oculusDashManifest2.stereoMode$70201fa5 != oculusDashManifest.stereoMode$70201fa5) {
                return oculusDashManifest2;
            }
            Period period = oculusDashManifest2.getPeriod(0);
            Period period2 = oculusDashManifest.getPeriod(0);
            if (period.adaptationSets.size() != period2.adaptationSets.size()) {
                return oculusDashManifest2;
            }
            Map<String, Double> map3 = oculusDashManifest2.fbVqmMap;
            Map<String, Double> map4 = oculusDashManifest.fbVqmMap;
            List<AdaptationSet> list = period.adaptationSets;
            List<AdaptationSet> list2 = period2.adaptationSets;
            ArrayList arrayList3 = new ArrayList();
            Iterator<AdaptationSet> it2 = list2.iterator();
            AdaptationSet adaptationSet2 = null;
            while (true) {
                if (it2.hasNext()) {
                    AdaptationSet next2 = it2.next();
                    if (next2.type == 2) {
                        if (adaptationSet2 != null) {
                            break;
                        }
                        adaptationSet2 = next2;
                    }
                } else {
                    if (adaptationSet2 == null) {
                        break;
                    }
                    Iterator<AdaptationSet> it3 = list.iterator();
                    AdaptationSet adaptationSet3 = null;
                    while (true) {
                        if (it3.hasNext()) {
                            AdaptationSet next3 = it3.next();
                            if (next3.type != 2) {
                                next3 = adaptationSet3;
                                adaptationSet = next3;
                            } else {
                                if (adaptationSet3 != null) {
                                    break;
                                }
                                List<Representation> list3 = next3.representations;
                                List<Representation> list4 = adaptationSet2.representations;
                                List<Representation> listHighQualityBlendRepresentations = OculusDashManifest.highQualityBlendRepresentations(map3, map4, list3, list4);
                                if (listHighQualityBlendRepresentations == null) {
                                    listHighQualityBlendRepresentations = OculusDashManifest.highResolutionBlendRepresentations(list3, list4);
                                }
                                List<Representation> list5 = listHighQualityBlendRepresentations;
                                if (list5 == null) {
                                    break;
                                }
                                adaptationSet = new AdaptationSet(next3.id, next3.type, list5, next3.accessibilityDescriptors, next3.supplementalProperties);
                            }
                            arrayList3.add(adaptationSet);
                            adaptationSet3 = next3;
                        } else if (adaptationSet3 != null) {
                            arrayList2 = arrayList3;
                        }
                    }
                }
            }
            arrayList2 = null;
            if (arrayList2 == null) {
                return oculusDashManifest2;
            }
            ArrayList arrayList4 = new ArrayList();
            arrayList4.add(new Period(period.id, period.startMs, arrayList2, period.eventStreams));
            if (oculusDashManifest2.fbVqmMap != null) {
                HashMap map5 = new HashMap();
                map5.putAll(oculusDashManifest2.fbVqmMap);
                map5.putAll(oculusDashManifest.fbVqmMap);
                map = map5;
            } else {
                map = null;
            }
            if (oculusDashManifest2.projectionMap != null) {
                map2 = new HashMap();
                map2.putAll(oculusDashManifest2.projectionMap);
                map2.putAll(oculusDashManifest.projectionMap);
            }
            return new OculusDashManifest(oculusDashManifest2.availabilityStartTimeMs, oculusDashManifest2.durationMs, oculusDashManifest2.minBufferTimeMs, oculusDashManifest2.dynamic, oculusDashManifest2.minUpdatePeriodMs, oculusDashManifest2.timeShiftBufferDepthMs, oculusDashManifest2.suggestedPresentationDelayMs, oculusDashManifest2.publishTimeMs, oculusDashManifest2.utcTiming, oculusDashManifest2.location, arrayList4, ProjectionType.MIXED360, oculusDashManifest2.audioChannelLayout, oculusDashManifest2.stereoMode$70201fa5, map, map2);
        } catch (Throwable th) {
            Log.d(TAG, "Exception blending manifests : " + th.getMessage());
            return oculusDashManifest2;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.oculus.android.exoplayer2.source.dash.manifest.DashManifestParser, com.oculus.android.exoplayer2.upstream.ParsingLoadable.Parser
    public OculusDashManifest parse(Uri uri, InputStream inputStream) throws IOException {
        this.parsedProjection = ProjectionType.UNKNOWN;
        this.parsedAudioChannelLayout = AudioChannelLayout.UNKNOWN;
        this.parsedStereoMode$70201fa5 = ImageStereoMode.SM_2D$70201fa5;
        this.parsedFbVqmMap = null;
        this.parsedProjectionMap = null;
        return (OculusDashManifest) super.parse(uri, inputStream);
    }

    private void parseFBStereoModeAttrib(XmlPullParser xmlPullParser) {
        String string = parseString(xmlPullParser, "FBStereoMode", "mono");
        if (TextUtils.isEmpty(string) || string.equalsIgnoreCase("mono")) {
            return;
        }
        char c = 65535;
        int iHashCode = string.hashCode();
        if (iHashCode != 3357411) {
            if (iHashCode != 1028134102) {
                if (iHashCode == 1736247715 && string.equals("top-bottom")) {
                    c = 0;
                }
            } else if (string.equals("left-right")) {
                c = 1;
            }
        } else if (string.equals("mono")) {
            c = 2;
        }
        if (c == 0) {
            this.parsedStereoMode$70201fa5 = ImageStereoMode.SM_TOP_BOTTOM_3D$70201fa5;
        } else if (c == 1) {
            this.parsedStereoMode$70201fa5 = ImageStereoMode.SM_LEFT_RIGHT_3D$70201fa5;
        } else {
            if (c != 2) {
                return;
            }
            this.parsedStereoMode$70201fa5 = ImageStereoMode.SM_2D$70201fa5;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0082  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x00a0  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x00c0  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x00cc  */
    /* JADX WARN: Removed duplicated region for block: B:62:0x016e  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x0171  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x0188 A[LOOP:0: B:25:0x00b5->B:66:0x0188, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:72:0x015f A[EDGE_INSN: B:72:0x015f->B:60:0x015f BREAK  A[LOOP:0: B:25:0x00b5->B:66:0x0188], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.oculus.video.source.dash.OculusDashManifestParser.FBRepresentationInfo parseFBRepresentation(org.xmlpull.v1.XmlPullParser r20, java.lang.String r21, java.lang.String r22, java.lang.String r23, int r24, int r25, float r26, int r27, int r28, java.lang.String r29, int r30, java.util.List<com.oculus.android.exoplayer2.source.dash.manifest.Descriptor> r31, com.oculus.android.exoplayer2.source.dash.manifest.SegmentBase r32) throws org.xmlpull.v1.XmlPullParserException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 402
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.source.dash.OculusDashManifestParser.parseFBRepresentation(org.xmlpull.v1.XmlPullParser, java.lang.String, java.lang.String, java.lang.String, int, int, float, int, int, java.lang.String, int, java.util.List, com.oculus.android.exoplayer2.source.dash.manifest.SegmentBase):com.oculus.video.source.dash.OculusDashManifestParser$FBRepresentationInfo");
    }

    @Override // com.oculus.android.exoplayer2.source.dash.manifest.DashManifestParser
    public final int parseAudioChannelConfiguration(XmlPullParser xmlPullParser) throws XmlPullParserException, IOException {
        AudioChannelLayout audioChannelLayoutFromChannelConfiguration;
        int i = "urn:mpeg:dash:23003:3:audio_channel_configuration:2011".equals(parseString(xmlPullParser, "schemeIdUri", null)) ? parseInt(xmlPullParser, "value", -1) : -1;
        do {
            xmlPullParser.next();
            if (this.parsedAudioChannelLayout == AudioChannelLayout.UNKNOWN) {
                String attributeValue = xmlPullParser.getAttributeValue(null, "value");
                if (attributeValue == null) {
                    audioChannelLayoutFromChannelConfiguration = AudioChannelLayout.UNKNOWN;
                } else {
                    audioChannelLayoutFromChannelConfiguration = AudioChannelLayout.fromChannelConfiguration(attributeValue);
                }
                this.parsedAudioChannelLayout = audioChannelLayoutFromChannelConfiguration;
            }
        } while (!XmlPullParserUtil.isEndTag(xmlPullParser, "AudioChannelConfiguration"));
        return i;
    }

    @Override // com.oculus.android.exoplayer2.source.dash.manifest.DashManifestParser
    public final Pair<String, DrmInitData.SchemeData> parseContentProtection(XmlPullParser xmlPullParser) throws XmlPullParserException, IOException {
        boolean zEquals = "urn:uuid:9a04f079-9840-4286-ab92-e65be0885f95".equals(xmlPullParser.getAttributeValue(null, "schemeIdUri"));
        String attributeValue = xmlPullParser.getAttributeValue(null, "value");
        byte[] bArrBuildPsshAtom = null;
        UUID uuid = null;
        boolean z = false;
        do {
            xmlPullParser.next();
            if (bArrBuildPsshAtom == null && XmlPullParserUtil.isStartTag(xmlPullParser, "cenc:pssh") && xmlPullParser.next() == 4) {
                bArrBuildPsshAtom = Base64.decode(xmlPullParser.getText(), 0);
                uuid = PsshAtomUtil.parseUuid(bArrBuildPsshAtom);
                if (uuid == null) {
                    bArrBuildPsshAtom = null;
                }
            } else if (bArrBuildPsshAtom != null || !zEquals || !XmlPullParserUtil.isStartTag(xmlPullParser, "mspr:pro") || xmlPullParser.next() != 4) {
                if (XmlPullParserUtil.isStartTag(xmlPullParser, "widevine:license")) {
                    String attributeValue2 = xmlPullParser.getAttributeValue(null, "robustness_level");
                    z = attributeValue2 != null && attributeValue2.startsWith("HW");
                }
            } else {
                bArrBuildPsshAtom = PsshAtomUtil.buildPsshAtom(C.PLAYREADY_UUID, null, Base64.decode(xmlPullParser.getText(), 0));
                uuid = C.PLAYREADY_UUID;
            }
        } while (!XmlPullParserUtil.isEndTag(xmlPullParser, "ContentProtection"));
        return Pair.create(attributeValue, uuid != null ? new DrmInitData.SchemeData(uuid, "video/mp4", bArrBuildPsshAtom, z) : null);
    }

    @Override // com.oculus.android.exoplayer2.source.dash.manifest.DashManifestParser
    public final DashManifest buildMediaPresentationDescription(long j, long j2, long j3, boolean z, long j4, long j5, long j6, long j7, UtcTimingElement utcTimingElement, Uri uri, List<Period> list) {
        return new OculusDashManifest(j, j2, j3, z, j4, j5, j6, j7, utcTimingElement, uri, list, this.parsedProjection, this.parsedAudioChannelLayout, this.parsedStereoMode$70201fa5, this.parsedFbVqmMap, this.parsedProjectionMap);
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

    static class FBRepresentationInfo {
        final String baseUrl;
        final ArrayList<DrmInitData.SchemeData> drmSchemeDatas;
        final Format format;
        final ArrayList<Descriptor> inbandEventStreams;
        final SegmentBase segmentBase;

        FBRepresentationInfo(Format format, String str, SegmentBase segmentBase, ArrayList<DrmInitData.SchemeData> arrayList, ArrayList<Descriptor> arrayList2) {
            this.format = format;
            this.baseUrl = str;
            this.segmentBase = segmentBase;
            this.drmSchemeDatas = arrayList;
            this.inbandEventStreams = arrayList2;
        }
    }

    public final OculusDashManifest parse(String str) throws IOException {
        String[] strArrSplit = str.split("</MPD>");
        ArrayList arrayList = new ArrayList();
        for (String str2 : strArrSplit) {
            String strTrim = str2.trim();
            if (strTrim.length() != 0) {
                arrayList.add(strTrim + "</MPD>");
            }
        }
        if (arrayList.isEmpty()) {
            arrayList.add(str);
        }
        String[] strArr = (String[]) arrayList.toArray(new String[arrayList.size()]);
        ArrayList arrayList2 = new ArrayList();
        for (String str3 : strArr) {
            OculusDashManifest oculusDashManifest = parse(Uri.EMPTY, (InputStream) new ByteArrayInputStream(str3.getBytes(StandardCharsets.UTF_8)));
            Assertions.checkNotNull(oculusDashManifest);
            arrayList2.add(oculusDashManifest);
        }
        if (arrayList2.size() == 0) {
            return null;
        }
        if (arrayList2.size() == 1) {
            return (OculusDashManifest) arrayList2.get(0);
        }
        return getBlended360Manifest(arrayList2);
    }

    /* JADX WARN: Removed duplicated region for block: B:68:0x026a A[LOOP:0: B:6:0x007e->B:68:0x026a, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:69:0x0216 A[EDGE_INSN: B:69:0x0216->B:59:0x0216 BREAK  A[LOOP:0: B:6:0x007e->B:68:0x026a], SYNTHETIC] */
    @Override // com.oculus.android.exoplayer2.source.dash.manifest.DashManifestParser
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.oculus.android.exoplayer2.source.dash.manifest.AdaptationSet parseAdaptationSet(org.xmlpull.v1.XmlPullParser r36, java.lang.String r37, com.oculus.android.exoplayer2.source.dash.manifest.SegmentBase r38) throws org.xmlpull.v1.XmlPullParserException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 639
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.source.dash.OculusDashManifestParser.parseAdaptationSet(org.xmlpull.v1.XmlPullParser, java.lang.String, com.oculus.android.exoplayer2.source.dash.manifest.SegmentBase):com.oculus.android.exoplayer2.source.dash.manifest.AdaptationSet");
    }
}
