package com.oculus.video;

import android.content.Context;
import android.graphics.SurfaceTexture;
import android.opengl.GLES30;
import android.util.Log;
import android.view.Surface;
import java.util.ArrayList;
import java.util.Iterator;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;
import org.json.JSONException;

/* loaded from: classes.dex */
public class OculusVideoPlayer {
    private static final String TAG = "OculusVideoPlayer";
    private EventListener currentEventListener;
    private volatile int currentPlayerState;
    private final ArrayList<OESTextureCopier> discardedTextureCopiers = new ArrayList<>();
    private long instancePtr;
    private long jniVideoSurfaceToReload;
    private boolean needReloadCopyVideoSurface;
    private OesSurfaceManager videoSurfaceManager;

    public interface EventListener {
    }

    private static native long nativeCreateInstance(Context context, OculusVideoPlayer oculusVideoPlayer);

    private static native void nativeDestroyInstance(long j);

    private native long nativeGetBufferedPosition(long j);

    private native float nativeGetComputedFrameRate(long j);

    private native boolean nativeGetDisableAnalyticsVideoSourceRedaction(long j);

    private native long nativeGetEpochTimePosition(long j);

    private native float nativeGetPlaybackSpeed(long j);

    private native long nativeGetPosition(long j);

    private native int nativeGetState(long j);

    private native float nativeGetVolume(long j);

    private native boolean nativeIsAudioVirtualizationEnabled(long j);

    private native boolean nativeIsPlaybackBuffering(long j);

    private native void nativeOnRender(long j, double d);

    private native boolean nativePauseVideo(long j);

    private native boolean nativeResumeVideo(long j);

    private native void nativeSetAudioVirtualizationEnabled(long j, boolean z);

    private native void nativeSetDisableAnalyticsVideoSourceRedaction(long j, boolean z);

    private native boolean nativeSetJniVideoSurface(long j, long j2);

    private native boolean nativeSetPlaybackSpeed(long j, float f);

    private native boolean nativeSetPosition(long j, int i);

    private native boolean nativeSetVolume(long j, float f);

    private native boolean nativeStartVideo(long j, String str);

    private native boolean nativeStopVideo(long j);

    private native void nativeUpdateFrame(long j, double d, float f, float f2, float f3, float f4, float f5, float f6, float f7);

    void onAnalyticsEvent(String str) {
    }

    void onFrameSizeChanged(int i, int i2, float f, int i3, int i4, int i5, int i6) {
    }

    void onPlayerSelected() {
    }

    void onVideoReset(String str) {
    }

    void onVideoUpdated(String str, int i) {
    }

    public OculusVideoPlayer(Context context) {
        this.instancePtr = nativeCreateInstance(context, this);
    }

    public long getInstancePtr() {
        return this.instancePtr;
    }

    public void release() {
        clearVideoSurface();
        nativeDestroyInstance(this.instancePtr);
        this.instancePtr = 0L;
    }

    public void finalize() {
        release();
    }

    public void setEventListener(EventListener eventListener) {
        this.currentEventListener = eventListener;
    }

    void onStateChanged(int i, int i2) {
        this.currentPlayerState = i;
        if (i != 0 || i2 == 0) {
            return;
        }
        reloadVideoSurfaceOnPlayerClose();
    }

    public boolean loadJniVideoSurface(long j) {
        this.jniVideoSurfaceToReload = 0L;
        if (this.currentPlayerState == 0) {
            return nativeSetJniVideoSurface(this.instancePtr, j);
        }
        this.jniVideoSurfaceToReload = j;
        this.needReloadCopyVideoSurface = false;
        return true;
    }

    public void updateFrame(float f, float f2, float f3, float f4, float f5, float f6, float f7) {
        long j = this.instancePtr;
        double dNanoTime = System.nanoTime();
        Double.isNaN(dNanoTime);
        nativeUpdateFrame(j, dNanoTime * 1.0E-9d, f, f2, f3, f4, f5, f6, f7);
    }

