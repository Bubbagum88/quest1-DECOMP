package com.oculus.localmedia;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.Matrix;
import android.media.MediaCodec;
import android.media.MediaExtractor;
import android.media.MediaFormat;
import android.media.MediaMetadataRetriever;
import android.media.MediaMuxer;
import android.media.MediaScannerConnection;
import android.net.Uri;
import android.provider.MediaStore;
import android.util.Base64;
import android.util.Log;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileOutputStream;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.HashMap;

/* loaded from: classes.dex */
public class MediaUtils {
    public static final String TAG = "MediaUtils";
    private static final int THUMBNAIL_WIDTH = 40;

    public static class MediaEditResult {
        String dstFilePath;
        String error;

        public MediaEditResult(String str, String str2) {
            this.error = str;
            this.dstFilePath = str2;
        }

        public String getError() {
            return this.error;
        }

        public String getDstFilePath() {
            return this.dstFilePath;
        }
    }

    private static String getNextAvailableFilename(String str, String str2) {
        String substring = str.substring(0, str.lastIndexOf(46));
        int i = 1;
        while (true) {
            int i2 = i + 1;
            String format = String.format("%s(%d).%s", substring, Integer.valueOf(i), str2);
            if (!new File(format).exists()) {
                return format;
            }
            i = i2;
        }
    }

    public static ArrayList getKeyFrameTimestamps(String str) throws Exception {
        Uri parse = Uri.parse(str);
        MediaExtractor mediaExtractor = new MediaExtractor();
        mediaExtractor.setDataSource(parse.getPath());
        ArrayList arrayList = new ArrayList();
        int trackCount = mediaExtractor.getTrackCount();
        int i = 0;
        while (true) {
            if (i >= trackCount) {
                break;
            }
            if (mediaExtractor.getTrackFormat(i).getString("mime").startsWith("video/")) {
                mediaExtractor.selectTrack(i);
                break;
            }
            i++;
        }
        long j = -1;
        while (mediaExtractor.getSampleTime() != j && mediaExtractor.getSampleTime() != -1) {
            j = mediaExtractor.getSampleTime();
            if ((mediaExtractor.getSampleFlags() & 1) > 0) {
                arrayList.add(Long.valueOf(j / 1000));
                Log.d(TAG, "Keyframe obtained at time: " + Long.toString(j));
            }
            mediaExtractor.seekTo(1000 + j, 1);
        }
        return arrayList;
    }

    public static String getThumbnail(String str, int i) throws Exception {
        Uri parse = Uri.parse(str);
        MediaMetadataRetriever mediaMetadataRetriever = new MediaMetadataRetriever();
        mediaMetadataRetriever.setDataSource(parse.getPath());
        Bitmap createScaledBitmap = Bitmap.createScaledBitmap(mediaMetadataRetriever.getFrameAtTime(i * 1000, 2), THUMBNAIL_WIDTH, THUMBNAIL_WIDTH, true);
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        createScaledBitmap.compress(Bitmap.CompressFormat.PNG, 100, byteArrayOutputStream);
        byte[] byteArray = byteArrayOutputStream.toByteArray();
        mediaMetadataRetriever.release();
        return Base64.encodeToString(byteArray, 0);
    }

    public static MediaEditResult cropImage(String str, int i, int i2, int i3, int i4, int i5, Context context) throws Exception {
        String message;
        Uri parse = Uri.parse(str);
        String nextAvailableFilename = getNextAvailableFilename(parse.getPath(), "jpg");
        try {
            Bitmap bitmap = MediaStore.Images.Media.getBitmap(context.getContentResolver(), parse);
            Matrix matrix = new Matrix();
            matrix.postRotate(i5);
            Bitmap.createBitmap(bitmap, i, i2, i3, i4, matrix, true).compress(Bitmap.CompressFormat.JPEG, 100, new FileOutputStream(nextAvailableFilename));
            message = "";
        } catch (Exception e) {
            message = e.getMessage();
        }
        if (message == "") {
            MediaScannerConnection.scanFile(context, new String[]{nextAvailableFilename}, null, new MediaScannerConnection.OnScanCompletedListener() { // from class: com.oculus.localmedia.MediaUtils.1
                @Override // android.media.MediaScannerConnection.OnScanCompletedListener
                public void onScanCompleted(String str2, Uri uri) {
                }
            });
        }
        return new MediaEditResult(message, nextAvailableFilename);
    }

