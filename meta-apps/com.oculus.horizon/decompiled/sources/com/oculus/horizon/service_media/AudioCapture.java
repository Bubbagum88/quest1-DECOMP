package com.oculus.horizon.service_media;

import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.horizon.platformplugin.PlatformPluginManager;
import com.oculus.time.Clock;
import java.util.Random;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class AudioCapture {
    public static final int AUDIO_BUFFER_LENGTH = 48000;
    public static final float DEFAULT_MICROPHONE_BALANCE = 1.3f;
    public static final int INVALID_BYTES_LENGTH = -1;
    public static final float MAX_AUDIO_RANGE = 32767.0f;
    public static final String PCM_DATA = "pcm_data";
    public static final int SAMPLE_RATE = 48000;
    public static final String TAG = "AudioCapture";
    public long mCurrentTimestampMs;
    public final DeviceConfigClient mDeviceConfigClient;
    public boolean mIncludeMicrophoneData;
    public final long mNativeAudioRenderer;
    public final PlatformPluginManager mPlatformPluginManager;
    public short[] mAudioShortsBuffer = new short[48000];
    public final byte[] mAudioBytesBuffer = new byte[96000];
    public final Object mLock = AnonymousClass001.A00();
    public final Clock mClock = new Clock();
    public short[] micShort = new short[48000];

    @Nullable
    public short[] micAlignedShort = new short[48000];
    public final short[] micBuffer = new short[48000];
    public final short[] micLeftOver = new short[48000];
    public final int overBufferSize = 1000;
    public final int MAX_LATENCY_SAMPLE = 24000;
    public float mMicrophoneAudioBalance = 1.3f;
    public final long mMicrophoneID = new Random().nextLong();
    public int micBufferSize = 0;
    public int micLeftOverSize = 0;

    public AudioCapture(DeviceConfigClient deviceConfigClient, PlatformPluginManager platformPluginManager, long j, boolean z) {
        this.mPlatformPluginManager = platformPluginManager;
        this.mNativeAudioRenderer = j;
        this.mDeviceConfigClient = deviceConfigClient;
        this.mIncludeMicrophoneData = z;
    }
}
