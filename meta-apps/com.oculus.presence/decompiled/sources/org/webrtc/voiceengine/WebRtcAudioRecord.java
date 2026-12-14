package org.webrtc.voiceengine;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00170Hu;
import android.app.ActivityManager;
import android.media.AudioFormat;
import android.media.AudioRecord;
import android.os.Build;
import android.os.Process;
import java.nio.ByteBuffer;
import java.util.Arrays;
import org.webrtc.Logging;
import org.webrtc.ThreadUtils;

/* loaded from: classes.dex */
public class WebRtcAudioRecord {
    public static final long AUDIO_RECORD_THREAD_JOIN_TIMEOUT_MS = 2000;
    public static final int BITS_PER_SAMPLE = 16;
    public static final int BUFFERS_PER_SECOND = 100;
    public static final int BUFFER_SIZE_FACTOR = 2;
    public static final int CALLBACK_BUFFER_SIZE_MS = 10;
    public static final boolean DEBUG = false;
    public static final String TAG = "WebRtcAudioRecord";
    public static WebRtcAudioRecordSamplesReadyCallback audioSamplesReadyCallback;
    public static WebRtcAudioRecordErrorCallback errorCallback;
    public static volatile boolean microphoneMute;
    public AudioRecord audioRecord;
    public AudioRecordThread audioThread;
    public ByteBuffer byteBuffer;
    public WebRtcAudioEffects effects;
    public byte[] emptyBytes;
    public final long nativeAudioRecord;
    public static final int DEFAULT_AUDIO_SOURCE = 7;
    public static int audioSource = 7;

    public enum AudioRecordStartErrorCode {
        AUDIO_RECORD_START_EXCEPTION,
        AUDIO_RECORD_START_STATE_MISMATCH
    }

    public class AudioRecordThread extends Thread {
        public volatile boolean keepAlive;

        public AudioRecordThread(String str) {
            super(str);
            this.keepAlive = true;
        }

        @Override // java.lang.Thread, java.lang.Runnable
        public void run() {
            Process.setThreadPriority(-19);
            Logging.d(WebRtcAudioRecord.TAG, AnonymousClass000.A0k(WebRtcAudioUtils.getThreadInfo(), AnonymousClass000.A0n("AudioRecordThread")));
            WebRtcAudioRecord.assertTrue(AnonymousClass000.A1V(WebRtcAudioRecord.this.audioRecord.getRecordingState(), 3));
            System.nanoTime();
            while (this.keepAlive) {
                WebRtcAudioRecord webRtcAudioRecord = WebRtcAudioRecord.this;
                AudioRecord audioRecord = webRtcAudioRecord.audioRecord;
                ByteBuffer byteBuffer = webRtcAudioRecord.byteBuffer;
                int read = audioRecord.read(byteBuffer, byteBuffer.capacity());
                if (read == WebRtcAudioRecord.this.byteBuffer.capacity()) {
                    if (WebRtcAudioRecord.microphoneMute) {
                        WebRtcAudioRecord.this.byteBuffer.clear();
                        WebRtcAudioRecord webRtcAudioRecord2 = WebRtcAudioRecord.this;
                        webRtcAudioRecord2.byteBuffer.put(webRtcAudioRecord2.emptyBytes);
                    }
                    if (this.keepAlive) {
                        WebRtcAudioRecord webRtcAudioRecord3 = WebRtcAudioRecord.this;
                        webRtcAudioRecord3.nativeDataIsRecorded(read, webRtcAudioRecord3.nativeAudioRecord);
                    }
                    if (WebRtcAudioRecord.audioSamplesReadyCallback != null) {
                        WebRtcAudioRecord.audioSamplesReadyCallback.onWebRtcAudioRecordSamplesReady(new AudioSamples(WebRtcAudioRecord.this.audioRecord, Arrays.copyOf(WebRtcAudioRecord.this.byteBuffer.array(), WebRtcAudioRecord.this.byteBuffer.capacity())));
                    }
                } else {
                    String A0S = AnonymousClass003.A0S(AnonymousClass000.A0n("AudioRecord.read failed: "), read);
                    Logging.e(WebRtcAudioRecord.TAG, A0S);
                    if (read == -3) {
                        this.keepAlive = false;
                        WebRtcAudioRecord.this.reportWebRtcAudioRecordError(A0S);
                    }
                }
            }
            try {
                AudioRecord audioRecord2 = WebRtcAudioRecord.this.audioRecord;
                if (audioRecord2 != null) {
                    audioRecord2.stop();
                }
            } catch (IllegalStateException e) {
                Logging.e(WebRtcAudioRecord.TAG, C00170Hu.A0G("AudioRecord.stop failed: ", e));
            }
        }