    public static MediaEditResult trimVideo(String str, int i, int i2, Context context) throws Exception {
        String message;
        int integer;
        Uri parse = Uri.parse(str);
        String nextAvailableFilename = getNextAvailableFilename(parse.getPath(), "mp4");
        try {
            Log.d(TAG, "Trimming: " + parse.getPath());
            Log.d(TAG, "From " + Integer.toString(i) + "to" + Integer.toString(i2));
            MediaExtractor mediaExtractor = new MediaExtractor();
            MediaExtractor mediaExtractor2 = new MediaExtractor();
            mediaExtractor.setDataSource(parse.getPath());
            mediaExtractor2.setDataSource(parse.getPath());
            int trackCount = mediaExtractor.getTrackCount();
            MediaMuxer mediaMuxer = new MediaMuxer(nextAvailableFilename, 0);
            HashMap hashMap = new HashMap(trackCount);
            int i3 = 0;
            int i4 = -1;
            while (i3 < trackCount) {
                MediaFormat trackFormat = mediaExtractor.getTrackFormat(i3);
                String string = trackFormat.getString("mime");
                int i5 = trackCount;
                Log.d(TAG, "Processed track with format " + string);
                mediaExtractor.selectTrack(i3);
                hashMap.put(Integer.valueOf(i3), Integer.valueOf(mediaMuxer.addTrack(trackFormat)));
                if (trackFormat.containsKey("max-input-size") && (integer = trackFormat.getInteger("max-input-size")) > i4) {
                    i4 = integer;
                }
                if (string.startsWith("video/")) {
                    mediaExtractor2.selectTrack(i3);
                }
                i3++;
                trackCount = i5;
            }
            if (i4 < 0) {
                i4 = ApkUpdateInfoContract.UPDATE_TYPE_FULL;
            }
            if (i > 0) {
                mediaExtractor2.seekTo(i * 1000, 2);
                mediaExtractor.seekTo(mediaExtractor2.getSampleTime(), 2);
            }
            ByteBuffer allocate = ByteBuffer.allocate(i4);
            MediaCodec.BufferInfo bufferInfo = new MediaCodec.BufferInfo();
            try {
                try {
                    mediaMuxer.start();
                    while (true) {
                        bufferInfo.offset = 0;
                        bufferInfo.size = mediaExtractor.readSampleData(allocate, 0);
                        if (bufferInfo.size < 0) {
                            Log.d(TAG, "Saw input EOS.");
                            bufferInfo.size = 0;
                            break;
                        }
                        bufferInfo.presentationTimeUs = mediaExtractor.getSampleTime();
                        if (i2 > 0 && bufferInfo.presentationTimeUs > i2 * 1000) {
                            Log.d(TAG, "The current sample is over the trim end time.");
                            break;
                        }
                        bufferInfo.flags = mediaExtractor.getSampleFlags();
                        mediaMuxer.writeSampleData(((Integer) hashMap.get(Integer.valueOf(mediaExtractor.getSampleTrackIndex()))).intValue(), allocate, bufferInfo);
                        mediaExtractor.advance();
                    }
                    mediaMuxer.stop();
                    message = "";
                } catch (IllegalStateException e) {
                    message = e.getMessage();
                    Log.e(TAG, "The source video file is malformed", e);
                    mediaMuxer.release();
                }
            } finally {
                mediaMuxer.release();
            }
        } catch (Exception e2) {
            message = e2.getMessage();
            Log.e(TAG, "Error trimming video file", e2);
        }
        Log.d(TAG, "Trimming finished");
        if (message == "") {
            MediaScannerConnection.scanFile(context, new String[]{nextAvailableFilename}, null, new MediaScannerConnection.OnScanCompletedListener() { // from class: com.oculus.localmedia.MediaUtils.2
                @Override // android.media.MediaScannerConnection.OnScanCompletedListener
                public void onScanCompleted(String str2, Uri uri) {
                }
            });
        }
        return new MediaEditResult(message, nextAvailableFilename);
    }
}
