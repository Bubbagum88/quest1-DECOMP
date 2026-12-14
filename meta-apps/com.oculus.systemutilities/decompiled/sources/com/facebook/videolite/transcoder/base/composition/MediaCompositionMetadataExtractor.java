package com.facebook.videolite.transcoder.base.composition;

import android.net.Uri;
import android.os.Build;
import android.os.Trace;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.transcoder.base.MediaMetadata;
import com.facebook.videolite.transcoder.base.MediaMetadataExtractor;
import com.facebook.videolite.transcoder.base.TrackType;
import com.facebook.videolite.util.Util;
import java.io.File;
import java.io.IOException;
import java.net.URL;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaCompositionMetadataExtractor {
    private static MediaMetadata getMediaMetaData(MediaMetadataExtractor mediaMetadataExtractor, MediaMetadataExtractor mediaMetadataExtractor2, MediaComposition mediaComposition, TrackType trackType, boolean z) throws IOException {
        MediaMetadata extractMediaMetadataUrl$22b614b;
        HashMap<Integer, MediaTrackComposition> allTracks = mediaComposition.getAllTracks(trackType);
        allTracks.getClass();
        int size = allTracks.size();
        int i = -1;
        MediaMetadata mediaMetadata = null;
        for (int i2 = 0; i2 < size; i2++) {
            List<MediaTrackSegment> segments = mediaComposition.getSegments(trackType, i2);
            segments.getClass();
            MediaTrackSegment mediaTrackSegment = segments.get(0);
            MediaMetadataExtractor mediaMetadataExtractor3 = mediaTrackSegment.isPhoto() ? mediaMetadataExtractor : mediaMetadataExtractor2;
            Util.assertTrue((mediaTrackSegment.mSourceFile == null && mediaTrackSegment.mUrl == null) ? false : true, "file and url is null");
            if (mediaTrackSegment.mSourceFile != null) {
                Uri.fromFile(new File(mediaTrackSegment.mSourceFile.getCanonicalPath()));
                extractMediaMetadataUrl$22b614b = mediaMetadataExtractor3.extractMediaMetadata$570505cd();
            } else {
                Util.nonNull(mediaTrackSegment.mUrl);
                extractMediaMetadataUrl$22b614b = mediaMetadataExtractor3.extractMediaMetadataUrl$22b614b();
            }
            if (extractMediaMetadataUrl$22b614b != null) {
                int min = Math.min(extractMediaMetadataUrl$22b614b.widthPx, extractMediaMetadataUrl$22b614b.heightPx);
                if (min > i) {
                    mediaMetadata = extractMediaMetadataUrl$22b614b;
                    i = min;
                }
                if (!z) {
                    break;
                }
            }
        }
        mediaMetadata.getClass();
        return mediaMetadata;
    }

    private static void populateMediaMetadataMap(MediaComposition mediaComposition, HashMap<TrackType, HashMap<Integer, List<MediaMetadata>>> hashMap, TrackType trackType, MediaMetadataExtractor mediaMetadataExtractor, MediaMetadataExtractor mediaMetadataExtractor2) throws IOException {
        HashMap<Integer, MediaTrackComposition> allTracks = mediaComposition.getAllTracks(trackType);
        if (allTracks == null) {
            return;
        }
        HashMap<Integer, List<MediaMetadata>> hashMap2 = new HashMap<>();
        hashMap.put(trackType, hashMap2);
        for (Map.Entry<Integer, MediaTrackComposition> entry : allTracks.entrySet()) {
            ArrayList arrayList = new ArrayList();
            hashMap2.put(entry.getKey(), arrayList);
            for (MediaTrackSegment mediaTrackSegment : entry.getValue().getSegments()) {
                File file = mediaTrackSegment.mSourceFile;
                URL url = mediaTrackSegment.mUrl;
                if (mediaTrackSegment.isPhoto()) {
                    Util.assertTrue(file != null, null);
                    Uri.fromFile((File) Util.nonNull(file));
                    arrayList.add(mediaMetadataExtractor.extractMediaMetadata$570505cd());
                } else if (file != null) {
                    Uri.fromFile(file);
                    arrayList.add(mediaMetadataExtractor2.extractMediaMetadata$570505cd());
                } else if (url != null) {
                    arrayList.add(mediaMetadataExtractor2.extractMediaMetadataUrl$22b614b());
                }
            }
        }
    }

    public static MediaMetadata extractVideoMetadata(MediaComposition mediaComposition, MediaMetadataExtractor mediaMetadataExtractor, MediaMetadataExtractor mediaMetadataExtractor2, boolean z, boolean z2, boolean z3) throws IOException {
        TrackType trackType;
        MediaMetadata mediaMetaData;
        if (Build.VERSION.SDK_INT >= 18) {
            Trace.beginSection("MediaCompositionMetadataExtractor.extractVideoMetadata");
        }
        if (mediaComposition.getAllTracks(TrackType.VIDEO) != null) {
            trackType = TrackType.VIDEO;
        } else {
            trackType = TrackType.AUDIO;
        }
        HashMap<Integer, MediaTrackComposition> allTracks = mediaComposition.getAllTracks(trackType);
        int size = allTracks == null ? 0 : allTracks.size();
        long j = -1;
        for (int i = 0; i < size; i++) {
            MediaTrackComposition track = mediaComposition.getTrack(trackType, i);
            if (track == null) {
                throw new IOException("No track available for " + trackType.name());
            }
            j = Math.max(j, track.mStartAtTimeUs + MediaCompositionUtil.getTrackDurationUs(mediaComposition.getTrack(trackType, i), mediaMetadataExtractor2));
        }
        HashMap hashMap = new HashMap();
        populateMediaMetadataMap(mediaComposition, hashMap, TrackType.VIDEO, mediaMetadataExtractor, mediaMetadataExtractor2);
        populateMediaMetadataMap(mediaComposition, hashMap, TrackType.AUDIO, mediaMetadataExtractor, mediaMetadataExtractor2);
        if (trackType == TrackType.AUDIO) {
            mediaMetaData = (hashMap.get(TrackType.AUDIO) == null || ((HashMap) hashMap.get(TrackType.AUDIO)).get(0) == null) ? null : (MediaMetadata) ((List) ((HashMap) hashMap.get(TrackType.AUDIO)).get(0)).get(0);
        } else {
            mediaMetaData = getMediaMetaData(mediaMetadataExtractor, mediaMetadataExtractor2, mediaComposition, trackType, z);
        }
        Long valueOf = z2 ? Long.valueOf(MediaCompositionUtil.getAggregatedFileSizeInBytes(mediaMetadataExtractor, mediaMetadataExtractor2, mediaComposition, trackType, z3)) : null;
        mediaMetaData.getClass();
        MediaMetadata mediaMetadata = mediaMetaData;
        long longValue = valueOf != null ? valueOf.longValue() : mediaMetadata.fileSizeBytes;
        MediaMetadata mediaMetadata2 = new MediaMetadata(j / 1000, mediaMetadata.widthPx, mediaMetadata.heightPx, mediaMetadata.rotationAngle, mediaMetadata.colorTransfer, (((8 * longValue) * 1000) * 1000) / j, longValue, mediaMetadata.audioTrackBitRate, mediaMetadata.sphericalMetadata, mediaMetadata.copyright, mediaMetadata.location, mediaMetadata.date, mediaMetadata.codecType, mediaMetadata.audioCodecType, false, mediaMetadata.composer, hashMap);
        if (Build.VERSION.SDK_INT >= 18) {
            Trace.endSection();
        }
        return mediaMetadata2;
    }
}
