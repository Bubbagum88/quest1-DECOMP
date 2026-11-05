package com.oculus.vrsrewind;

import android.media.MediaCodec;
import android.media.MediaFormat;
import android.media.MediaMuxer;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.os.VrsRewindImageConfig;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.concurrent.CountDownLatch;

/* loaded from: classes2.dex */
public class VrsRewindFrameProcessor extends MediaCodec.Callback {
    private static final String TAG = "VrsRewindFrameProcessor";
    private CountDownLatch mBuffersExhausted;
    private VrsRewindImagePlayback mImagePlayback;
    private MediaMuxer mMuxer;
    private int mStreamIndex;
    private int mTrackIndex;
    private boolean mMuxerStarted = false;
    private VrsFrameContainer mFrameContainer = new VrsFrameContainer();

    public VrsRewindFrameProcessor(File file, CountDownLatch countDownLatch, int i, VrsRewindImagePlayback vrsRewindImagePlayback) throws RemoteException, IOException {
        this.mStreamIndex = i;
        this.mImagePlayback = vrsRewindImagePlayback;
        this.mImagePlayback.registerReplayCallback(this.mFrameContainer);
        this.mBuffersExhausted = countDownLatch;
        this.mMuxer = new MediaMuxer(new FileOutputStream(file).getFD(), 0);
    }

    public VrsRewindImageConfig getImageConfig(int i) throws RemoteException {
        return this.mImagePlayback.getImageConfig(i);
    }

    @Override // android.media.MediaCodec.Callback
    public void onInputBufferAvailable(MediaCodec mediaCodec, int i) throws MediaCodec.CryptoException {
        ByteBuffer inputBuffer = mediaCodec.getInputBuffer(i);
        int nextFrameIndex = this.mFrameContainer.getNextFrameIndex();
        try {
            if (nextFrameIndex < this.mImagePlayback.getImageCount(this.mStreamIndex)) {
                this.mImagePlayback.getImageAtIndex(this.mStreamIndex, nextFrameIndex);
                VrsFrame lastFrame = this.mFrameContainer.getLastFrame();
                inputBuffer.clear();
                inputBuffer.put(lastFrame.getBytes());
                mediaCodec.queueInputBuffer(i, 0, lastFrame.getBytes().length, lastFrame.getTimestampUs(), 0);
            } else {
                mediaCodec.queueInputBuffer(i, 0, 0, 0L, 4);
            }
        } catch (RemoteException e) {
            Log.e(TAG, "Error occured when retrieving next VRS frame: ", e);
        }
    }

    @Override // android.media.MediaCodec.Callback
    public void onOutputBufferAvailable(MediaCodec mediaCodec, int i, MediaCodec.BufferInfo bufferInfo) {
        if (bufferInfo.flags == 4) {
            mediaCodec.releaseOutputBuffer(i, false);
            this.mBuffersExhausted.countDown();
            return;
        }
        ByteBuffer outputBuffer = mediaCodec.getOutputBuffer(i);
        if ((bufferInfo.flags & 2) != 0) {
            Log.d(TAG, "ignoring BUFFER_FLAG_CODEC_CONFIG");
            bufferInfo.size = 0;
        }
        if (bufferInfo.size != 0) {
            if (!this.mMuxerStarted) {
                throw new RuntimeException("Muxer is not started");
            }
            outputBuffer.position(bufferInfo.offset);
            outputBuffer.limit(bufferInfo.offset + bufferInfo.size);
            this.mMuxer.writeSampleData(this.mTrackIndex, outputBuffer, bufferInfo);
        }
        mediaCodec.releaseOutputBuffer(i, false);
    }

    @Override // android.media.MediaCodec.Callback
    public void onError(MediaCodec mediaCodec, MediaCodec.CodecException codecException) {
        Log.e(TAG, "Error occured: ", codecException);
    }

    @Override // android.media.MediaCodec.Callback
    public void onOutputFormatChanged(MediaCodec mediaCodec, MediaFormat mediaFormat) {
        Log.d(TAG, "Output format changed: " + mediaFormat.toString());
        startMuxer(mediaFormat);
    }

    public void release() {
        Log.d(TAG, "Releasing muxer objects");
        MediaMuxer mediaMuxer = this.mMuxer;
        if (mediaMuxer != null) {
            mediaMuxer.stop();
            this.mMuxer.release();
            this.mMuxer = null;
        }
    }

    private void startMuxer(MediaFormat mediaFormat) {
        if (this.mMuxerStarted) {
            throw new RuntimeException("Format changed twice");
        }
        this.mTrackIndex = this.mMuxer.addTrack(mediaFormat);
        this.mMuxer.start();
        this.mMuxerStarted = true;
    }
}
