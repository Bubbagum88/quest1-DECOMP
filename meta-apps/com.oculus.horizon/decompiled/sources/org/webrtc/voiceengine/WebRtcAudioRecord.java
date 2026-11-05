package org.webrtc.voiceengine;

import android.content.Context;
import android.media.AudioRecord;
import android.os.Process;
import java.nio.ByteBuffer;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import org.webrtc.Logging;

/* loaded from: classes2.dex */
public class WebRtcAudioRecord {
    public static final int BITS_PER_SAMPLE = 16;
    public static final int BUFFERS_PER_SECOND = 100;
    public static final int BUFFER_SIZE_FACTOR = 2;
    public static final int CALLBACK_BUFFER_SIZE_MS = 10;
    public static final boolean DEBUG = false;
    public static final String TAG = "WebRtcAudioRecord";
    public AudioRecord audioRecord = null;
    public AudioRecordThread audioThread = null;
    public ByteBuffer byteBuffer;
    public final Context context;
    public WebRtcAudioEffects effects;
    public final long nativeAudioRecord;

    public class AudioRecordThread extends Thread {
        public volatile boolean keepAlive;

        public void joinThread() {
            this.keepAlive = false;
            while (isAlive()) {
                try {
                    join();
                } catch (InterruptedException unused) {
                }
            }
        }

        public AudioRecordThread(String str) {
            super(str);
            this.keepAlive = true;
        }

        @Override // java.lang.Thread, java.lang.Runnable
        public void run() throws IllegalStateException, SecurityException, IllegalArgumentException {
            Process.setThreadPriority(-19);
            Logging.d(WebRtcAudioRecord.TAG, C003303x.A02("AudioRecordThread", WebRtcAudioUtils.getThreadInfo()));
            WebRtcAudioRecord.assertTrue(AnonymousClass000.A1R(WebRtcAudioRecord.this.audioRecord.getRecordingState(), 3));
            System.nanoTime();
            while (this.keepAlive) {
                WebRtcAudioRecord webRtcAudioRecord = WebRtcAudioRecord.this;
                AudioRecord audioRecord = webRtcAudioRecord.audioRecord;
                ByteBuffer byteBuffer = webRtcAudioRecord.byteBuffer;
                int i = audioRecord.read(byteBuffer, byteBuffer.capacity());
                if (i == WebRtcAudioRecord.this.byteBuffer.capacity()) {
                    WebRtcAudioRecord webRtcAudioRecord2 = WebRtcAudioRecord.this;
                    webRtcAudioRecord2.nativeDataIsRecorded(i, webRtcAudioRecord2.nativeAudioRecord);
                } else {
                    Logging.e(WebRtcAudioRecord.TAG, C003303x.A00(i, "AudioRecord.read failed: "));
                    if (i == -3) {
                        this.keepAlive = false;
                    }
                }
            }
            try {
                WebRtcAudioRecord.this.audioRecord.stop();
            } catch (IllegalStateException e) {
                Logging.e(WebRtcAudioRecord.TAG, C003303x.A02("AudioRecord.stop failed: ", e.getMessage()));
            }
        }
    }

    private native void nativeCacheDirectBufferAddress(ByteBuffer byteBuffer, long j);

    /* JADX INFO: Access modifiers changed from: private */
    public native void nativeDataIsRecorded(int i, long j);

    public static void assertTrue(boolean z) {
        if (!z) {
            throw AnonymousClass000.A0G("Expected condition to be true");
        }
    }

    private boolean enableBuiltInAEC(boolean z) {
        StringBuilder sbA0f = AnonymousClass000.A0f("enableBuiltInAEC(");
        sbA0f.append(z);
        Logging.d(TAG, C08520qb.A0l(sbA0f));
        WebRtcAudioEffects webRtcAudioEffects = this.effects;
        if (webRtcAudioEffects != null) {
            return webRtcAudioEffects.setAEC(z);
        }
        Logging.e(TAG, "Built-in AEC is not supported on this platform");
        return false;
    }

    private boolean enableBuiltInAGC(boolean z) {
        StringBuilder sbA0f = AnonymousClass000.A0f("enableBuiltInAGC(");
        sbA0f.append(z);
        Logging.d(TAG, C08520qb.A0l(sbA0f));
        WebRtcAudioEffects webRtcAudioEffects = this.effects;
        if (webRtcAudioEffects != null) {
            return webRtcAudioEffects.setAGC(z);
        }
        Logging.e(TAG, "Built-in AGC is not supported on this platform");
        return false;
    }