        public void stopThread() {
            Logging.d(WebRtcAudioRecord.TAG, "stopThread");
            this.keepAlive = false;
        }
    }

    public interface WebRtcAudioRecordErrorCallback {
        void onWebRtcAudioRecordError(String str);

        void onWebRtcAudioRecordInitError(String str);

        void onWebRtcAudioRecordStartError(AudioRecordStartErrorCode audioRecordStartErrorCode, String str);
    }

    public interface WebRtcAudioRecordSamplesReadyCallback {
        void onWebRtcAudioRecordSamplesReady(AudioSamples audioSamples);
    }

    private int channelCountToConfiguration(int i) {
        return i == 1 ? 16 : 12;
    }

    public static int getDefaultAudioSource() {
        return 7;
    }

    private native void nativeCacheDirectBufferAddress(ByteBuffer byteBuffer, long j);

    /* JADX INFO: Access modifiers changed from: private */
    public native void nativeDataIsRecorded(int i, long j);

    private native void nativeReportWebRtcAudioRecordError(String str, long j);

    private native void nativeReportWebRtcAudioRecordInitError(String str, long j);

    private native void nativeReportWebRtcAudioRecordStartError(String str, String str2, long j);

    public class AudioSamples {
        public final int audioFormat;
        public final int channelCount;
        public final byte[] data;
        public final int sampleRate;

        public AudioSamples(AudioRecord audioRecord, byte[] bArr) {
            this.audioFormat = audioRecord.getAudioFormat();
            this.channelCount = audioRecord.getChannelCount();
            this.sampleRate = audioRecord.getSampleRate();
            this.data = bArr;
        }

        public int getAudioFormat() {
            return this.audioFormat;
        }

        public int getChannelCount() {
            return this.channelCount;
        }

        public byte[] getData() {
            return this.data;
        }

        public int getSampleRate() {
            return this.sampleRate;
        }
    }

    public static void assertTrue(boolean z) {
        if (!z) {
            throw AnonymousClass003.A0M("Expected condition to be true");
        }
    }

    public static AudioRecord createAudioRecordOnLowerThanM(int i, int i2, int i3, int i4, int i5) {
        Logging.d(TAG, "createAudioRecordOnLowerThanM");
        return new AudioRecord(i, i2, i3, i4, i5);
    }

    public static AudioRecord createAudioRecordOnMOrHigher(int i, int i2, int i3, int i4, int i5, boolean z) {
        Logging.d(TAG, "createAudioRecordOnMOrHigher");
        AudioRecord.Builder builder = new AudioRecord.Builder();
        builder.setAudioSource(i).setAudioFormat(new AudioFormat.Builder().setEncoding(i4).setSampleRate(i2).setChannelMask(i3).build()).setBufferSizeInBytes(i5);
        if (Build.VERSION.SDK_INT >= 30 && z) {
            Logging.d(TAG, "setPrivacySensitive true");
            builder.setPrivacySensitive(true);
        }
        return builder.build();
    }

    private boolean enableBuiltInAEC(boolean z) {
        StringBuilder A0o = AnonymousClass000.A0o("enableBuiltInAEC(");
        A0o.append(z);
        Logging.d(TAG, AnonymousClass000.A0l(A0o, ')'));
        WebRtcAudioEffects webRtcAudioEffects = this.effects;
        if (webRtcAudioEffects != null) {
            return webRtcAudioEffects.setAEC(z);
        }
        Logging.e(TAG, "Built-in AEC is not supported on this platform");
        return false;
    }

    private boolean enableBuiltInNS(boolean z) {
        StringBuilder A0o = AnonymousClass000.A0o("enableBuiltInNS(");
        A0o.append(z);
        Logging.d(TAG, AnonymousClass000.A0l(A0o, ')'));
        WebRtcAudioEffects webRtcAudioEffects = this.effects;
        if (webRtcAudioEffects != null) {
            return webRtcAudioEffects.setNS(z);
        }
        Logging.e(TAG, "Built-in NS is not supported on this platform");
        return false;
    }

    private int getAudioSessionId() {
        return this.audioRecord.getAudioSessionId();
    }