    public void updateJniVideoSurface() {
        long j = this.instancePtr;
        double dNanoTime = System.nanoTime();
        Double.isNaN(dNanoTime);
        nativeOnRender(j, dNanoTime * 1.0E-9d);
    }

    public boolean startVideo(Video video) {
        return video != null && nativeStartVideo(this.instancePtr, video.toString());
    }

    public boolean stopVideo() {
        return nativeStopVideo(this.instancePtr);
    }

    public boolean pauseVideo() {
        return nativePauseVideo(this.instancePtr);
    }

    public boolean resumeVideo() {
        return nativeResumeVideo(this.instancePtr);
    }

    public long getPosition() {
        return nativeGetPosition(this.instancePtr);
    }

    public boolean setPosition(int i) {
        return nativeSetPosition(this.instancePtr, i);
    }

    public boolean isPlaybackBuffering() {
        return nativeIsPlaybackBuffering(this.instancePtr);
    }

    public float getComputedFrameRate() {
        return nativeGetComputedFrameRate(this.instancePtr);
    }

    public float getVolume() {
        return nativeGetVolume(this.instancePtr);
    }

    public boolean setVolume(float f) {
        return nativeSetVolume(this.instancePtr, f);
    }

    public float getPlaybackSpeed() {
        return nativeGetPlaybackSpeed(this.instancePtr);
    }

    public boolean setPlaybackSpeed(float f) {
        return nativeSetPlaybackSpeed(this.instancePtr, f);
    }

    public long getEpochTimePosition() {
        return nativeGetEpochTimePosition(this.instancePtr);
    }

    public long getBufferedPosition() {
        return nativeGetBufferedPosition(this.instancePtr);
    }

    public int getState() {
        return nativeGetState(this.instancePtr);
    }

    public boolean isAudioVirtualizationEnabled() {
        return nativeIsAudioVirtualizationEnabled(this.instancePtr);
    }

    public void setAudioVirtualizationEnabled(boolean z) {
        nativeSetAudioVirtualizationEnabled(this.instancePtr, z);
    }

    public boolean getDisableAnalyticsVideoSourceRedaction() {
        return nativeGetDisableAnalyticsVideoSourceRedaction(this.instancePtr);
    }

    public void setDisableAnalyticsVideoSourceRedaction(boolean z) {
        nativeSetDisableAnalyticsVideoSourceRedaction(this.instancePtr, z);
    }

    public boolean startVideoJson(String str) {
        Video video;
        try {
            video = new Video(str);
        } catch (JSONException e) {
            Log.d(TAG, "No video created");
            Log.d(TAG, Log.getStackTraceString(e));
            video = null;
        }
        return startVideo(video);
    }

    public synchronized boolean loadVideoSurface() {
        try {
            if (this.currentPlayerState == 0) {
                releaseVideoSurfaceManager();
                this.videoSurfaceManager = new OesSurfaceManager();
                this.needReloadCopyVideoSurface = false;
            } else {
                this.jniVideoSurfaceToReload = 0L;
                this.needReloadCopyVideoSurface = true;
            }
        } catch (Exception unused) {
            return false;
        }
        return true;
    }

    public synchronized boolean clearVideoSurface() {
        try {
            if (this.currentPlayerState == 0) {
                releaseVideoSurfaceManager();
            }
        } catch (Exception unused) {
            return false;
        }
        return true;
    }

    public synchronized void updateVideoTexture(int i, int i2, int i3, boolean z) {
        if (this.videoSurfaceManager != null) {
            OesSurfaceManager oesSurfaceManager = this.videoSurfaceManager;
            oesSurfaceManager.mCopyTargetTexture = i;
            oesSurfaceManager.mCopyTargetWidth = i2;
            oesSurfaceManager.mCopyTargetHeight = i3;
            oesSurfaceManager.mCopyTargetCreateMipmap = z;
            long j = this.instancePtr;
            double dNanoTime = System.nanoTime();
            Double.isNaN(dNanoTime);
            nativeOnRender(j, dNanoTime * 1.0E-9d);
        }
    }

