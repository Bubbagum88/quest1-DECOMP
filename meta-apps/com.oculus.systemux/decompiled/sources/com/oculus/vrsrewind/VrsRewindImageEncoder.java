package com.oculus.vrsrewind;

import android.media.MediaCodec;
import android.media.MediaCodecInfo;
import android.media.MediaCodecList;
import android.media.MediaCrypto;
import android.media.MediaFormat;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.RemoteException;
import android.util.Log;
import android.view.Surface;
import com.oculus.os.VrsRewindImageConfig;
import java.io.File;
import java.io.IOException;
import java.util.concurrent.CountDownLatch;

/* loaded from: classes2.dex */
public class VrsRewindImageEncoder {
    private static final int BIT_RATE = 2097152;
    private static final int IFRAME_INTERVAL = 0;
    private static final String MIME_TYPE = "video/avc";
    private static final String TAG = "VrsRewindImageEncoder";

    private static MediaCodecInfo selectCodec(String str) {
        int codecCount = MediaCodecList.getCodecCount();
        for (int i = 0; i < codecCount; i++) {
            MediaCodecInfo codecInfoAt = MediaCodecList.getCodecInfoAt(i);
            if (codecInfoAt.isEncoder()) {
                for (String str2 : codecInfoAt.getSupportedTypes()) {
                    if (str2.equalsIgnoreCase(str)) {
                        return codecInfoAt;
                    }
                }
            }
        }
        return null;
    }

    public static File encode(File file, int i, VrsRewindImagePlayback vrsRewindImagePlayback) throws InterruptedException, IOException, RemoteException {
        CountDownLatch countDownLatch = new CountDownLatch(1);
        VrsRewindFrameProcessor vrsRewindFrameProcessor = new VrsRewindFrameProcessor(file, countDownLatch, i, vrsRewindImagePlayback);
        MediaCodecInfo mediaCodecInfoSelectCodec = selectCodec(MIME_TYPE);
        MediaFormat mediaFormatCreateMediaFormat = createMediaFormat(vrsRewindFrameProcessor.getImageConfig(i));
        try {
            MediaCodec mediaCodecCreateByCodecName = MediaCodec.createByCodecName(mediaCodecInfoSelectCodec.getName());
            HandlerThread handlerThread = new HandlerThread("VrsRewindImageEncoder");
            handlerThread.start();
            mediaCodecCreateByCodecName.setCallback(vrsRewindFrameProcessor, new Handler(handlerThread.getLooper()));
            mediaCodecCreateByCodecName.configure(mediaFormatCreateMediaFormat, (Surface) null, (MediaCrypto) null, 1);
            Log.d(TAG, "Starting media codec...");
            mediaCodecCreateByCodecName.start();
            try {
                countDownLatch.await();
                handlerThread.quitSafely();
                handlerThread.join();
                mediaCodecCreateByCodecName.stop();
                mediaCodecCreateByCodecName.release();
                vrsRewindFrameProcessor.release();
                return file;
            } catch (InterruptedException e) {
                Log.e(TAG, "Encoder thread interrupted: ", e);
                throw e;
            }
        } catch (IOException e2) {
            Log.e(TAG, "Creating MediaCodec failed: ", e2);
            throw e2;
        }
    }

    private static MediaFormat createMediaFormat(VrsRewindImageConfig vrsRewindImageConfig) {
        int width = vrsRewindImageConfig.getWidth();
        int height = vrsRewindImageConfig.getHeight();
        int fps = vrsRewindImageConfig.getFps();
        Log.d(TAG, "Video width: " + width + ", height: " + height + ". Initial fps: " + fps + ". Bitrate: 2097152");
        MediaFormat mediaFormatCreateVideoFormat = MediaFormat.createVideoFormat(MIME_TYPE, width, height);
        mediaFormatCreateVideoFormat.setInteger("color-format", 2135033992);
        mediaFormatCreateVideoFormat.setInteger("bitrate", 2097152);
        mediaFormatCreateVideoFormat.setInteger("frame-rate", fps);
        mediaFormatCreateVideoFormat.setInteger("i-frame-interval", 0);
        return mediaFormatCreateVideoFormat;
    }
}
