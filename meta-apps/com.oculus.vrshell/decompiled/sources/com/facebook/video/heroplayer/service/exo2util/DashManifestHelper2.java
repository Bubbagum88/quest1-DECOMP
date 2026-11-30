package com.facebook.video.heroplayer.service.exo2util;

import android.content.Context;
import android.graphics.Point;
import android.net.Uri;
import android.util.Log;
import com.facebook.video.heroplayer.common.Util;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.ParserException;
import com.google.android.exoplayer2.drm.DrmSessionManager;
import com.google.android.exoplayer2.mediacodec.MediaCodecSelector;
import com.google.android.exoplayer2.mediacodec.MediaCodecUtil;
import com.google.android.exoplayer2.source.dash.manifest.AdaptationSet;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.source.dash.manifest.DashManifestParser;
import com.google.android.exoplayer2.source.dash.manifest.Period;
import com.google.android.exoplayer2.source.dash.manifest.Representation;
import com.google.android.exoplayer2.trackselection.DefaultTrackSelector;
import com.google.android.exoplayer2.video.MediaCodecVideoRenderer;
import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class DashManifestHelper2 {

    public static class VideoAudioRepresentation {
        public final List<Representation> mAudioRepresentations;
        public final List<Representation> mVideoRepresentations;

        /* synthetic */ VideoAudioRepresentation(List list, List list2, byte b) {
            this(list, list2);
        }

        private VideoAudioRepresentation(List<Representation> list, List<Representation> list2) {
            this.mVideoRepresentations = list;
            this.mAudioRepresentations = list2;
        }

        public final long getMaxVideoBitrate() {
            List<Representation> list = this.mVideoRepresentations;
            long jMax = -1;
            if (list != null) {
                Iterator<Representation> it = list.iterator();
                while (it.hasNext()) {
                    jMax = Math.max(jMax, it.next().format.bitrate);
                }
            }
            return jMax;
        }
    }

    private static DashManifest parseMPD(DashManifestParser dashManifestParser, Uri uri, InputStream inputStream) throws IOException, ManifestParsingException {
        try {
            try {
                DashManifest dashManifest = dashManifestParser.parse(uri, inputStream);
                try {
                    inputStream.close();
                } catch (IOException e) {
                    Util.logError("DashManifestHelper2", e, "Failed to close manifest input stream", new Object[0]);
                }
                return dashManifest;
            } catch (Throwable th) {
                try {
                    inputStream.close();
                } catch (IOException e2) {
                    Util.logError("DashManifestHelper2", e2, "Failed to close manifest input stream", new Object[0]);
                }
                throw th;
            }
        } catch (ParserException e3) {
            e = e3;
            Util.logError("DashManifestHelper2", e, "Failed to parse manifest: %s", uri);
            throw new ManifestParsingException(uri, e);
        } catch (IOException e4) {
            Util.logError("DashManifestHelper2", e4, "I/O Error when parsing manifest: %s", uri);
            throw e4;
        } catch (RuntimeException e5) {
            e = e5;
            Util.logError("DashManifestHelper2", e, "Failed to parse manifest: %s", uri);
            throw new ManifestParsingException(uri, e);
        }
    }

    public static DashManifest parseMPD(DashManifestParser dashManifestParser, Uri uri, String str) throws ManifestParsingException {
        if (str == null || str.isEmpty()) {
            return null;
        }
        try {
            return parseMPD(dashManifestParser, uri, new ByteArrayInputStream(str.getBytes("UTF-8")));
        } catch (ManifestParsingException e) {
            throw e;
        } catch (IOException unused) {
            return null;
        }
    }

    public static VideoAudioRepresentation getVideoAudioRepresentation(DashManifest dashManifest, Context context, boolean z, MediaCodecSelector mediaCodecSelector, DrmSessionManager drmSessionManager, boolean z2, FallbackWarningCallback fallbackWarningCallback) {
        List<Representation> list;
        if (dashManifest == null || dashManifest.getPeriodCount() <= 0) {
            return null;
        }
        byte b = 0;
        AdaptationSet adaptationSet = null;
        AdaptationSet adaptationSet2 = null;
        for (AdaptationSet adaptationSet3 : dashManifest.getPeriod(0).adaptationSets) {
            int i = adaptationSet3.type;
            if (i != 1) {
                if (i == 2 && adaptationSet == null) {
                    adaptationSet = adaptationSet3;
                }
            } else if (adaptationSet2 == null) {
                adaptationSet2 = adaptationSet3;
            }
        }
        if (adaptationSet == null || adaptationSet.representations == null || adaptationSet.representations.isEmpty()) {
            list = null;
        } else if (z || context == null) {
            list = adaptationSet.representations;
        } else {
            int[] iArrSelectVideoFormatsForDefaultDisplay = selectVideoFormatsForDefaultDisplay(context, adaptationSet.representations, mediaCodecSelector, drmSessionManager, z2, fallbackWarningCallback, dashManifest);
            ArrayList arrayList = new ArrayList();
            if (iArrSelectVideoFormatsForDefaultDisplay != null && iArrSelectVideoFormatsForDefaultDisplay.length > 0) {
                for (int i2 : iArrSelectVideoFormatsForDefaultDisplay) {
                    arrayList.add(adaptationSet.representations.get(i2));
                }
            }
            list = arrayList;
        }
        List<Representation> list2 = (adaptationSet2 == null || adaptationSet2.representations == null || adaptationSet2.representations.isEmpty()) ? null : adaptationSet2.representations;
        if (adaptationSet == null && list2 == null) {
            return null;
        }
        return new VideoAudioRepresentation(list, list2, b);
    }

    public static List<Representation> getTextRepresentation(DashManifest dashManifest) {
        Period period;
        if (dashManifest == null || dashManifest.getPeriodCount() <= 0 || (period = dashManifest.getPeriod(0)) == null || period.adaptationSets == null) {
            return null;
        }
        ArrayList<AdaptationSet> arrayList = new ArrayList();
        for (AdaptationSet adaptationSet : period.adaptationSets) {
            if (adaptationSet.type == 3) {
                arrayList.add(adaptationSet);
            }
        }
        ArrayList arrayList2 = new ArrayList();
        for (AdaptationSet adaptationSet2 : arrayList) {
            if (adaptationSet2.representations != null && !adaptationSet2.representations.isEmpty()) {
                arrayList2.add(adaptationSet2.representations.get(0));
            }
        }
        return arrayList2;
    }

    private static int[] selectVideoFormatsForDefaultDisplay(Context context, List<Representation> list, MediaCodecSelector mediaCodecSelector, DrmSessionManager drmSessionManager, boolean z, FallbackWarningCallback fallbackWarningCallback, DashManifest dashManifest) {
        int i;
        Point point;
        int i2;
        boolean z2 = false;
        try {
            Point physicalDisplaySize = com.google.android.exoplayer2.util.Util.getPhysicalDisplaySize(context);
            ArrayList arrayList = new ArrayList();
            int size = list.size();
            ArrayList arrayList2 = new ArrayList();
            int i3 = 0;
            int i4 = Integer.MAX_VALUE;
            while (i3 < size) {
                Format format = list.get(i3).format;
                int iRendererSupportsFormat = MediaCodecVideoRenderer.rendererSupportsFormat(mediaCodecSelector, drmSessionManager, format, z);
                if (DefaultTrackSelector.isSupported(iRendererSupportsFormat, z2)) {
                    arrayList.add(Integer.valueOf(i3));
                    if (format.width <= 0 || format.height <= 0 || physicalDisplaySize.x <= 0 || physicalDisplaySize.y <= 0) {
                        point = physicalDisplaySize;
                        i2 = size;
                    } else {
                        point = physicalDisplaySize;
                        i2 = size;
                        Point maxVideoSizeInViewport = DefaultTrackSelector.getMaxVideoSizeInViewport(true, physicalDisplaySize.x, physicalDisplaySize.y, format.width, format.height);
                        int i5 = format.width * format.height;
                        if (format.width >= ((int) (maxVideoSizeInViewport.x * 0.98f)) && format.height >= ((int) (maxVideoSizeInViewport.y * 0.98f)) && i5 < i4) {
                            i4 = i5;
                        }
                    }
                } else {
                    point = physicalDisplaySize;
                    i2 = size;
                    String str = "";
                    if (iRendererSupportsFormat == 0) {
                        str = "FORMAT_UNSUPPORTED_TYPE";
                    } else if (iRendererSupportsFormat == 1) {
                        str = "FORMAT_UNSUPPORTED_SUBTYPE";
                    } else if (iRendererSupportsFormat == 2) {
                        str = "FORMAT_UNSUPPORTED_DRM";
                    } else if (iRendererSupportsFormat == 3) {
                        str = "FORMAT_EXCEEDS_CAPABILITIES";
                    }
                    i = 2;
                    try {
                        Object[] objArr = new Object[2];
                        objArr[0] = str;
                        objArr[1] = format.toString();
                        arrayList2.add(String.format("rendererSupportsFormatResult=%s, Format=%s", objArr));
                    } catch (MediaCodecUtil.DecoderQueryException e) {
                        e = e;
                        Object[] objArr2 = new Object[i];
                        objArr2[0] = dashManifest.fbManifestIdentifier;
                        objArr2[1] = e.toString();
                        fallbackWarningCallback.logWarning(String.format("manifestId=%s, exception=%s", objArr2));
                        return null;
                    }
                }
                i3++;
                physicalDisplaySize = point;
                size = i2;
                z2 = false;
            }
            if (i4 != Integer.MAX_VALUE) {
                for (int size2 = arrayList.size() - 1; size2 >= 0; size2--) {
                    int pixelCount = list.get(((Integer) arrayList.get(size2)).intValue()).format.getPixelCount();
                    if (pixelCount == -1 || pixelCount > i4) {
                        arrayList.remove(size2);
                    }
                }
            }
            if (arrayList.isEmpty()) {
                i = 2;
                Object[] objArr3 = new Object[2];
                objArr3[0] = dashManifest.fbManifestIdentifier;
                objArr3[1] = arrayList2.toString();
                fallbackWarningCallback.logWarning(String.format("manifestId=%s, errors=%s", objArr3));
            }
            return com.google.android.exoplayer2.util.Util.toArray(arrayList);
        } catch (MediaCodecUtil.DecoderQueryException e2) {
            e = e2;
            i = 2;
        }
    }

    public static class ManifestParsingException extends Exception {
        /* JADX WARN: Illegal instructions before constructor call */
        public ManifestParsingException(Uri uri, Exception exc) {
            String str;
            if (uri == null) {
                str = "URL: Unknown";
            } else {
                str = "URL: " + uri.toString();
            }
            super(str, exc instanceof ParserException ? (ParserException) exc : new ParserException(exc));
        }
    }

    public static long[] getManifestRange(DashManifest dashManifest) {
        long[] jArr = {-1, -1, -1};
        if (dashManifest == null) {
            return jArr;
        }
        try {
            int periodCount = dashManifest.getPeriodCount();
            Period period = dashManifest.getPeriod(0);
            int i = periodCount - 1;
            Period period2 = dashManifest.getPeriod(i);
            Representation representation = period.adaptationSets.get(period.getAdaptationSetIndex(2)).representations.get(0);
            Representation representation2 = period2.adaptationSets.get(period2.getAdaptationSetIndex(2)).representations.get(0);
            if ((representation instanceof Representation.MultiSegmentRepresentation) && (representation2 instanceof Representation.MultiSegmentRepresentation)) {
                Representation.MultiSegmentRepresentation multiSegmentRepresentation = (Representation.MultiSegmentRepresentation) representation;
                Representation.MultiSegmentRepresentation multiSegmentRepresentation2 = (Representation.MultiSegmentRepresentation) representation2;
                int i2 = (int) multiSegmentRepresentation.segmentBase.startNumber;
                long segmentCount = (multiSegmentRepresentation2.getSegmentCount(dashManifest.getPeriodDurationUs(i)) + i2) - 1;
                return new long[]{multiSegmentRepresentation.getTimeUs(i2) / 1000, (multiSegmentRepresentation2.getTimeUs(segmentCount) + multiSegmentRepresentation2.getDurationUs(segmentCount, -9223372036854775807L)) / 1000, (r0 - i2) + 1};
            }
            return jArr;
        } catch (Exception e) {
            Log.w("DashManifestHelper2", "Could not get segment range from manifest", e);
            return jArr;
        }
    }
}