    public synchronized void executeTextureCopy() {
        if (this.videoSurfaceManager != null) {
            OesSurfaceManager oesSurfaceManager = this.videoSurfaceManager;
            if (oesSurfaceManager.mOesSurfaceTexture != null && oesSurfaceManager.mCopyTargetTexture != 0 && oesSurfaceManager.mCopyTargetWidth != 0 && oesSurfaceManager.mCopyTargetHeight != 0) {
                Iterator it = OculusVideoPlayer.this.discardedTextureCopiers.iterator();
                while (it.hasNext()) {
                    OESTextureCopier oESTextureCopier = (OESTextureCopier) it.next();
                    oESTextureCopier.releaseFrameBuffer();
                    if (oESTextureCopier.mOesTexture != 0) {
                        GLES30.glDeleteTextures(1, new int[]{oESTextureCopier.mOesTexture}, 0);
                        oESTextureCopier.mOesTexture = 0;
                    }
                    if (oESTextureCopier.mUnitSquareArray != 0) {
                        GLES30.glDeleteVertexArrays(1, new int[]{oESTextureCopier.mUnitSquareArray}, 0);
                        oESTextureCopier.mOesTexture = 0;
                    }
                    if (oESTextureCopier.mUnitSquareBuffers != null) {
                        GLES30.glDeleteBuffers(oESTextureCopier.mUnitSquareBuffers.length, oESTextureCopier.mUnitSquareBuffers, 0);
                        oESTextureCopier.mUnitSquareBuffers = null;
                    }
                    GLES30.glDeleteProgram(oESTextureCopier.mProgram);
                }
                OculusVideoPlayer.this.discardedTextureCopiers.clear();
                if (oesSurfaceManager.mOesTextureCopier == null) {
                    oesSurfaceManager.mOesTextureCopier = new OESTextureCopier();
                    Log.d(TAG, "oesTextureID=" + oesSurfaceManager.mOesTextureCopier.mOesTexture);
                    oesSurfaceManager.mOesSurfaceTexture.attachToGLContext(oesSurfaceManager.mOesTextureCopier.mOesTexture);
                }
                oesSurfaceManager.mOesSurfaceTexture.updateTexImage();
                long timestamp = oesSurfaceManager.mOesSurfaceTexture.getTimestamp();
                OESTextureCopier oESTextureCopier2 = oesSurfaceManager.mOesTextureCopier;
                int i = oesSurfaceManager.mCopyTargetTexture;
                int i2 = oesSurfaceManager.mCopyTargetWidth;
                int i3 = oesSurfaceManager.mCopyTargetHeight;
                boolean z = oesSurfaceManager.mCopyTargetCreateMipmap;
                if (i != 0) {
                    if (i != oESTextureCopier2.mTargetTexture) {
                        oESTextureCopier2.mTargetTexture = i;
                        oESTextureCopier2.releaseFrameBuffer();
                        if (oESTextureCopier2.mTargetTexture != 0) {
                            int[] iArr = new int[1];
                            GLES30.glGenFramebuffers(1, iArr, 0);
                            oESTextureCopier2.mFrameBuffer = iArr[0];
                            GLES30.glBindFramebuffer(36160, oESTextureCopier2.mFrameBuffer);
                            OESTextureCopier.checkGlError("glBindFramebuffer mFrameBuffer");
                            GLES30.glFramebufferTexture2D(36160, 36064, 3553, oESTextureCopier2.mTargetTexture, 0);
                            OESTextureCopier.checkGlError("glFramebufferTexture2D mTargetTexture");
                            GLES30.glBindFramebuffer(36160, 0);
                        }
                        oESTextureCopier2.mLastFrameTimestampNs = -1L;
                    }
                    if (oESTextureCopier2.mLastFrameTimestampNs != timestamp) {
                        oESTextureCopier2.mLastFrameTimestampNs = timestamp;
                        if (oESTextureCopier2.mFrameBuffer != 0) {
                            OESTextureCopier.checkGlError("onDrawFrame start");
                            GLES30.glBindFramebuffer(36160, oESTextureCopier2.mFrameBuffer);
                            OESTextureCopier.checkGlError("glBindFramebuffer mFrameBuffer");
                            GLES30.glInvalidateFramebuffer(36160, 1, new int[]{36064}, 0);
                            OESTextureCopier.checkGlError("glInvalidateFramebuffer mFrameBuffer");
                            GLES30.glViewport(0, 0, i2, i3);
                            GLES30.glScissor(0, 0, i2, i3);
                            GLES30.glClearColor(0.0f, 1.0f, 0.0f, 1.0f);
                            GLES30.glClear(iWnnEngine.CorrectType.CORRECT_ZEN_ON);
                            GLES30.glActiveTexture(33984);
                            GLES30.glBindTexture(36197, oESTextureCopier2.mOesTexture);
                            OESTextureCopier.checkGlError("glBindTexture mOesTexture");
                            GLES30.glUseProgram(oESTextureCopier2.mProgram);
                            OESTextureCopier.checkGlError("glUseProgram");
                            GLES30.glBindVertexArray(oESTextureCopier2.mUnitSquareArray);
                            OESTextureCopier.checkGlError("glBindVertexArray mUnitSquareArray");
                            GLES30.glDrawArrays(4, 0, 6);
                            OESTextureCopier.checkGlError("glDrawArrays");
                            GLES30.glBindVertexArray(0);
                            GLES30.glActiveTexture(33984);
                            GLES30.glBindTexture(36197, 0);
                            GLES30.glBindFramebuffer(36160, 0);
                            GLES30.glUseProgram(0);
                            if (z) {
                                GLES30.glActiveTexture(33984);
                                GLES30.glBindTexture(3553, oESTextureCopier2.mTargetTexture);
                                GLES30.glGenerateMipmap(3553);
                                GLES30.glBindTexture(3553, 0);
                            }
                            GLES30.glFlush();
                        }
                    }
                }
            }
        }
    }

