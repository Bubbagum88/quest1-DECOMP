package X;

/* renamed from: X.0TS, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0TS {
    void onAudioCodecError(Exception exc);

    void onAudioDecoderInitialized(String str, long j, long j2);

    void onAudioDecoderReleased(String str);

    void onAudioDisabled(C012605r c012605r);

    void onAudioEnabled(C012605r c012605r);

    void onAudioInputFormatChanged(C0SU c0su, C06Q c06q);

    void onAudioPositionAdvancing(long j);

    void onAudioSinkError(Exception exc);

    void onAudioTrackInitialized(C07C c07c);

    void onAudioTrackReleased(C07C c07c);

    void onAudioUnderrun(int i, long j, long j2);

    void onSkipSilenceEnabledChanged(boolean z);
}