    private int initRecording(int i, int i2, boolean z, boolean z2, boolean z3) {
        String A0S;
        String A0G;
        AudioRecord createAudioRecordOnMOrHigher;
        StringBuilder A0o = AnonymousClass000.A0o("initRecording(sampleRate=");
        A0o.append(i);
        A0o.append(", channels=");
        A0o.append(i2);
        A0o.append(", useBuilder=");
        A0o.append(z);
        A0o.append(", setPrivacySensitive=");
        A0o.append(z2);
        Logging.d(TAG, AnonymousClass000.A0k(")", A0o));
        if (this.audioRecord != null) {
            A0S = "InitRecording called twice without StopRecording.";
        } else if (Build.VERSION.SDK_INT < 31 || !z3 || isCurrentProcessForegrounded()) {
            int i3 = i / 100;
            ByteBuffer allocateDirect = ByteBuffer.allocateDirect((i2 << 1) * i3);
            this.byteBuffer = allocateDirect;
            Logging.d(TAG, AnonymousClass003.A0S(AnonymousClass000.A0n("byteBuffer.capacity: "), allocateDirect.capacity()));
            this.emptyBytes = new byte[this.byteBuffer.capacity()];
            nativeCacheDirectBufferAddress(this.byteBuffer, this.nativeAudioRecord);
            int i4 = i2 == 1 ? 16 : 12;
            int minBufferSize = AudioRecord.getMinBufferSize(i, i4, 2);
            if (minBufferSize != -1 && minBufferSize != -2) {
                Logging.d(TAG, AnonymousClass003.A0S(AnonymousClass000.A0n("AudioRecord.getMinBufferSize: "), minBufferSize));
                int max = Math.max(minBufferSize << 1, this.byteBuffer.capacity());
                Logging.d(TAG, AnonymousClass003.A0S(AnonymousClass000.A0n("bufferSizeInBytes: "), max));
                try {
                    if (z) {
                        createAudioRecordOnMOrHigher = createAudioRecordOnMOrHigher(audioSource, i, i4, 2, max, z2);
                        this.audioRecord = createAudioRecordOnMOrHigher;
                    } else {
                        createAudioRecordOnMOrHigher = createAudioRecordOnLowerThanM(audioSource, i, i4, 2, max);
                        this.audioRecord = createAudioRecordOnMOrHigher;
                    }
                } catch (IllegalArgumentException | UnsupportedOperationException e) {
                    A0G = C00170Hu.A0G("AudioRecord ctor error: ", e);
                }
                if (createAudioRecordOnMOrHigher == null || createAudioRecordOnMOrHigher.getState() != 1) {
                    A0G = "Failed to create a new AudioRecord instance";
                    reportWebRtcAudioRecordInitError(A0G);
                    releaseAudioResources();
                    return -1;
                }
                WebRtcAudioEffects webRtcAudioEffects = this.effects;
                if (webRtcAudioEffects != null) {
                    webRtcAudioEffects.enable(this.audioRecord.getAudioSessionId());
                }
                logMainParameters();
                logMainParametersExtended();
                return i3;
            }
            A0S = AnonymousClass003.A0S(AnonymousClass000.A0n("AudioRecord.getMinBufferSize failed: "), minBufferSize);
        } else {
            A0S = "InitRecording not called in foreground";
        }
        reportWebRtcAudioRecordInitError(A0S);
        return -1;
    }

    public static boolean isCurrentProcessForegrounded() {
        ActivityManager.RunningAppProcessInfo runningAppProcessInfo = new ActivityManager.RunningAppProcessInfo();
        ActivityManager.getMyMemoryState(runningAppProcessInfo);
        return AnonymousClass000.A1V(runningAppProcessInfo.importance, 100);
    }

    private void logMainParameters() {
        StringBuilder A0o = AnonymousClass000.A0o("AudioRecord: session ID: ");
        A0o.append(this.audioRecord.getAudioSessionId());
        A0o.append(", channels: ");
        A0o.append(this.audioRecord.getChannelCount());
        A0o.append(", sample rate: ");
        Logging.d(TAG, AnonymousClass003.A0S(A0o, this.audioRecord.getSampleRate()));
    }

    private void logMainParametersExtended() {
        Logging.d(TAG, AnonymousClass003.A0S(AnonymousClass000.A0n("AudioRecord: buffer size in frames: "), this.audioRecord.getBufferSizeInFrames()));
    }

