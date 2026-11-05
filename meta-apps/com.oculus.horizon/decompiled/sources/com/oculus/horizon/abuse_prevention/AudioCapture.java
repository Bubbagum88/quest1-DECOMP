package com.oculus.horizon.abuse_prevention;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.platformplugin.PlatformPluginManager;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class AudioCapture {
    public static final int AUDIO_BUFFER_LENGTH = 48000;
    public static final int AUDIO_RECORDER_INTERVAL_MS = 300;
    public static final String TAG = "AudioCapture";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public AudioRecording mAudioRecording;

    @Nullable
    public AudioCaptureTask mCaptureTask;
    public long mNativeAudioRenderer;
    public final InterfaceC04230eN<PlatformPluginManager> mPlatformPluginManager;
    public boolean mStarted;
    public final short[] mAudioShortsBuffer = new short[48000];
    public final byte[] mAudioBytesBuffer = new byte[96000];
    public final Object mLock = AnonymousClass001.A00();

    public final class AudioCaptureTask extends Thread {
        public final int mChannels;
        public final int mFrequency;
        public final /* synthetic */ AudioCapture this$0;
    }

    public interface AudioRecording {
    }

    @Inject
    public AudioCapture(InterfaceC04240eO interfaceC04240eO) {
        this.mPlatformPluginManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A59);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