    private boolean enableBuiltInNS(boolean z) {
        StringBuilder sbA0f = AnonymousClass000.A0f("enableBuiltInNS(");
        sbA0f.append(z);
        Logging.d(TAG, C08520qb.A0l(sbA0f));
        WebRtcAudioEffects webRtcAudioEffects = this.effects;
        if (webRtcAudioEffects != null) {
            return webRtcAudioEffects.setNS(z);
        }
        Logging.e(TAG, "Built-in NS is not supported on this platform");
        return false;
    }

    private int initRecording(int i, int i2) {
        String strA00;
        Logging.d(TAG, C003303x.A0A("initRecording(sampleRate=", ", channels=", ")", i, i2));
        if (!WebRtcAudioUtils.hasPermission(this.context, "android.permission.RECORD_AUDIO")) {
            strA00 = "RECORD_AUDIO permission is missing";
        } else if (this.audioRecord != null) {
            strA00 = "InitRecording() called twice without StopRecording()";
        } else {
            int i3 = i / 100;
            ByteBuffer byteBufferAllocateDirect = ByteBuffer.allocateDirect((i2 << 1) * i3);
            this.byteBuffer = byteBufferAllocateDirect;
            C08540qd.A14(byteBufferAllocateDirect.capacity(), "byteBuffer.capacity: ", TAG);
            nativeCacheDirectBufferAddress(this.byteBuffer, this.nativeAudioRecord);
            int minBufferSize = AudioRecord.getMinBufferSize(i, 16, 2);
            if (minBufferSize == -1 || minBufferSize == -2) {
                strA00 = C003303x.A00(minBufferSize, "AudioRecord.getMinBufferSize failed: ");
            } else {
                C08540qd.A14(minBufferSize, "AudioRecord.getMinBufferSize: ", TAG);
                int iMax = Math.max(minBufferSize << 1, this.byteBuffer.capacity());
                C08540qd.A14(iMax, "bufferSizeInBytes: ", TAG);
                try {
                    AudioRecord audioRecord = new AudioRecord(7, i, 16, 2, iMax);
                    this.audioRecord = audioRecord;
                    if (audioRecord.getState() == 1) {
                        StringBuilder sbA0f = AnonymousClass000.A0f("AudioRecord session ID: ");
                        sbA0f.append(this.audioRecord.getAudioSessionId());
                        sbA0f.append(", audio format: ");
                        sbA0f.append(this.audioRecord.getAudioFormat());
                        sbA0f.append(", channels: ");
                        sbA0f.append(this.audioRecord.getChannelCount());
                        sbA0f.append(", sample rate: ");
                        Logging.d(TAG, C08530qc.A0n(sbA0f, this.audioRecord.getSampleRate()));
                        WebRtcAudioEffects webRtcAudioEffects = this.effects;
                        if (webRtcAudioEffects != null) {
                            webRtcAudioEffects.enable(this.audioRecord.getAudioSessionId());
                        }
                        return i3;
                    }
                    strA00 = "Failed to create a new AudioRecord instance";
                } catch (IllegalArgumentException e) {
                    Logging.e(TAG, e.getMessage());
                    return -1;
                }
            }
        }
        Logging.e(TAG, strA00);
        return -1;
    }

    private boolean startRecording() throws IllegalStateException {
        Logging.d(TAG, "startRecording");
        assertTrue(AnonymousClass000.A1V(this.audioRecord));
        assertTrue(AnonymousClass000.A1W(this.audioThread));
        try {
            this.audioRecord.startRecording();
            if (this.audioRecord.getRecordingState() != 3) {
                Logging.e(TAG, "AudioRecord.startRecording failed");
                return false;
            }
            AudioRecordThread audioRecordThread = new AudioRecordThread("AudioRecordJavaThread");
            this.audioThread = audioRecordThread;
            audioRecordThread.start();
            return true;
        } catch (IllegalStateException e) {
            Logging.e(TAG, C003303x.A02("AudioRecord.startRecording failed: ", e.getMessage()));
            return false;
        }
    }

    private boolean stopRecording() {
        Logging.d(TAG, "stopRecording");
        assertTrue(AnonymousClass000.A1V(this.audioThread));
        this.audioThread.joinThread();
        this.audioThread = null;
        WebRtcAudioEffects webRtcAudioEffects = this.effects;
        if (webRtcAudioEffects != null) {
            webRtcAudioEffects.release();
        }
        this.audioRecord.release();
        this.audioRecord = null;
        return true;
    }

    public WebRtcAudioRecord(Context context, long j) {
        this.effects = null;
        Logging.d(TAG, C003303x.A02("ctor", WebRtcAudioUtils.getThreadInfo()));
        this.context = context;
        this.nativeAudioRecord = j;
        this.effects = new WebRtcAudioEffects();
    }
}
