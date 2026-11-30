package com.google.android.exoplayer2.source.dash.manifest;

import com.facebook.video.heroplayer.exocustom.HeroExoUtil;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.drm.DrmInitData;
import com.google.android.exoplayer2.source.dash.manifest.DashManifestParser;
import com.google.android.exoplayer2.source.dash.manifest.SegmentBase;
import java.io.IOException;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes.dex */
public final class HeroDashManifestParser extends DashManifestParser {
    private final boolean m_enableMixedCodecManifestSupport;

    public HeroDashManifestParser(boolean z, boolean z2, boolean z3, boolean z4) {
        super(z, z2, z3);
        this.m_enableMixedCodecManifestSupport = z4;
    }

    public HeroDashManifestParser(boolean z, boolean z2) {
        this(false, false, z, z2);
    }

    public HeroDashManifestParser() {
        this(false, false);
    }

    @Override // com.google.android.exoplayer2.source.dash.manifest.DashManifestParser
    protected final SegmentBase.SingleSegmentBase parseSegmentBase(XmlPullParser xmlPullParser, SegmentBase.SingleSegmentBase singleSegmentBase) throws XmlPullParserException, NumberFormatException, IOException {
        long j;
        long j2;
        long j3;
        long j4;
        long j5;
        long j6 = (singleSegmentBase == null || !(singleSegmentBase instanceof HeroSingleSegmentBase)) ? -1L : ((HeroSingleSegmentBase) singleSegmentBase).fbFirstSegmentEndPosition;
        String attributeValue = xmlPullParser.getAttributeValue(null, "FBFirstSegmentRange");
        if (attributeValue != null) {
            String[] strArrSplit = attributeValue.split("-");
            if (strArrSplit.length == 2) {
                j6 = Long.parseLong(strArrSplit[1]);
                j = j6;
            } else {
                j = -1;
            }
        } else {
            j = j6;
        }
        long j7 = (singleSegmentBase == null || !(singleSegmentBase instanceof HeroSingleSegmentBase)) ? -1L : ((HeroSingleSegmentBase) singleSegmentBase).fbSecondSegmentEndPosition;
        String attributeValue2 = xmlPullParser.getAttributeValue(null, "FBSecondSegmentRange");
        if (attributeValue2 != null) {
            String[] strArrSplit2 = attributeValue2.split("-");
            if (strArrSplit2.length == 2) {
                j7 = Long.parseLong(strArrSplit2[1]);
                j2 = j7;
            } else {
                j2 = -1;
            }
        } else {
            j2 = j7;
        }
        long j8 = (singleSegmentBase == null || !(singleSegmentBase instanceof HeroSingleSegmentBase)) ? -1L : ((HeroSingleSegmentBase) singleSegmentBase).fbThirdSegmentEndPosition;
        String attributeValue3 = xmlPullParser.getAttributeValue(null, "FBThirdSegmentRange");
        if (attributeValue3 != null) {
            String[] strArrSplit3 = attributeValue3.split("-");
            if (strArrSplit3.length == 2) {
                j8 = Long.parseLong(strArrSplit3[1]);
                j3 = j8;
            } else {
                j3 = -1;
            }
        } else {
            j3 = j8;
        }
        long j9 = (singleSegmentBase == null || !(singleSegmentBase instanceof HeroSingleSegmentBase)) ? -1L : ((HeroSingleSegmentBase) singleSegmentBase).fbThirdSegmentEndPosition;
        String attributeValue4 = xmlPullParser.getAttributeValue(null, "FBFourthSegmentRange");
        if (attributeValue4 != null) {
            String[] strArrSplit4 = attributeValue4.split("-");
            if (strArrSplit4.length == 2) {
                j9 = Long.parseLong(strArrSplit4[1]);
                j4 = j9;
            } else {
                j4 = -1;
            }
        } else {
            j4 = j9;
        }
        long j10 = (singleSegmentBase == null || !(singleSegmentBase instanceof HeroSingleSegmentBase)) ? -1L : ((HeroSingleSegmentBase) singleSegmentBase).fbPrefetchSegmentEndPosition;
        String attributeValue5 = xmlPullParser.getAttributeValue(null, "FBPrefetchSegmentRange");
        if (attributeValue5 != null) {
            String[] strArrSplit5 = attributeValue5.split("-");
            j5 = strArrSplit5.length == 2 ? Long.parseLong(strArrSplit5[1]) : -1L;
        } else {
            j5 = j10;
        }
        SegmentBase.SingleSegmentBase segmentBase = super.parseSegmentBase(xmlPullParser, singleSegmentBase);
        return new HeroSingleSegmentBase(segmentBase.initialization, segmentBase.timescale, segmentBase.presentationTimeOffset, segmentBase.indexStart, segmentBase.indexLength, j, j2, j3, j4, j5);
    }