    private void releaseAudioResources() {
        Logging.d(TAG, "releaseAudioResources");
        AudioRecord audioRecord = this.audioRecord;
        if (audioRecord != null) {
            audioRecord.release();
            this.audioRecord = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void reportWebRtcAudioRecordError(String str) {
        Logging.e(TAG, AnonymousClass000.A0k(str, AnonymousClass000.A0n("Run-time recording error: ")));
        WebRtcAudioUtils.logAudioState(TAG);
        nativeReportWebRtcAudioRecordError(AnonymousClass000.A0k(str, AnonymousClass000.A0n("Run-time recording error: ")), this.nativeAudioRecord);
        WebRtcAudioRecordErrorCallback webRtcAudioRecordErrorCallback = errorCallback;
        if (webRtcAudioRecordErrorCallback != null) {
            webRtcAudioRecordErrorCallback.onWebRtcAudioRecordError(str);
        }
    }

    private void reportWebRtcAudioRecordInitError(String str) {
        Logging.e(TAG, AnonymousClass000.A0k(str, AnonymousClass000.A0n("Init recording error: ")));
        WebRtcAudioUtils.logAudioState(TAG);
        nativeReportWebRtcAudioRecordInitError(AnonymousClass000.A0k(str, AnonymousClass000.A0n("Init recording error: ")), this.nativeAudioRecord);
        WebRtcAudioRecordErrorCallback webRtcAudioRecordErrorCallback = errorCallback;
        if (webRtcAudioRecordErrorCallback != null) {
            webRtcAudioRecordErrorCallback.onWebRtcAudioRecordInitError(str);
        }
    }

    private void reportWebRtcAudioRecordStartError(AudioRecordStartErrorCode audioRecordStartErrorCode, String str) {
        StringBuilder A0m = AnonymousClass000.A0m(audioRecordStartErrorCode, "Start recording error: ");
        A0m.append(". ");
        Logging.e(TAG, AnonymousClass000.A0k(str, A0m));
        WebRtcAudioUtils.logAudioState(TAG);
        nativeReportWebRtcAudioRecordStartError(audioRecordStartErrorCode.toString(), AnonymousClass000.A0k(str, AnonymousClass000.A0n("Start recording error: ")), this.nativeAudioRecord);
        WebRtcAudioRecordErrorCallback webRtcAudioRecordErrorCallback = errorCallback;
        if (webRtcAudioRecordErrorCallback != null) {
            webRtcAudioRecordErrorCallback.onWebRtcAudioRecordStartError(audioRecordStartErrorCode, str);
        }
    }

    public static synchronized void setAudioSource(int i) {
        synchronized (WebRtcAudioRecord.class) {
            int i2 = audioSource;
            StringBuilder A0n = AnonymousClass000.A0n("Audio source is changed from: ");
            A0n.append(i2);
            Logging.w(TAG, AnonymousClass001.A0x(" to ", A0n, i));
            audioSource = i;
        }
    }

    public static void setErrorCallback(WebRtcAudioRecordErrorCallback webRtcAudioRecordErrorCallback) {
        Logging.d(TAG, "Set error callback");
        errorCallback = webRtcAudioRecordErrorCallback;
    }

    public static void setMicrophoneMute(boolean z) {
        StringBuilder A0o = AnonymousClass000.A0o("setMicrophoneMute(");
        A0o.append(z);
        Logging.w(TAG, AnonymousClass000.A0k(")", A0o));
        microphoneMute = z;
    }

    public static void setOnAudioSamplesReady(WebRtcAudioRecordSamplesReadyCallback webRtcAudioRecordSamplesReadyCallback) {
        audioSamplesReadyCallback = webRtcAudioRecordSamplesReadyCallback;
    }

    private boolean startRecording() {
        Logging.d(TAG, "startRecording");
        assertTrue(AnonymousClass000.A1X(this.audioRecord));
        assertTrue(AnonymousClass001.A1Y(this.audioThread));
        try {
            this.audioRecord.startRecording();
            if (this.audioRecord.getRecordingState() != 3) {
                reportWebRtcAudioRecordStartError(AudioRecordStartErrorCode.AUDIO_RECORD_START_STATE_MISMATCH, AnonymousClass003.A0S(AnonymousClass000.A0n("AudioRecord.startRecording failed - incorrect state :"), this.audioRecord.getRecordingState()));
                return false;
            }
            AudioRecordThread audioRecordThread = new AudioRecordThread("AudioRecordJavaThread");
            this.audioThread = audioRecordThread;
            audioRecordThread.start();
            return true;
        } catch (IllegalStateException e) {
            reportWebRtcAudioRecordStartError(AudioRecordStartErrorCode.AUDIO_RECORD_START_EXCEPTION, C00170Hu.A0G("AudioRecord.startRecording failed: ", e));
            return false;
        }
    }

    private boolean stopRecording() {
        Logging.d(TAG, "stopRecording");
        AudioRecordThread audioRecordThread = this.audioThread;
        if (audioRecordThread != null) {
            audioRecordThread.stopThread();
            if (!ThreadUtils.joinUninterruptibly(this.audioThread, 2000L)) {
                Logging.e(TAG, "Join of AudioRecordJavaThread timed out");
                WebRtcAudioUtils.logAudioState(TAG);
            }
            this.audioThread = null;
        }
        WebRtcAudioEffects webRtcAudioEffects = this.effects;
        if (webRtcAudioEffects != null) {
            webRtcAudioEffects.release();
        }
        releaseAudioResources();
        return true;
    }

    public WebRtcAudioRecord(long j) {
        Logging.d(TAG, AnonymousClass000.A0k(WebRtcAudioUtils.getThreadInfo(), AnonymousClass000.A0n("ctor")));
        this.nativeAudioRecord = j;
        this.effects = new WebRtcAudioEffects();
    }
}
