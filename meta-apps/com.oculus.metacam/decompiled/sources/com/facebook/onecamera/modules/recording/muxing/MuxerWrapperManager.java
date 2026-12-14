package com.facebook.onecamera.modules.recording.muxing;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;
import org.webrtc.EglBase14Impl;

@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MuxerWrapperManager {
    public static final String TAG = "MuxerWrapperManager";
    public long mFirstAudioEncodedPTSInUs;
    public long mFirstVideoEncodedPTSInUs;
    public long mLastAudioEncodedPTSInUs;
    public long mLastVideoEncodedPTSInUs;
    public final List<MuxerWrapper> mMuxerWrappers;
    public double mSlowdownMultiplier;

    @Nullable
    public ByteBuffer silentBuffer;

    public MuxerWrapperManager(List<MuxerWrapper> list) {
        ArrayList arrayList = new ArrayList();
        this.mMuxerWrappers = arrayList;
        this.mSlowdownMultiplier = 1.0d;
        arrayList.addAll(list);
        this.mFirstAudioEncodedPTSInUs = -1L;
        this.mLastAudioEncodedPTSInUs = -1L;
        this.mFirstVideoEncodedPTSInUs = -1L;
        this.mLastVideoEncodedPTSInUs = -1L;
    }

    public static boolean dispatchWritingVideoToMuxerWrappers(MuxerWrapperManager muxerWrapperManager, ByteBuffer byteBuffer, MediaCodec.BufferInfo bufferInfo) throws IOException, InterruptedException {
        boolean z;
        boolean z2 = true;
        for (DefaultMuxerWrapper defaultMuxerWrapper : muxerWrapperManager.mMuxerWrappers) {
            if (!defaultMuxerWrapper.mIsStarted) {
                DefaultMuxerWrapper.syncAudioAndVideo(defaultMuxerWrapper);
                DefaultMuxerWrapper.addTracksAndStartMuxer(defaultMuxerWrapper);
                if (!defaultMuxerWrapper.mIsStarted) {
                    z = false;
                    z2 &= z;
                }
            }
            defaultMuxerWrapper.mMuxer.writeVideoSampleData(byteBuffer, bufferInfo);
            z = true;
            z2 &= z;
        }
        return z2;
    }

    public static long getNumberOfUsAudioWritten(MuxerWrapperManager muxerWrapperManager) {
        if (muxerWrapperManager.mLastAudioEncodedPTSInUs != -1) {
            if (muxerWrapperManager.mFirstAudioEncodedPTSInUs != -1) {
                return (long) ((r4 - r1) * muxerWrapperManager.mSlowdownMultiplier);
            }
        }
        return -1L;
    }

    public static long getNumberOfUsVideoWritten(MuxerWrapperManager muxerWrapperManager) {
        if (muxerWrapperManager.mLastVideoEncodedPTSInUs != -1) {
            if (muxerWrapperManager.mFirstVideoEncodedPTSInUs != -1) {
                return (long) ((r4 - r1) * muxerWrapperManager.mSlowdownMultiplier);
            }
        }
        return -1L;
    }
}
