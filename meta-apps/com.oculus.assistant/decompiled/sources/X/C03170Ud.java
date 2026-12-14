package X;

import com.oculus.assistant.service.audiosources.NativeVoiceAssistantClient$pauseWakeWordRecognition$1;
import com.oculus.assistant.service.audiosources.NativeVoiceAssistantClient$resetWakeWordRecognition$1;
import com.oculus.assistant.service.audiosources.NativeVoiceAssistantClient$resumeWakeWordRecognition$1;
import com.oculus.os.Version;
import com.oculus.os.VoiceAssistantManager;

/* renamed from: X.0Ud, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03170Ud {
    public VoiceAssistantManager A00 = new VoiceAssistantManager();
    public final C0TI A01;

    public final void A01() {
        if (Version.CURRENT_SDK_VERSION >= 52) {
            C06470gh.A00(new C07790kt("pauseWakeWordRecognition"), new NativeVoiceAssistantClient$pauseWakeWordRecognition$1(this, null), this.A01, 2);
        }
    }

    public final void A02() {
        if (Version.CURRENT_SDK_VERSION >= 52) {
            C06470gh.A00(new C07790kt("RestartWakeWord"), new NativeVoiceAssistantClient$resetWakeWordRecognition$1(this, null), this.A01, 2);
        }
    }

    public final void A03() {
        if (Version.CURRENT_SDK_VERSION >= 52) {
            C06470gh.A00(new C07790kt("resumeWakeWordRecognition"), new NativeVoiceAssistantClient$resumeWakeWordRecognition$1(this, null), this.A01, 2);
        }
    }

    public final byte[] A04() {
        int length;
        byte[] micData = this.A00.getMicData();
        int i = 0;
        if (micData == null || (length = micData.length) == 0) {
            return null;
        }
        do {
            byte b = micData[i];
            int i2 = i + 1;
            micData[i] = micData[i2];
            micData[i2] = b;
            i += 2;
        } while (i < length);
        return micData;
    }

    public C03170Ud(C0TI c0ti) {
        this.A01 = c0ti;
    }
}
