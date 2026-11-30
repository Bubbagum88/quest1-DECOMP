package com.google.android.exoplayer2.source.dash.manifest.vr;

import android.net.Uri;
import android.text.TextUtils;
import com.facebook.video.heroplayer.common.oculus.ImageStereoMode;
import com.facebook.video.heroplayer.exocustom.vr.AudioChannelLayout;
import com.facebook.video.heroplayer.exocustom.vr.ProjectionType;
import com.google.android.exoplayer2.source.dash.manifest.AdaptationSet;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.source.dash.manifest.Period;
import com.google.android.exoplayer2.source.dash.manifest.Representation;
import com.google.android.exoplayer2.source.dash.manifest.UtcTimingElement;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class OculusDashManifest extends DashManifest {
    public final AudioChannelLayout audioChannelLayout;
    public final Map<String, Double> fbVqmMap;
    public final Map<String, ProjectionType> projectionMap;
    public final ProjectionType projectionType;
    public final ImageStereoMode stereoMode;

    static class QualityPoint {
        public final double bitrate;
        public final double quality;
        public final Representation representation;

        QualityPoint(Representation representation, Map<String, Double> map) {
            this.representation = representation;
            double dDoubleValue = map.get(representation.format.id).doubleValue();
            double dLog10 = 0.0d;
            if (dDoubleValue >= 1.0d) {
                dLog10 = Double.MAX_VALUE;
            } else if (dDoubleValue >= 0.0d) {
                dLog10 = 10.0d * Math.log10(1.0d / (1.0d - dDoubleValue));
            }
            this.quality = dLog10;
            this.bitrate = representation.format.bitrate;
        }

        final double getSlopeTo(QualityPoint qualityPoint) {
            if (qualityPoint == null) {
                return Double.MAX_VALUE;
            }
            double d = qualityPoint.bitrate;
            double d2 = this.bitrate;
            if (d == d2) {
                return Double.MAX_VALUE;
            }
            return (qualityPoint.quality - this.quality) / (d - d2);
        }
    }

    public OculusDashManifest(long j, long j2, long j3, boolean z, long j4, long j5, long j6, long j7, UtcTimingElement utcTimingElement, Uri uri, List<Period> list, ProjectionType projectionType, AudioChannelLayout audioChannelLayout, ImageStereoMode imageStereoMode, Map<String, Double> map, Map<String, ProjectionType> map2) {
        Period period;
        AdaptationSet next;
        super(j, j2, j3, z, j4, j5, j6, j7, utcTimingElement, uri, list, -9223372036854775807L, -9223372036854775807L, -9223372036854775807L, -9223372036854775807L, -9223372036854775807L, false, false, false, "", 0, false, false, "", "", "", "", "", "");
        this.projectionType = projectionType;
        this.audioChannelLayout = audioChannelLayout;
        this.stereoMode = imageStereoMode;
        boolean z2 = false;
        if (map != null && (period = getPeriod(0)) != null) {
            Iterator<AdaptationSet> it = period.adaptationSets.iterator();
            while (true) {
                if (!it.hasNext()) {
                    next = null;
                    break;
                } else {
                    next = it.next();
                    if (next.type == 2) {
                        break;
                    }
                }
            }
            if (next != null) {
                Iterator<Representation> it2 = next.representations.iterator();
                while (true) {
                    if (it2.hasNext()) {
                        Representation next2 = it2.next();
                        if (next2 == null || next2.format == null || next2.format.bitrate == -1 || TextUtils.isEmpty(next2.format.id) || !map.containsKey(next2.format.id)) {
                            break;
                        }
                    } else {
                        Comparator<Representation> comparator = new Comparator<Representation>() { // from class: com.google.android.exoplayer2.source.dash.manifest.vr.OculusDashManifest.1
                            @Override // java.util.Comparator
                            public final /* bridge */ /* synthetic */ int compare(Representation representation, Representation representation2) {
                                Representation representation3 = representation;
                                Representation representation4 = representation2;
                                if (representation3 == null || representation4 == null || representation3.format == null || representation4.format == null) {
                                    return 0;
                                }
                                return representation4.format.bitrate - representation3.format.bitrate;
                            }
                        };
                        ArrayList arrayList = new ArrayList(next.representations);
                        Collections.sort(arrayList, comparator);
                        int i = 0;
                        while (true) {
                            if (i >= arrayList.size() - 1) {
                                z2 = true;
                                break;
                            }
                            Representation representation = (Representation) arrayList.get(i);
                            i++;
                            if (map.get(representation.format.id).doubleValue() - map.get(((Representation) arrayList.get(i)).format.id).doubleValue() < 0.0d) {
                                break;
                            }
                        }
                    }
                }
            }
        }
        this.fbVqmMap = z2 ? map : null;
        this.projectionMap = map2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:47:0x00c8, code lost:
    
        if (r3 > 0) goto L49;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x00ca, code lost:
    
        return null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x00cb, code lost:
    
        r5 = r5 - ((r3 * 2) / 3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00d4, code lost:
    
        if (r9 >= r8.size()) goto L74;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00d6, code lost:
    
        r0 = (com.google.android.exoplayer2.source.dash.manifest.Representation) r8.get(r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00e0, code lost:
    
        if (r0.format.bitrate >= r5) goto L76;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00e2, code lost:
    
        r1.add(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00e5, code lost:
    
        r9 = r9 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00e8, code lost:
    
        return r1;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static java.util.List<com.google.android.exoplayer2.source.dash.manifest.Representation> highResolutionBlendRepresentations(java.util.List<com.google.android.exoplayer2.source.dash.manifest.Representation> r8, java.util.List<com.google.android.exoplayer2.source.dash.manifest.Representation> r9) {
        /*
            Method dump skipped, instructions count: 234
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.source.dash.manifest.vr.OculusDashManifest.highResolutionBlendRepresentations(java.util.List, java.util.List):java.util.List");
    }

    static List<Representation> highQualityBlendRepresentations(Map<String, Double> map, Map<String, Double> map2, List<Representation> list, List<Representation> list2) {
        if (list == null || list2 == null || list.size() == 0 || list2.size() == 0 || map == null || map2 == null) {
            return null;
        }
        HashMap map3 = new HashMap(map);
        map3.putAll(map2);
        ArrayList arrayList = new ArrayList();
        for (Representation representation : list) {
            if (representation == null || representation.format == null || representation.format.bitrate == -1 || TextUtils.isEmpty(representation.format.id) || !map.containsKey(representation.format.id)) {
                return null;
            }
            arrayList.add(new QualityPoint(representation, map3));
        }
        ArrayList arrayList2 = new ArrayList();
        for (Representation representation2 : list2) {
            if (representation2 == null || representation2.format == null || representation2.format.bitrate == -1 || TextUtils.isEmpty(representation2.format.id) || !map2.containsKey(representation2.format.id)) {
                return null;
            }
            arrayList2.add(new QualityPoint(representation2, map3));
        }
        Comparator<QualityPoint> comparator = new Comparator<QualityPoint>() { // from class: com.google.android.exoplayer2.source.dash.manifest.vr.OculusDashManifest.3
            @Override // java.util.Comparator
            public final /* bridge */ /* synthetic */ int compare(QualityPoint qualityPoint, QualityPoint qualityPoint2) {
                QualityPoint qualityPoint3 = qualityPoint;
                QualityPoint qualityPoint4 = qualityPoint2;
                if (qualityPoint3.quality == qualityPoint4.quality) {
                    return 0;
                }
                return qualityPoint4.quality - qualityPoint3.quality > 0.0d ? 1 : -1;
            }
        };
        Collections.sort(arrayList, comparator);
        Collections.sort(arrayList2, comparator);
        ArrayList arrayList3 = new ArrayList();
        int i = 0;
        int i2 = 0;
        while (i < arrayList.size() && i2 < arrayList2.size()) {
            QualityPoint qualityPoint = (QualityPoint) arrayList.get(i);
            QualityPoint qualityPoint2 = (QualityPoint) arrayList2.get(i2);
            if (qualityPoint.quality > qualityPoint2.quality) {
                QualityPoint qualityPoint3 = i < arrayList.size() + (-1) ? (QualityPoint) arrayList.get(i + 1) : null;
                if (qualityPoint2.bitrate < qualityPoint.bitrate && (qualityPoint3 == null || qualityPoint2.bitrate < qualityPoint3.bitrate || qualityPoint2.getSlopeTo(qualityPoint) < qualityPoint3.getSlopeTo(qualityPoint))) {
                    arrayList3.add(qualityPoint);
                    i++;
                } else {
                    i2++;
                }
            } else if (qualityPoint2.quality > qualityPoint.quality) {
                QualityPoint qualityPoint4 = i2 < arrayList2.size() + (-1) ? (QualityPoint) arrayList2.get(i2 + 1) : null;
                if (qualityPoint.bitrate < qualityPoint2.bitrate && (qualityPoint4 == null || qualityPoint.bitrate < qualityPoint4.bitrate || qualityPoint.getSlopeTo(qualityPoint2) < qualityPoint4.getSlopeTo(qualityPoint2))) {
                    arrayList3.add(qualityPoint2);
                    i2++;
                } else {
                    i++;
                }
            } else if (qualityPoint.bitrate > qualityPoint2.bitrate) {
                i++;
            } else {
                i2++;
            }
        }
        QualityPoint qualityPoint5 = (QualityPoint) arrayList3.get(arrayList3.size() - 1);
        QualityPoint qualityPoint6 = (QualityPoint) arrayList2.get(arrayList2.size() - 1);
        QualityPoint qualityPoint7 = (QualityPoint) arrayList.get(arrayList.size() - 1);
        if (qualityPoint5 != qualityPoint6 && qualityPoint5 != qualityPoint7) {
            while (i < arrayList.size()) {
                arrayList3.add((QualityPoint) arrayList.get(i));
                i++;
            }
            while (i2 < arrayList2.size()) {
                arrayList3.add((QualityPoint) arrayList2.get(i2));
                i2++;
            }
        }
        ArrayList arrayList4 = new ArrayList();
        Iterator it = arrayList3.iterator();
        while (it.hasNext()) {
            arrayList4.add(((QualityPoint) it.next()).representation);
        }
        return arrayList4;
    }
}
