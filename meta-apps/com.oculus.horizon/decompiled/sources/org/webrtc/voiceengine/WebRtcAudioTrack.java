package org.webrtc.voiceengine;

import android.annotation.TargetApi;
import android.content.Context;
import android.media.AudioManager;
import android.media.AudioTrack;
import java.nio.ByteBuffer;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C08540qd;
import org.webrtc.Logging;

/* loaded from: classes2.dex */
public class WebRtcAudioTrack {
    public static final int BITS_PER_SAMPLE = 16;
    public static final int BUFFERS_PER_SECOND = 100;
    public static final int CALLBACK_BUFFER_SIZE_MS = 10;
    public static final boolean DEBUG = false;
    public static final int STREAM_TYPE = 3;
    public static final String TAG = "WebRtcAudioTrack";
    public final AudioManager audioManager;
    public ByteBuffer byteBuffer;
    public final Context context;
    public final long nativeAudioTrack;
    public AudioTrack audioTrack = null;
    public AudioTrackThread audioThread = null;

    public class AudioTrackThread extends Thread {
        public volatile boolean keepAlive;

        @TargetApi(21)
        private int writeOnLollipop(AudioTrack audioTrack, ByteBuffer byteBuffer, int i) {
            return audioTrack.write(byteBuffer, i, 0);
        }

        public void joinThread() {
            this.keepAlive = false;
            while (isAlive()) {
                try {
                    join();
                } catch (InterruptedException unused) {
                }
            }
        }

        public AudioTrackThread(String str) {
            super(str);
            this.keepAlive = true;
        }

        @Override // java.lang.Thread, java.lang.Runnable
        public void run() throws IllegalStateException {
            Logging.d(WebRtcAudioTrack.TAG, C003303x.A02("AudioTrackThread", WebRtcAudioUtils.getThreadInfo()));
            try {
                WebRtcAudioTrack.this.audioTrack.play();
                WebRtcAudioTrack.assertTrue(AnonymousClass000.A1R(WebRtcAudioTrack.this.audioTrack.getPlayState(), 3));
                int iCapacity = WebRtcAudioTrack.this.byteBuffer.capacity();
                while (this.keepAlive) {
                    WebRtcAudioTrack webRtcAudioTrack = WebRtcAudioTrack.this;
                    webRtcAudioTrack.nativeGetPlayoutData(iCapacity, webRtcAudioTrack.nativeAudioTrack);
                    WebRtcAudioTrack.assertTrue(iCapacity <= WebRtcAudioTrack.this.byteBuffer.remaining());
                    WebRtcAudioTrack webRtcAudioTrack2 = WebRtcAudioTrack.this;
                    int iWrite = webRtcAudioTrack2.audioTrack.write(webRtcAudioTrack2.byteBuffer, iCapacity, 0);
                    if (iWrite != iCapacity) {
                        Logging.e(WebRtcAudioTrack.TAG, C003303x.A00(iWrite, "AudioTrack.write failed: "));
                        if (iWrite == -3) {
                            this.keepAlive = false;
                        }
                    }
                    WebRtcAudioTrack.this.byteBuffer.rewind();
                }
                try {
                    WebRtcAudioTrack.this.audioTrack.stop();
                } catch (IllegalStateException e) {
                    Logging.e(WebRtcAudioTrack.TAG, C003303x.A02("AudioTrack.stop failed: ", e.getMessage()));
                }
                WebRtcAudioTrack.assertTrue(WebRtcAudioTrack.this.audioTrack.getPlayState() == 1);
                WebRtcAudioTrack.this.audioTrack.flush();
            } catch (IllegalStateException e2) {
                Logging.e(WebRtcAudioTrack.TAG, C003303x.A02("AudioTrack.play failed: ", e2.getMessage()));
            }
        }

        private int writePreLollipop(AudioTrack audioTrack, ByteBuffer byteBuffer, int i) {
            return audioTrack.write(byteBuffer.array(), byteBuffer.arrayOffset(), i);
        }
    }

