package X;

import com.facebook.assistant.oacr.utils.StreamHandler;
import com.facebook.assistant.sdk.thrift.AudioInputStreamDesc;
import com.facebook.hyperthrift.HyperThriftBase;
import com.oculus.assistant.platform.client.OculusAudioInput$startListening$2;

/* renamed from: X.0eD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05460eD implements InterfaceC07180jL {
    public double A00;
    public C05680ej A01;
    public C05740ep A02;
    public C04660c9 A03;
    public C0hF A04;
    public boolean A05;
    public final C0TI A06;

    @Override // X.InterfaceC07180jL
    public final synchronized AudioInputStreamDesc A6Q(StreamHandler streamHandler, String str) {
        AudioInputStreamDesc audioInputStreamDesc;
        boolean A1U = C0S9.A1U(streamHandler, str);
        C0LX.A0H("OculusAudioInput", "startListening");
        if (!this.A05) {
            throw C0S9.A0R("Calling startListening without providing the AudioSource.");
        }
        C0hF c0hF = this.A04;
        if (c0hF != null) {
            c0hF.A1T(null);
        }
        this.A04 = C06470gh.A00(new C07790kt("`audio-input`"), new OculusAudioInput$startListening$2(streamHandler, this, str, null), this.A06, 2);
        C05740ep c05740ep = this.A02;
        if (c05740ep == null) {
            C02940Rv.A0A("audioSource");
            throw null;
        }
        Object valueOf = Integer.valueOf(c05740ep.A02());
        if (valueOf == null) {
            valueOf = HyperThriftBase.A02;
        }
        Object[] objArr = new Object[2];
        System.arraycopy(new Object[]{4, valueOf}, A1U ? 1 : 0, objArr, A1U ? 1 : 0, 2);
        audioInputStreamDesc = new AudioInputStreamDesc();
        audioInputStreamDesc.A02("com.facebook.assistant.sdk.thrift.AudioInputStreamDesc", objArr);
        return audioInputStreamDesc;
    }

    @Override // X.InterfaceC07180jL
    public final synchronized void A6R(String str) {
        C0LX.A0H("OculusAudioInput", "stopListening");
        C0hF c0hF = this.A04;
        if (c0hF != null) {
            c0hF.A1T(null);
        }
    }

    public C05460eD(C0TI c0ti) {
        this.A06 = c0ti;
    }
}