    private synchronized void releaseVideoSurfaceManager() {
        if (this.videoSurfaceManager != null) {
            OesSurfaceManager oesSurfaceManager = this.videoSurfaceManager;
            oesSurfaceManager.nativeSetVideoSurface(OculusVideoPlayer.this.instancePtr, null);
            oesSurfaceManager.mOesSurface.release();
            oesSurfaceManager.mOesSurface = null;
            oesSurfaceManager.mOesSurfaceTexture.release();
            oesSurfaceManager.mOesSurfaceTexture = null;
            if (oesSurfaceManager.mOesTextureCopier != null) {
                OculusVideoPlayer.this.discardedTextureCopiers.add(oesSurfaceManager.mOesTextureCopier);
            }
            oesSurfaceManager.mOesTextureCopier = null;
            this.videoSurfaceManager = null;
        }
    }

    private synchronized void reloadVideoSurfaceOnPlayerClose() {
        releaseVideoSurfaceManager();
        if (this.jniVideoSurfaceToReload != 0) {
            loadJniVideoSurface(this.jniVideoSurfaceToReload);
        } else {
            if (this.needReloadCopyVideoSurface) {
                loadVideoSurface();
            }
        }
    }

    class OesSurfaceManager {
        boolean mCopyTargetCreateMipmap;
        int mCopyTargetHeight;
        int mCopyTargetTexture;
        int mCopyTargetWidth;
        Surface mOesSurface;
        SurfaceTexture mOesSurfaceTexture = new SurfaceTexture(0);
        OESTextureCopier mOesTextureCopier;

        native boolean nativeSetVideoSurface(long j, Surface surface);

        public OesSurfaceManager() {
            this.mOesSurfaceTexture.detachFromGLContext();
            this.mOesSurface = new Surface(this.mOesSurfaceTexture);
            if (!nativeSetVideoSurface(OculusVideoPlayer.this.instancePtr, this.mOesSurface)) {
                throw new RuntimeException("OesSurfaceManager creation failed");
            }
        }
    }
}
