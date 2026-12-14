package com.facebook.mediastreaming.opt.source.audio;

import android.annotation.TargetApi;
import android.media.AudioRecord;
import android.util.Pair;
import com.facebook.common.namedexecutors.NamedExecutors;
import com.facebook.common.time.MonotonicClock;
import com.facebook.debug.log.BLog;
import com.facebook.mediastreaming.core.MSLog;
import com.facebook.mediastreaming.opt.source.audio.AndroidAudioInput;
import com.facebook.soloader.SoLoader;
import java.nio.ByteBuffer;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.webrtc.EglBase14Impl;

@Metadata
@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
/* loaded from: classes.dex */
public class AndroidAudioRecorder implements AndroidAudioInput {

    @NotNull
    public static final Companion Companion = new Companion();

    @Nullable
    public Pair<AudioRecord, Integer> audioRecorderWithSize;
    public final int audioSource;
    public final int audioThreadPriority;
    public final int bufferSize;
    public final boolean enableStereo;

    @NotNull
    public final Executor executor;

    @Nullable
    public volatile AndroidAudioInputHost host;

    @NotNull
    public final AtomicBoolean isRecordingAudioData;

    @NotNull
    public final AtomicBoolean isStreamingAudioData;

    @NotNull
    public final MonotonicClock monotonicClock;

    @Nullable
    public ByteBuffer muteData;

    @NotNull
    public final AtomicBoolean muteOn;
    public final boolean retryOnRecorderPrepareFail;
    public final int sampleRate;
    public final int startRecordingRetries;

    @Nullable
    public Thread thread;

    @Nullable
    public final AndroidAudioInput.AndroidAudioInputVolumeListener volumeListener;

    @Metadata
    public interface AudioRecordingStoppedCallback {
        void execute();
    }

    @Metadata
    public static final class Companion {
    }

    @JvmStatic
    public static final native double calculateVolume(Object obj, int i);

    @Metadata
    public static final class AudioRecordStats {
        public long lastReadMillis;
        public boolean lastRetryStart;
        public long lastRetryStartMillis;

        @NotNull
        public final MonotonicClock monotonicClock;
        public long startMillis;

        public AudioRecordStats(@NotNull MonotonicClock monotonicClock) {
            Intrinsics.$WrCheckParameter_V1_4(monotonicClock, 1);
            this.monotonicClock = monotonicClock;
            reset();
        }

        public final void reset() {
            long now = this.monotonicClock.now();
            this.startMillis = now;
            this.lastReadMillis = now;
            this.lastRetryStartMillis = 0L;
        }
    }

    static {
        SoLoader.loadLibrary("mediastreaming");
    }

    public AndroidAudioRecorder(@NotNull MonotonicClock monotonicClock, int i, int i2, boolean z, int i3, int i4, @Nullable AndroidAudioInput.AndroidAudioInputVolumeListener androidAudioInputVolumeListener, boolean z2) {
        Intrinsics.$WrCheckParameter_V1_4(monotonicClock, 1);
        this.monotonicClock = monotonicClock;
        this.audioThreadPriority = i2;
        this.enableStereo = z;
        this.sampleRate = i3;
        this.audioSource = i4;
        this.volumeListener = androidAudioInputVolumeListener;
        this.retryOnRecorderPrepareFail = z2;
        this.bufferSize = 2048;
        this.isRecordingAudioData = new AtomicBoolean(false);
        this.isStreamingAudioData = new AtomicBoolean(false);
        this.muteOn = new AtomicBoolean(false);
        this.startRecordingRetries = 1 < i ? i : 1;
        ExecutorService newSingleThreadExecutor = Executors.newSingleThreadExecutor(new NamedExecutors.NamedThreadFactory("AudioRecorder"));
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(newSingleThreadExecutor);
        this.executor = newSingleThreadExecutor;
    }

    public static final /* synthetic */ void access$restartRecorder(AndroidAudioRecorder androidAudioRecorder) {
        BLog.d("mss:AndroidAudioRecorder", "restartRecorder");
        if (androidAudioRecorder.isRecordingAudioData.get()) {
            androidAudioRecorder.release();
            androidAudioRecorder.prepare();
            androidAudioRecorder.startAudioRecording();
        }
    }