    private native void nativeCacheDirectBufferAddress(ByteBuffer byteBuffer, long j);

    /* JADX INFO: Access modifiers changed from: private */
    public native void nativeGetPlayoutData(int i, long j);

    public static void assertTrue(boolean z) {
        if (!z) {
            throw AnonymousClass000.A0G("Expected condition to be true");
        }
    }

    private int getStreamMaxVolume() {
        Logging.d(TAG, "getStreamMaxVolume");
        assertTrue(AnonymousClass000.A1V(this.audioManager));
        return this.audioManager.getStreamMaxVolume(3);
    }

    private int getStreamVolume() {
        Logging.d(TAG, "getStreamVolume");
        assertTrue(AnonymousClass000.A1V(this.audioManager));
        return this.audioManager.getStreamVolume(3);
    }

    private void initPlayout(int i, int i2) {
        Logging.d(TAG, C003303x.A0A("initPlayout(sampleRate=", ", channels=", ")", i, i2));
        ByteBuffer byteBufferAllocateDirect = ByteBuffer.allocateDirect((i2 << 1) * (i / 100));
        this.byteBuffer = byteBufferAllocateDirect;
        C08540qd.A14(byteBufferAllocateDirect.capacity(), "byteBuffer.capacity: ", TAG);
        nativeCacheDirectBufferAddress(this.byteBuffer, this.nativeAudioTrack);
        int minBufferSize = AudioTrack.getMinBufferSize(i, 4, 2);
        C08540qd.A14(minBufferSize, "AudioTrack.getMinBufferSize: ", TAG);
        assertTrue(AnonymousClass000.A1W(this.audioTrack));
        assertTrue(AnonymousClass000.A1S(this.byteBuffer.capacity(), minBufferSize));
        try {
            AudioTrack audioTrack = new AudioTrack(3, i, 4, 2, minBufferSize, 1);
            this.audioTrack = audioTrack;
            assertTrue(AnonymousClass000.A1R(audioTrack.getState(), 1));
            assertTrue(AnonymousClass000.A1R(this.audioTrack.getPlayState(), 1));
            assertTrue(this.audioTrack.getStreamType() == 3);
            C08540qd.A14(this.audioTrack.getStreamType(), "AudioTrack stream type: ", TAG);
        } catch (IllegalArgumentException e) {
            Logging.d(TAG, e.getMessage());
        }
    }

    @TargetApi(21)
    private boolean isVolumeFixed() {
        return this.audioManager.isVolumeFixed();
    }

    private boolean setStreamVolume(int i) {
        Logging.d(TAG, C003303x.A06("setStreamVolume(", ")", i));
        assertTrue(AnonymousClass000.A1V(this.audioManager));
        if (this.audioManager.isVolumeFixed()) {
            Logging.e(TAG, "The device implements a fixed volume policy.");
            return false;
        }
        this.audioManager.setStreamVolume(3, i, 0);
        return true;
    }

    private boolean startPlayout() {
        Logging.d(TAG, "startPlayout");
        assertTrue(AnonymousClass000.A1V(this.audioTrack));
        assertTrue(this.audioThread == null);
        AudioTrackThread audioTrackThread = new AudioTrackThread("AudioTrackJavaThread");
        this.audioThread = audioTrackThread;
        audioTrackThread.start();
        return true;
    }

    private boolean stopPlayout() {
        Logging.d(TAG, "stopPlayout");
        assertTrue(AnonymousClass000.A1V(this.audioThread));
        this.audioThread.joinThread();
        this.audioThread = null;
        AudioTrack audioTrack = this.audioTrack;
        if (audioTrack != null) {
            audioTrack.release();
            this.audioTrack = null;
        }
        return true;
    }

    public WebRtcAudioTrack(Context context, long j) {
        Logging.d(TAG, C003303x.A02("ctor", WebRtcAudioUtils.getThreadInfo()));
        this.context = context;
        this.nativeAudioTrack = j;
        this.audioManager = (AudioManager) context.getSystemService("audio");
    }
}
