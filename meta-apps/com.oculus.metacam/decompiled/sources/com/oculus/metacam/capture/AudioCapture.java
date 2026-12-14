package com.oculus.metacam.capture;

import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.cameracore.audio.common.AudioUtils;
import com.facebook.debug.log.BLog;
import com.oculus.metacam.common.audiosourcemanager.AudioSourceManager;
import com.oculus.metacam.common.audiosourcemanager.MicAudioManager;
import com.oculus.time.Clock;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.Arrays;
import javax.annotation.Nullable;

@RequiresApi(29)
/* loaded from: classes.dex */
public class AudioCapture {
    public static final String TAG = "AudioCapture";
    public long mCurrentTimestampMs;
    public boolean mIncludeMicrophoneData;
    public boolean mUseStereoCapture;
    public short[] mAudioShortsBuffer = new short[96000];
    public final byte[] mAudioBytesBuffer = new byte[192000];
    public final Object mLock = new Object();
    public final Clock mClock = new Clock();
    public final short[] micShort = new short[48000];

    @Nullable
    public short[] micAlignedShort = new short[48000];
    public final short[] micBuffer = new short[48000];
    public final short[] micLeftOver = new short[48000];
    public final int overBufferSize = 1000;
    public final int MAX_LATENCY_SAMPLE = 24000;
    public float mMicrophoneAudioBalance = 1.3f;
    public int micBufferSize = 0;
    public int micLeftOverSize = 0;
    public final MicAudioManager mMicAudioManager = new MicAudioManager();
    public final AudioSourceManager mAudioSourceManager = AudioSourceManager.INSTANCE;

    public AudioCapture(boolean z, boolean z2) {
        this.mUseStereoCapture = z;
        this.mIncludeMicrophoneData = z2;
    }

    public ByteBuffer captureAudio() {
        int bytesPerSample;
        ByteBuffer wrap = ByteBuffer.wrap(new byte[0]);
        synchronized (this.mLock) {
            Arrays.fill(this.mAudioShortsBuffer, (short) 0);
            byte[] bArr = this.mAudioBytesBuffer;
            Arrays.fill(bArr, (byte) 0);
            AudioSourceManager audioSourceManager = this.mAudioSourceManager;
            short[] sArr = this.mAudioShortsBuffer;
            int i = this.mUseStereoCapture ? 2 : 1;
            int retrievePcmForCaptureNative = audioSourceManager.retrievePcmForCaptureNative(sArr, 48000, i);
            long currentTimeMillis = System.currentTimeMillis();
            long j = this.mCurrentTimestampMs;
            if (j == 0) {
                this.mCurrentTimestampMs = currentTimeMillis;
                bytesPerSample = -1;
            } else {
                long max = Math.max(0L, currentTimeMillis - j);
                this.mCurrentTimestampMs = currentTimeMillis;
                bytesPerSample = (int) (((max * 48000) / 1000) * AudioUtils.getBytesPerSample(2));
            }
            if (retrievePcmForCaptureNative == 0 && bytesPerSample != -1) {
                retrievePcmForCaptureNative = bytesPerSample / 2;
            }
            if (this.mIncludeMicrophoneData) {
                short[] alignedMicrophoneDataShort = getAlignedMicrophoneDataShort(retrievePcmForCaptureNative / i);
                this.micAlignedShort = alignedMicrophoneDataShort;
                if (alignedMicrophoneDataShort != null) {
                    short[] sArr2 = this.mAudioShortsBuffer;
                    float f = this.mMicrophoneAudioBalance;
                    if (f < 0.0f || f > 2.0d) {
                        BLog.w(TAG, "Warning illegal micAudioAdjustment. Must be between 0.0 and 2.0, received: %s.  Using default adjustment", Float.valueOf(f));
                        f = 1.3f;
                    }
                    int min = Math.min(sArr2.length, alignedMicrophoneDataShort.length * i);
                    float f2 = f + 1.0f;
                    for (int i2 = 0; i2 < min / i; i2++) {
                        for (int i3 = 0; i3 < i; i3++) {
                            int i4 = (i2 * i) + i3;
                            float f3 = ((sArr2[i4] / 32767.0f) + ((alignedMicrophoneDataShort[i2] / 32767.0f) * f)) / f2;
                            if (f3 > 1.0f) {
                                f3 = 1.0f;
                            }
                            if (f3 < -1.0f) {
                                f3 = -1.0f;
                            }
                            sArr2[i4] = (short) (f3 * 32767.0f);
                        }
                    }
                    this.mAudioShortsBuffer = sArr2;
                }
            }
            if (retrievePcmForCaptureNative > this.mAudioShortsBuffer.length || retrievePcmForCaptureNative < 0) {
                return wrap;
            }
            ByteBuffer.wrap(bArr).order(ByteOrder.nativeOrder()).asShortBuffer().put(this.mAudioShortsBuffer, 0, retrievePcmForCaptureNative);
            return ByteBuffer.wrap(bArr, 0, retrievePcmForCaptureNative * 2);
        }
    }

    @VisibleForTesting
    public synchronized int captureMicrophoneDataShort(short[] sArr) throws IllegalStateException {
        int captureMicrophoneDataNative;
        Arrays.fill(sArr, (short) 0);
        captureMicrophoneDataNative = this.mMicAudioManager.captureMicrophoneDataNative(sArr);
        BLog.w(TAG, "Capture microphone data size is: %d", Integer.valueOf(captureMicrophoneDataNative));
        return captureMicrophoneDataNative;
    }

    @Nullable
    @VisibleForTesting
    public synchronized short[] getAlignedMicrophoneDataShort(int i) {
        short[] sArr = this.micShort;
        int captureMicrophoneDataShort = captureMicrophoneDataShort(sArr);
        short[] sArr2 = this.micLeftOver;
        short[] sArr3 = this.micBuffer;
        System.arraycopy(sArr2, 0, sArr3, 0, this.micLeftOverSize);
        int i2 = this.micLeftOverSize;
        int i3 = i2 + captureMicrophoneDataShort;
        this.micBufferSize = i3;
        if (i3 > 24000) {
            BLog.w(TAG, "Reset buffer due to exceeding latency constraint.");
            this.micBufferSize = 0;
            this.micLeftOverSize = 0;
            return null;
        }
        System.arraycopy(sArr, 0, sArr3, i2, captureMicrophoneDataShort);
        int i4 = i + 1000;
        int i5 = this.micBufferSize;
        if (i4 < i5) {
            int i6 = i5 - i;
            this.micLeftOverSize = i6;
            System.arraycopy(sArr3, i, sArr2, 0, i6);
            return Arrays.copyOfRange(sArr3, 0, i);
        }
        int i7 = i5 + this.micLeftOverSize;
        this.micLeftOverSize = i7;
        BLog.w(TAG, "Miss it. Not enough data to output: %d", Integer.valueOf(i7));
        System.arraycopy(sArr3, 0, sArr2, 0, this.micLeftOverSize);
        return null;
    }

    public void stopMicrophone() {
        this.mMicAudioManager.stopNative();
    }
}