    public static final /* synthetic */ void access$startAudioRecordingInternal(AndroidAudioRecorder androidAudioRecorder) {
        MSLog.d("mss:AndroidAudioRecorder", "startAudioRecording", new Object[0]);
        if (androidAudioRecorder.isRecordingAudioData.compareAndSet(false, true)) {
            androidAudioRecorder.prepare();
            androidAudioRecorder.startRecording();
            Pair<AudioRecord, Integer> pair = androidAudioRecorder.audioRecorderWithSize;
            if (pair != null) {
                Thread thread = new Thread(new AndroidAudioRecorder$startAudioRecordingInternal$1(androidAudioRecorder, pair), "live_audio_recording");
                androidAudioRecorder.thread = thread;
                if (thread != null) {
                    thread.start();
                }
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void prepare() {
        Pair<AudioRecord, Integer> pair;
        String str;
        AudioRecord audioRecord;
        AtomicInteger atomicInteger = MicrophoneSetup._refCount;
        MSLog.d("mss:AndroidAudioRecorder", "prepare refCount %d", Integer.valueOf(atomicInteger.get()));
        if (this.audioRecorderWithSize == null) {
            try {
                boolean z = this.enableStereo;
                int i = this.sampleRate;
                int i2 = this.audioSource;
                int i3 = z ? 12 : 16;
                AtomicInteger atomicInteger2 = MicrophoneSetup.lastGoodBufferSize;
                int i4 = atomicInteger2.get();
                int minBufferSize = AudioRecord.getMinBufferSize(i, i3, 2);
                if (minBufferSize <= 0) {
                    minBufferSize = 4096;
                }
                int[] iArr = {i4, i4 / 10, minBufferSize * 2, minBufferSize};
                for (int i5 = 0; i5 < 4; i5++) {
                    int max = Math.max(iArr[i5], minBufferSize);
                    try {
                        str = MicrophoneSetup.TAG;
                        MSLog.i(str, "New AudioRecord: buffer size: %d, channel type: %d, sample rate: %d, audio source: %d", Integer.valueOf(max), Integer.valueOf(i3), Integer.valueOf(i), Integer.valueOf(i2));
                        audioRecord = new AudioRecord(i2, i, i3, 2, max);
                        if (audioRecord.getState() != 1) {
                            MSLog.e(str, "Unexpected new audio recorder state: %d", Integer.valueOf(audioRecord.getState()));
                            audioRecord.release();
                            audioRecord = null;
                        }
                    } catch (IllegalArgumentException e) {
                        str = MicrophoneSetup.TAG;
                        MSLog.e(str, "Failed attempt to create audio record", e);
                        audioRecord = null;
                    }
                    if (audioRecord == null) {
                        if (max == minBufferSize) {
                            break;
                        }
                    } else {
                        atomicInteger2.set(max);
                        atomicInteger.addAndGet(1);
                        MSLog.i(str, "Successfully opened mic for LiveStreaming", new Object[0]);
                        pair = new Pair<>(audioRecord, Integer.valueOf(max));
                        break;
                    }
                }
                MSLog.e(MicrophoneSetup.TAG, "Failed to opened Mic for LiveStreaming", new Object[0]);
                pair = null;
                this.audioRecorderWithSize = pair;
            } catch (IllegalArgumentException e2) {
                MSLog.e("mss:AndroidAudioRecorder", e2, "MicrophoneSetup.openMic failed refCount %d", Integer.valueOf(atomicInteger.get()));
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void release() {
        AudioRecord audioRecord;
        AtomicInteger atomicInteger = MicrophoneSetup._refCount;
        MSLog.d("mss:AndroidAudioRecorder", "release refCount %d", Integer.valueOf(atomicInteger.get()));
        this.isRecordingAudioData.set(false);
        BLog.d("mss:AndroidAudioRecorder", "drainAudio start");
        try {
            Thread thread = this.thread;
            if (thread != null) {
                thread.join();
            }
        } catch (InterruptedException e) {
            MSLog.e("mss:AndroidAudioRecorder", e, "Ran into an exception while draining audio", new Object[0]);
        }
        this.thread = null;
        BLog.d("mss:AndroidAudioRecorder", "drainAudio end");
        Pair<AudioRecord, Integer> pair = this.audioRecorderWithSize;
        if (pair != null) {
            if (pair != null) {
                audioRecord = (AudioRecord) pair.first;
            } else {
                audioRecord = null;
            }
            if (audioRecord != null) {
                audioRecord.release();
                atomicInteger.addAndGet(-1);
            }
            this.audioRecorderWithSize = null;
        }
        MSLog.d("mss:AndroidAudioRecorder", "release done refCount %d", Integer.valueOf(atomicInteger.get()));
    }

    @Override // com.facebook.mediastreaming.opt.source.audio.AndroidAudioInput
    public void setHost(@Nullable AndroidAudioInputHost androidAudioInputHost) {
        this.host = androidAudioInputHost;
    }

    @Override // com.facebook.mediastreaming.opt.source.audio.AndroidAudioInput
    public void setMute(boolean z) {
        this.muteOn.set(z);
    }

    public final void startAudioRecording() {
        MSLog.d("mss:AndroidAudioRecorder", "startAudioRecording", new Object[0]);
        this.executor.execute(new Runnable() { // from class: com.facebook.mediastreaming.opt.source.audio.AndroidAudioRecorder$startAudioRecording$1
            @Override // java.lang.Runnable
            public final void run() {
                AndroidAudioRecorder androidAudioRecorder = AndroidAudioRecorder.this;
                if (androidAudioRecorder.isRecordingAudioData.get()) {
                    MSLog.w("mss:AndroidAudioRecorder", "Audio recording already started!", new Object[0]);
                } else {
                    androidAudioRecorder.prepare();
                    AndroidAudioRecorder.access$startAudioRecordingInternal(androidAudioRecorder);
                }
            }
        });
    }

    private final void startAudioRecordingInternal() {
        MSLog.d("mss:AndroidAudioRecorder", "startAudioRecording", new Object[0]);
        if (this.isRecordingAudioData.compareAndSet(false, true)) {
            prepare();
            startRecording();
            Pair<AudioRecord, Integer> pair = this.audioRecorderWithSize;
            if (pair == null) {
                return;
            }
            Thread thread = new Thread(new AndroidAudioRecorder$startAudioRecordingInternal$1(this, pair), "live_audio_recording");
            this.thread = thread;
            if (thread != null) {
                thread.start();
            }
        }
    }

    @Override // com.facebook.mediastreaming.opt.source.audio.AndroidAudioInput
    public void startAudioStreaming() {
        MSLog.d("mss:AndroidAudioRecorder", "startAudioStreaming", new Object[0]);
        this.isStreamingAudioData.set(true);
    }

    private final void startRecording() {
        AudioRecord audioRecord;
        AudioRecord audioRecord2;
        int i = this.startRecordingRetries;
        int i2 = 0;
        while (i2 < i) {
            if (this.audioRecorderWithSize == null || i2 != 0) {
                release();
                this.isRecordingAudioData.set(true);
                prepare();
            }
            try {
                Pair<AudioRecord, Integer> pair = this.audioRecorderWithSize;
                if (pair == null) {
                    if (!(this.retryOnRecorderPrepareFail && i2 != this.startRecordingRetries - 1)) {
                        throw new IllegalStateException(("AudioRecorder could not be opened, is stereo = " + this + ".enableStereo").toString());
                    }
                } else if (pair != null && (audioRecord = (AudioRecord) pair.first) != null) {
                    audioRecord.startRecording();
                }
                Pair<AudioRecord, Integer> pair2 = this.audioRecorderWithSize;
                if ((pair2 == null || (audioRecord2 = (AudioRecord) pair2.first) == null || audioRecord2.getRecordingState() != 3) ? false : true) {
                    return;
                }
                try {
                    MSLog.w("mss:AndroidAudioRecorder", "AndroidAudioRecorder.startRecording sleep %d ms for retry, attempt %d", 100, Integer.valueOf(i2));
                    Thread.sleep(100L);
                } catch (InterruptedException unused) {
                }
                i2++;
            } catch (IllegalStateException e) {
                release();
                AndroidAudioInputHost androidAudioInputHost = this.host;
                if (androidAudioInputHost != null) {
                    androidAudioInputHost.onAudioRecordingFailed(e);
                    return;
                }
                return;
            }
        }
    }

    @JvmOverloads
    public final void stopAudioRecording(@Nullable AudioRecordingStoppedCallback audioRecordingStoppedCallback) {
        MSLog.d("mss:AndroidAudioRecorder", "stopAudioRecording", new Object[0]);
        this.executor.execute(new AndroidAudioRecorder$stopAudioRecording$1(this, audioRecordingStoppedCallback));
    }

    public static /* synthetic */ void stopAudioRecording$default(AndroidAudioRecorder androidAudioRecorder, AudioRecordingStoppedCallback audioRecordingStoppedCallback, int i, Object obj) {
        if (obj != null) {
            throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: stopAudioRecording");
        }
        if ((i & 1) != 0) {
            audioRecordingStoppedCallback = null;
        }
        MSLog.d("mss:AndroidAudioRecorder", "stopAudioRecording", new Object[0]);
        androidAudioRecorder.executor.execute(new AndroidAudioRecorder$stopAudioRecording$1(androidAudioRecorder, audioRecordingStoppedCallback));
    }

    @Override // com.facebook.mediastreaming.opt.source.audio.AndroidAudioInput
    public void stopAudioStreaming() {
        BLog.d("mss:AndroidAudioRecorder", "stopAudioStreaming");
        this.isStreamingAudioData.set(false);
    }
}
