package X;

import android.media.AudioAttributes;
import android.media.AudioFormat;
import android.media.AudioTrack;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.assistant.oacr.utils.OacrPromise;
import com.facebook.assistant.oacr.utils.StreamHandler;
import com.facebook.assistant.sdk.io.AudioOutput;
import com.facebook.assistant.sdk.thrift.AudioDesc;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.platform.client.OculusAudioOutput$startPlaying$1;
import java.nio.ByteBuffer;
import java.util.concurrent.CancellationException;

/* renamed from: X.0cO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04760cO implements AudioOutput {
    public AudioTrack A00;
    public C0c6 A01;
    public String A02;
    public C0TI A03;
    public C0oL A04;
    public boolean A05;
    public boolean A06;
    public C0hF A07;

    /* JADX WARN: Multi-variable type inference failed */
    public C04760cO() {
        this(null, 0 == true ? 1 : 0, 1);
    }

    @Override // com.facebook.assistant.sdk.io.AudioOutput
    public final StreamHandler startPlaying(AudioDesc audioDesc, String str, OacrPromise oacrPromise) {
        boolean A1V = C0S9.A1V(audioDesc, str);
        C02940Rv.A07(oacrPromise, 2);
        C0LX.A0H("OculusAudioOutput", AnonymousClass002.A08("startPlaying with interaction id: ", str, ", shortwave id: ", C0S9.A0c(audioDesc, 0)));
        this.A02 = str;
        this.A06 = A1V;
        this.A05 = A1V;
        AudioAttributes.Builder flags = new AudioAttributes.Builder().setUsage(16).setContentType(A1V ? 1 : 0).setFlags(64);
        AudioFormat.Builder channelMask = new AudioFormat.Builder().setEncoding(2).setSampleRate(24000).setChannelMask(4);
        C02940Rv.A03(channelMask);
        AudioTrack build = new AudioTrack.Builder().setAudioAttributes(flags.build()).setAudioFormat(channelMask.build()).setBufferSizeInBytes(AudioTrack.getMinBufferSize(24000, 4, 2)).setTransferMode(A1V ? 1 : 0).build();
        C02940Rv.A03(build);
        this.A00 = build;
        build.play();
        C0c6 c0c6 = this.A01;
        if (c0c6 != null) {
            C0LX.A0H("VoiceCommandsServiceManager", "onTtsStartedPlaying");
            C0cP.A00().A02("VoiceCommandsServiceManager");
            C0c5 c0c5 = c0c6.A0E;
            if (c0c5 != null) {
                C0LX.A0F("OculusAssistantAttentionHandler", "onTTSPlaying");
                AssistantPanelManager assistantPanelManager = AssistantPanelManager.A0A;
                if (assistantPanelManager.A0D()) {
                    c0c5.A05 = A1V;
                    C0Z0 A00 = C0Z0.A00();
                    A00.A05 = false;
                    A00.A09 = Integer.valueOf(A1V ? 1 : 0);
                    A00.A0D = "RESPONDING";
                    A00.A0E = c0c5.A02;
                    String str2 = c0c5.A01;
                    A00.A0C = str2;
                    if (str2 == null) {
                        str2 = OacrConstants.AUTO_SPEECH_DOMAIN;
                    }
                    C0Z0.A01(A00, C03710a4.A00(str2, OacrConstants.AUTO_SPEECH_DOMAIN));
                    C0Z0.A02(A00, c0c5);
                    AssistantPanelManager.A05(assistantPanelManager, A00);
                }
            }
            c0c6.A06 = A1V;
        }
        this.A04 = new AbstractC06230gC() { // from class: X.0g4
            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Type inference failed for: r1v0, types: [java.lang.Object] */
            /* JADX WARN: Type inference failed for: r1v2, types: [X.0gD] */
            @Override // X.AbstractC06200g9
            public final Object A01(Object obj) {
                Object A01;
                while (true) {
                    A01 = super.A01(obj);
                    C08400mB c08400mB = C06960id.A02;
                    if (A01 == c08400mB) {
                        return c08400mB;
                    }
                    if (A01 == C06960id.A01) {
                        C06890iM c06890iM = this.A00;
                        C06450gf c06450gf = new C06450gf(obj);
                        do {
                            A01 = c06890iM.A04();
                            if (A01 instanceof InterfaceC06990ig) {
                                if (A01 instanceof C06220gB) {
                                    break;
                                }
                            }
                        } while (!A01.A09(c06450gf, c06890iM));
                        return c08400mB;
                    }
                    if (!(A01 instanceof C06220gB)) {
                        throw C0S9.A0R(C02940Rv.A00("Invalid offerInternal result ", A01));
                    }
                }
                return A01;
            }
        };
        this.A07 = C06470gh.A00(null, new OculusAudioOutput$startPlaying$1(oacrPromise, this, str, null), this.A03, 3);
        return new StreamHandler() { // from class: X.0fD
            @Override // com.facebook.assistant.oacr.utils.StreamHandler
            public final void write(ByteBuffer byteBuffer) {
                C06220gB c06220gB;
                Object obj;
                C02940Rv.A07(byteBuffer, 0);
                C04760cO c04760cO = C04760cO.this;
                Object obj2 = c04760cO.A04;
                if (obj2 == null) {
                    C0LX.A0F("OculusAudioOutput", "Failed to send chunk as channel is null");
                    return;
                }
                AbstractC06200g9 abstractC06200g9 = (AbstractC06200g9) obj2;
                Object A01 = abstractC06200g9.A01(byteBuffer);
                if (A01 == C06960id.A02) {
                    obj = C0EC.A00;
                } else {
                    if (A01 == C06960id.A01) {
                        C06240gD A04 = abstractC06200g9.A00.A04();
                        if (!(A04 instanceof C06220gB) || (c06220gB = (C06220gB) A04) == null) {
                            obj = C08530me.A00;
                        } else {
                            AbstractC06200g9.A00(c06220gB);
                        }
                    } else {
                        if (!(A01 instanceof C06220gB)) {
                            throw C0S9.A0R(C02940Rv.A00("trySend returned ", A01));
                        }
                        c06220gB = (C06220gB) A01;
                    }
                    AbstractC06200g9.A00(c06220gB);
                    final IllegalStateException illegalStateException = new IllegalStateException() { // from class: X.0ja
                    };
                    obj = new C0oM(illegalStateException) { // from class: X.0h7
                        public final Throwable A00;

                        public final boolean equals(Object obj3) {
                            return (obj3 instanceof C0h7) && C02940Rv.A0D(this.A00, ((C0h7) obj3).A00);
                        }

                        public final int hashCode() {
                            return this.A00.hashCode();
                        }

                        @Override // X.C0oM
                        public final String toString() {
                            StringBuilder A0O = AnonymousClass000.A0O("Closed(");
                            A0O.append(this.A00);
                            return AnonymousClass000.A0J(A0O, ')');
                        }

                        {
                            this.A00 = illegalStateException;
                        }
                    };
                }
                if (obj instanceof C0h7) {
                    C0LX.A0G("OculusAudioOutput", "Channel is closed, couldn't send chunk");
                }
                if (!C02940Rv.A0D(Boolean.valueOf(!(obj instanceof C0oM)), C0S9.A0Q())) {
                    C0LX.A0J("OculusAudioOutput", "Failed to send chunk to play");
                } else if (c04760cO.A06) {
                    String str3 = c04760cO.A02;
                    C02940Rv.A07(str3, 0);
                    C05200dQ.A02.A05(EnumC05230dV.RESPONSE_PREPARED, str3);
                    c04760cO.A06 = false;
                }
            }

            @Override // com.facebook.assistant.oacr.utils.StreamHandler
            public final void eos() {
                boolean z;
                Object obj;
                C08400mB c08400mB;
                C04760cO c04760cO = C04760cO.this;
                C0LX.A0H("OculusAudioOutput", AnonymousClass002.A02("End of speech ", c04760cO.A02));
                Object obj2 = c04760cO.A04;
                if (obj2 != null) {
                    AbstractC06200g9 abstractC06200g9 = (AbstractC06200g9) obj2;
                    C06220gB c06220gB = new C06220gB();
                    C06240gD c06240gD = abstractC06200g9.A00;
                    while (true) {
                        C06240gD A04 = c06240gD.A04();
                        z = true;
                        if (!(!(A04 instanceof C06220gB))) {
                            z = false;
                            c06220gB = (C06220gB) c06240gD.A04();
                            break;
                        } else if (A04.A09(c06220gB, c06240gD)) {
                            break;
                        }
                    }
                    AbstractC06200g9.A00(c06220gB);
                    if (!z || (obj = abstractC06200g9.onCloseHandler) == null || obj == (c08400mB = C06960id.A00) || !AbstractC06200g9.A01.compareAndSet(abstractC06200g9, obj, c08400mB)) {
                        return;
                    }
                    C02670Qn.A00(obj, 1);
                    ((InterfaceC010608g) obj).A3d(null);
                }
            }
        };
    }

    public /* synthetic */ C04760cO(C02910Rs c02910Rs, C0TI c0ti, int i) {
        this.A03 = C06360gV.A01(C07990lO.A01);
        this.A02 = OacrConstants.AUTO_SPEECH_DOMAIN;
        this.A06 = true;
        this.A05 = true;
    }

    @Override // com.facebook.assistant.sdk.io.AudioOutput
    public final void stopPlaying() {
        C0LX.A0H("OculusAudioOutput", AnonymousClass002.A02("stopPlaying ", this.A02));
        AudioTrack audioTrack = this.A00;
        if (audioTrack != null) {
            audioTrack.pause();
        }
        AudioTrack audioTrack2 = this.A00;
        if (audioTrack2 != null) {
            audioTrack2.flush();
        }
        C0hF c0hF = this.A07;
        if (c0hF != null) {
            C07410jw.A0A(new CancellationException("Force stopping audio playing"), (C07410jw) c0hF);
        }
    }
}