    @Override // com.google.android.exoplayer2.source.dash.manifest.DashManifestParser
    protected final Representation buildRepresentation(DashManifestParser.RepresentationInfo representationInfo, String str, String str2, ArrayList<DrmInitData.SchemeData> arrayList, ArrayList<Descriptor> arrayList2) {
        Format formatCopyWithDrmInitData = representationInfo.format;
        String str3 = representationInfo.drmSchemeType != null ? representationInfo.drmSchemeType : str2;
        ArrayList<DrmInitData.SchemeData> arrayList3 = representationInfo.drmSchemeDatas;
        arrayList3.addAll(arrayList);
        if (!arrayList3.isEmpty()) {
            DashManifestParser.filterRedundantIncompleteSchemeDatas(arrayList3);
            formatCopyWithDrmInitData = formatCopyWithDrmInitData.copyWithDrmInitData(new DrmInitData(str3, arrayList3));
        }
        ArrayList<Descriptor> arrayList4 = representationInfo.inbandEventStreams;
        arrayList4.addAll(arrayList2);
        if (representationInfo.segmentBase instanceof HeroSingleSegmentBase) {
            return new HeroSingleSegmentRepresentation(str, representationInfo.revisionId, formatCopyWithDrmInitData, representationInfo.baseUrl, (HeroSingleSegmentBase) representationInfo.segmentBase, arrayList4, null, -1L, representationInfo.fbInitBinary, representationInfo.fbIndexBinary);
        }
        if (representationInfo.segmentBase instanceof SegmentBase.MultiSegmentBase) {
            return new HeroMultiSegmentRepresentation(str, representationInfo.revisionId, formatCopyWithDrmInitData, representationInfo.baseUrl, (SegmentBase.MultiSegmentBase) representationInfo.segmentBase, arrayList4, representationInfo.fbInitBinary, representationInfo.fbIndexBinary);
        }
        return Representation.newInstance(str, representationInfo.revisionId, formatCopyWithDrmInitData, representationInfo.baseUrl, representationInfo.segmentBase, arrayList4, HeroExoUtil.getCustomCacheKey(str, formatCopyWithDrmInitData.id, representationInfo.revisionId));
    }

    @Override // com.google.android.exoplayer2.source.dash.manifest.DashManifestParser
    protected final List<Period> filterPeriods(List<Period> list) {
        if (!this.m_enableMixedCodecManifestSupport) {
            return list;
        }
        ArrayList arrayList = new ArrayList();
        Iterator<Period> it = list.iterator();
        while (it.hasNext()) {
            Period next = it.next();
            arrayList.add(next == null ? null : new Period(next.id, next.startMs, filterAdaptationSets(next.adaptationSets)));
        }
        return arrayList;
    }

    private List<AdaptationSet> filterAdaptationSets(List<AdaptationSet> list) {
        int i;
        int i2;
        Iterator<AdaptationSet> it = list.iterator();
        int i3 = 0;
        int i4 = 0;
        while (true) {
            i = 2;
            if (!it.hasNext()) {
                break;
            }
            AdaptationSet next = it.next();
            if (next != null && next.type == 2) {
                i4 = i3;
            }
            i3++;
        }
        ArrayList arrayList = new ArrayList();
        HashSet hashSet = new HashSet();
        int i5 = 0;
        int i6 = 0;
        for (AdaptationSet adaptationSet : list) {
            boolean z = i5 == i4;
            if (adaptationSet == null || adaptationSet.type != i) {
                arrayList.add(adaptationSet);
            } else {
                ArrayList arrayList2 = new ArrayList();
                int iMax = i6;
                for (Representation representation : adaptationSet.representations) {
                    if (representation.format.height > i6 && (!representation.format.mFbFormatExtension.fbAvoidOnABRForIntentionalView || z)) {
                        arrayList2.add(representation);
                        iMax = Math.max(iMax, representation.format.height);
                    }
                }
                if (arrayList2.isEmpty()) {
                    hashSet.add(Integer.toString(i5));
                    i2 = iMax;
                } else {
                    i2 = iMax;
                    arrayList.add(new AdaptationSet(adaptationSet.id, adaptationSet.type, arrayList2, adaptationSet.accessibilityDescriptors, adaptationSet.supplementalProperties, adaptationSet.fbUploadResolutionMos, adaptationSet.fbUploadResolutionMosConfidence, adaptationSet.bitstreamSwitching, adaptationSet.subsegmentAlignment));
                }
                i6 = i2;
            }
            i5++;
            i = 2;
        }
        ArrayList arrayList3 = new ArrayList();
        Iterator it2 = arrayList.iterator();
        while (it2.hasNext()) {
            arrayList3.add(adjustSupplementalPropertiesForAdaptationSet((AdaptationSet) it2.next(), hashSet));
        }
        return arrayList3;
    }

    private static AdaptationSet adjustSupplementalPropertiesForAdaptationSet(AdaptationSet adaptationSet, HashSet<String> hashSet) {
        if (adaptationSet == null || adaptationSet.type != 2) {
            return adaptationSet;
        }
        ArrayList arrayList = new ArrayList();
        for (Descriptor descriptor : adaptationSet.supplementalProperties) {
            if (descriptor != null && !hashSet.contains(descriptor.value)) {
                arrayList.add(descriptor);
            }
        }
        return new AdaptationSet(adaptationSet.id, adaptationSet.type, adaptationSet.representations, adaptationSet.accessibilityDescriptors, arrayList, adaptationSet.fbUploadResolutionMos, adaptationSet.fbUploadResolutionMosConfidence, adaptationSet.bitstreamSwitching, adaptationSet.subsegmentAlignment);
    }
}
