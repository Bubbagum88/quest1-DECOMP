package com.google.android.exoplayer2.source.dash.manifest.vr;

import android.net.Uri;
import android.text.TextUtils;
import android.util.Base64;
import android.util.Log;
import android.util.Pair;
import com.facebook.video.heroplayer.common.oculus.ImageStereoMode;
import com.facebook.video.heroplayer.exocustom.vr.AudioChannelLayout;
import com.facebook.video.heroplayer.exocustom.vr.ProjectionType;
import com.google.android.exoplayer2.C;
import com.google.android.exoplayer2.drm.DrmInitData;
import com.google.android.exoplayer2.extractor.mp4.PsshAtomUtil;
import com.google.android.exoplayer2.source.dash.manifest.AdaptationSet;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.source.dash.manifest.DashManifestParser;
import com.google.android.exoplayer2.source.dash.manifest.Period;
import com.google.android.exoplayer2.source.dash.manifest.Representation;
import com.google.android.exoplayer2.source.dash.manifest.UtcTimingElement;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.XmlPullParserUtil;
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
public class OculusDashManifestParser extends DashManifestParser {
    private static final String TAG = "OculusDashManifestParser";
    private ProjectionType parsedProjection = ProjectionType.UNKNOWN;
    private AudioChannelLayout parsedAudioChannelLayout = AudioChannelLayout.UNKNOWN;
    private ImageStereoMode parsedStereoMode = ImageStereoMode.SM_2D;
    private Map<String, Double> parsedFbVqmMap = null;
    private Map<String, ProjectionType> parsedProjectionMap = null;

    /* renamed from: com.google.android.exoplayer2.source.dash.manifest.vr.OculusDashManifestParser$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$video$heroplayer$exocustom$vr$ProjectionType = new int[ProjectionType.values().length];

        static {
            try {
                $SwitchMap$com$facebook$video$heroplayer$exocustom$vr$ProjectionType[ProjectionType.EQUIRECTANGULAR.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$exocustom$vr$ProjectionType[ProjectionType.BARREL.ordinal()] = 2;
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
            int i = AnonymousClass1.$SwitchMap$com$facebook$video$heroplayer$exocustom$vr$ProjectionType[next.projectionType.ordinal()];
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
            if (oculusDashManifest2.getPeriodCount() != 1 || oculusDashManifest.getPeriodCount() != 1 || oculusDashManifest2.dynamic || oculusDashManifest.dynamic || oculusDashManifest2.durationMs != oculusDashManifest.durationMs || oculusDashManifest2.stereoMode != oculusDashManifest.stereoMode) {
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
                                adaptationSet = new AdaptationSet(next3.id, next3.type, list5, next3.accessibilityDescriptors, next3.supplementalProperties, "", "", false, false);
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
            return new OculusDashManifest(oculusDashManifest2.availabilityStartTimeMs, oculusDashManifest2.durationMs, oculusDashManifest2.minBufferTimeMs, oculusDashManifest2.dynamic, oculusDashManifest2.minUpdatePeriodMs, oculusDashManifest2.timeShiftBufferDepthMs, oculusDashManifest2.suggestedPresentationDelayMs, oculusDashManifest2.publishTimeMs, oculusDashManifest2.utcTiming, oculusDashManifest2.location, arrayList4, ProjectionType.MIXED360, oculusDashManifest2.audioChannelLayout, oculusDashManifest2.stereoMode, map, map2);
        } catch (Throwable th) {
            Log.d(TAG, "Exception blending manifests : " + th.getMessage(), th);
            return oculusDashManifest2;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.google.android.exoplayer2.source.dash.manifest.DashManifestParser, com.google.android.exoplayer2.upstream.ParsingLoadable.Parser
    public OculusDashManifest parse(Uri uri, InputStream inputStream) throws IOException {
        this.parsedProjection = ProjectionType.UNKNOWN;
        this.parsedAudioChannelLayout = AudioChannelLayout.UNKNOWN;
        this.parsedStereoMode = ImageStereoMode.SM_2D;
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
            this.parsedStereoMode = ImageStereoMode.SM_TOP_BOTTOM_3D;
        } else if (c == 1) {
            this.parsedStereoMode = ImageStereoMode.SM_LEFT_RIGHT_3D;
        } else {
            if (c != 2) {
                return;
            }
            this.parsedStereoMode = ImageStereoMode.SM_2D;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:67:0x01bd A[LOOP:0: B:24:0x00b3->B:67:0x01bd, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:73:0x0170 A[EDGE_INSN: B:73:0x0170->B:61:0x0170 BREAK  A[LOOP:0: B:24:0x00b3->B:67:0x01bd], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.google.android.exoplayer2.source.dash.manifest.vr.FBRepresentationInfo parseFBRepresentation(org.xmlpull.v1.XmlPullParser r37, java.lang.String r38, java.lang.String r39, java.lang.String r40, int r41, int r42, float r43, int r44, int r45, java.lang.String r46, int r47, java.util.List<com.google.android.exoplayer2.source.dash.manifest.Descriptor> r48, com.google.android.exoplayer2.source.dash.manifest.SegmentBase r49) throws org.xmlpull.v1.XmlPullParserException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 454
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.source.dash.manifest.vr.OculusDashManifestParser.parseFBRepresentation(org.xmlpull.v1.XmlPullParser, java.lang.String, java.lang.String, java.lang.String, int, int, float, int, int, java.lang.String, int, java.util.List, com.google.android.exoplayer2.source.dash.manifest.SegmentBase):com.google.android.exoplayer2.source.dash.manifest.vr.FBRepresentationInfo");
    }

    @Override // com.google.android.exoplayer2.source.dash.manifest.DashManifestParser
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

    @Override // com.google.android.exoplayer2.source.dash.manifest.DashManifestParser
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

    @Override // com.google.android.exoplayer2.source.dash.manifest.DashManifestParser
    public final DashManifest buildMediaPresentationDescription(long j, long j2, long j3, boolean z, long j4, long j5, long j6, long j7, UtcTimingElement utcTimingElement, Uri uri, List<Period> list, long j8, long j9, long j10, long j11, long j12, boolean z2, boolean z3, boolean z4, String str, int i, boolean z5, boolean z6, String str2, String str3, String str4, String str5, String str6, String str7, boolean z7) {
        return new OculusDashManifest(j, j2, j3, z, j4, j5, j6, j7, utcTimingElement, uri, list, this.parsedProjection, this.parsedAudioChannelLayout, this.parsedStereoMode, this.parsedFbVqmMap, this.parsedProjectionMap);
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

    /* JADX WARN: Removed duplicated region for block: B:66:0x0259 A[LOOP:0: B:6:0x007d->B:66:0x0259, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:67:0x01fb A[EDGE_INSN: B:67:0x01fb->B:57:0x01fb BREAK  A[LOOP:0: B:6:0x007d->B:66:0x0259], SYNTHETIC] */
    @Override // com.google.android.exoplayer2.source.dash.manifest.DashManifestParser
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.google.android.exoplayer2.source.dash.manifest.AdaptationSet parseAdaptationSet(org.xmlpull.v1.XmlPullParser r36, java.lang.String r37, com.google.android.exoplayer2.source.dash.manifest.SegmentBase r38, boolean r39) throws org.xmlpull.v1.XmlPullParserException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 622
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.source.dash.manifest.vr.OculusDashManifestParser.parseAdaptationSet(org.xmlpull.v1.XmlPullParser, java.lang.String, com.google.android.exoplayer2.source.dash.manifest.SegmentBase, boolean):com.google.android.exoplayer2.source.dash.manifest.AdaptationSet");
    }
}
