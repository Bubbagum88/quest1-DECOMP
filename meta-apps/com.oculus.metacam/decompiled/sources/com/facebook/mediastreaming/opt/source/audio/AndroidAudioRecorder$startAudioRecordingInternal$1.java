package com.facebook.mediastreaming.opt.source.audio;

import android.media.AudioRecord;
import android.os.Process;
import android.util.Pair;
import com.facebook.common.time.MonotonicClock;
import com.facebook.mediastreaming.core.MSLog;
import com.facebook.mediastreaming.opt.source.audio.AndroidAudioRecorder;
import java.nio.ByteBuffer;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata
/* loaded from: classes.dex */
public final class AndroidAudioRecorder$startAudioRecordingInternal$1 implements Runnable {
    public final /* synthetic */ Pair<AudioRecord, Integer> $audioRecorderWithSize;
    public final /* synthetic */ AndroidAudioRecorder this$0;

    public AndroidAudioRecorder$startAudioRecordingInternal$1(AndroidAudioRecorder androidAudioRecorder, Pair<AudioRecord, Integer> pair) {
        this.this$0 = androidAudioRecorder;
        this.$audioRecorderWithSize = pair;
    }

    @Override // java.lang.Runnable
    public final void run() {
        ByteBuffer byteBuffer;
        final AndroidAudioRecorder androidAudioRecorder = this.this$0;
        Process.setThreadPriority(androidAudioRecorder.audioThreadPriority);
        try {
            AndroidAudioRecorder.AudioRecordStats audioRecordStats = new AndroidAudioRecorder.AudioRecordStats(androidAudioRecorder.monotonicClock);
            int i = androidAudioRecorder.bufferSize;
            Pair<AudioRecord, Integer> pair = this.$audioRecorderWithSize;
            Object obj = pair.second;
            Intrinsics.$WrCheckExpression_V1_4_INSTANCE_FIELD(obj);
            int intValue = ((Number) obj).intValue();
            if (i > intValue) {
                i = intValue;
            }
            int i2 = (i * 1000) / ((androidAudioRecorder.sampleRate * 2) * (androidAudioRecorder.enableStereo ? 2 : 1));
            ByteBuffer allocateDirect = ByteBuffer.allocateDirect(i);
            double d = 0.0d;
            double d2 = 0.0d;
            while (androidAudioRecorder.isRecordingAudioData.get()) {
                AndroidAudioInputHost androidAudioInputHost = androidAudioRecorder.host;
                boolean z = androidAudioRecorder.isStreamingAudioData.get();
                if (androidAudioInputHost != null && z) {
                    byteBuffer = androidAudioInputHost.acquireAudioSampleBuffer();
                    if (byteBuffer == null) {
                        byteBuffer = allocateDirect;
                    }
                    Intrinsics.$WrCheckExpression_V1_4_UNKNOWN(byteBuffer);
                } else {
                    Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(allocateDirect);
                    byteBuffer = allocateDirect;
                }
                long now = androidAudioRecorder.monotonicClock.now();
                AudioRecord audioRecord = (AudioRecord) pair.first;
                int remaining = byteBuffer.remaining();
                int i3 = i;
                if (i > remaining) {
                    i3 = remaining;
                }
                int read = audioRecord.read(byteBuffer, i3);
                if (0 != 0) {
                    double calculateVolume = read <= 0 ? d : AndroidAudioRecorder.calculateVolume(byteBuffer, read);
                    if (Double.compare(calculateVolume, d) == 0 && Double.compare(d2, d) == 0) {
                        d2 = calculateVolume;
                    } else {
                        throw new NullPointerException("onNewVolumeAvailable");
                    }
                }
                if (!z) {
                    audioRecordStats.reset();
                } else {
                    MonotonicClock monotonicClock = audioRecordStats.monotonicClock;
                    long now2 = monotonicClock.now();
                    if (read > 0) {
                        audioRecordStats.lastReadMillis = now2;
                    }
                    boolean z2 = monotonicClock.now() - audioRecordStats.lastReadMillis > 3000;
                    boolean z3 = androidAudioRecorder.muteOn.get() || z2 || read < 0;
                    if (z3) {
                        if (androidAudioRecorder.muteData == null) {
                            androidAudioRecorder.muteData = ByteBuffer.allocateDirect(2048);
                        }
                        byteBuffer.clear();
                        while (byteBuffer.hasRemaining()) {
                            ByteBuffer byteBuffer2 = androidAudioRecorder.muteData;
                            if (byteBuffer2 != null) {
                                int remaining2 = byteBuffer.remaining();
                                ByteBuffer byteBuffer3 = androidAudioRecorder.muteData;
                                int capacity = byteBuffer3 != null ? byteBuffer3.capacity() : 0;
                                if (remaining2 > capacity) {
                                    remaining2 = capacity;
                                }
                                byteBuffer2.limit(remaining2);
                            }
                            byteBuffer.put(androidAudioRecorder.muteData);
                            ByteBuffer byteBuffer4 = androidAudioRecorder.muteData;
                            if (byteBuffer4 != null) {
                                byteBuffer4.clear();
                            }
                        }
                        byteBuffer.flip();
                    }
                    if (androidAudioInputHost != null) {
                        androidAudioInputHost.audioSampleBufferFilled(read, false);
                    }
                    if (z2) {
                        Object obj2 = pair.first;
                        Intrinsics.$WrCheckExpression_V1_4_INSTANCE_FIELD(obj2);
                        AudioRecord audioRecord2 = (AudioRecord) obj2;
                        boolean z4 = true;
                        try {
                            if (!(audioRecordStats.lastRetryStartMillis != 0 && monotonicClock.now() - audioRecordStats.lastRetryStartMillis <= 5000) && audioRecord2.getRecordingState() == 1) {
                                audioRecordStats.lastRetryStartMillis = monotonicClock.now();
                                boolean z5 = !audioRecordStats.lastRetryStart;
                                audioRecordStats.lastRetryStart = z5;
                                if (!z5) {
                                    z4 = false;
                                } else {
                                    audioRecord2.startRecording();
                                }
                            }
                        } catch (IllegalStateException e) {
                            MSLog.e("mss:AndroidAudioRecorder", e, "startRecording while recorder is in use", new Object[0]);
                        }
                        if (!z4) {
                            androidAudioRecorder.executor.execute(new Runnable() { // from class: com.facebook.mediastreaming.opt.source.audio.AndroidAudioRecorder$startAudioRecordingInternal$1.1
                                @Override // java.lang.Runnable
                                public final void run() {
                                    AndroidAudioRecorder.access$restartRecorder(AndroidAudioRecorder.this);
                                }
                            });
                            return;
                        }
                    }
                    if (z3) {
                        long now3 = androidAudioRecorder.monotonicClock.now() - now;
                        long j = i2;
                        if (now3 < j) {
                            Thread.sleep(j - now3);
                        }
                    }
                }
                d = 0.0d;
            }
            MSLog.i("mss:AndroidAudioRecorder", "AudioThread stopping", new Object[0]);
        } catch (Exception e2) {
            MSLog.e("mss:AndroidAudioRecorder", e2, "AudioThread error", new Object[0]);
            AndroidAudioInputHost androidAudioInputHost2 = androidAudioRecorder.host;
            if (androidAudioInputHost2 != null) {
                androidAudioInputHost2.onAudioRecordingFailed(e2);
            }
        }
    }
}
