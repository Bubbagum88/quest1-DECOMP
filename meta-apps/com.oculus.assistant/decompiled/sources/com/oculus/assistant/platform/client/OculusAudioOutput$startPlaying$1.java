package com.oculus.assistant.platform.client;

import X.AnonymousClass027;
import X.C02940Rv;
import X.C04760cO;
import X.C05200dQ;
import X.C08Z;
import X.C0EC;
import X.C0Gs;
import X.C0c6;
import X.EnumC05230dV;
import com.facebook.assistant.oacr.utils.OacrPromise;
import com.facebook.proxygen.HTTPTransportCallback;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.assistant.platform.client.OculusAudioOutput$startPlaying$1", f = "OculusAudioOutput.kt", i = {0}, l = {HTTPTransportCallback.BODY_BYTES_GENERATED}, m = "invokeSuspend", n = {"$this$launch"}, s = {"L$0"})
/* loaded from: classes2.dex */
public final class OculusAudioOutput$startPlaying$1 extends AnonymousClass027 implements C08Z {
    public final /* synthetic */ OacrPromise $donePromise;
    public final /* synthetic */ String $interactionId;
    public /* synthetic */ Object L$0;
    public Object L$1;
    public int label;
    public final /* synthetic */ C04760cO this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OculusAudioOutput$startPlaying$1(OacrPromise oacrPromise, C04760cO c04760cO, String str, C0Gs c0Gs) {
        super(2, c0Gs);
        this.this$0 = c04760cO;
        this.$donePromise = oacrPromise;
        this.$interactionId = str;
    }

    public static void A00(OculusAudioOutput$startPlaying$1 oculusAudioOutput$startPlaying$1) {
        oculusAudioOutput$startPlaying$1.$donePromise.onComplete(null);
        String str = oculusAudioOutput$startPlaying$1.this$0.A02;
        C02940Rv.A07(str, 0);
        C05200dQ.A02.A05(EnumC05230dV.TTS_PLAY_END, str);
        C05200dQ.A02(oculusAudioOutput$startPlaying$1.$interactionId);
        C0c6 c0c6 = oculusAudioOutput$startPlaying$1.this$0.A01;
        if (c0c6 != null) {
            c0c6.A00();
        }
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        OculusAudioOutput$startPlaying$1 oculusAudioOutput$startPlaying$1 = new OculusAudioOutput$startPlaying$1(this.$donePromise, this.this$0, this.$interactionId, c0Gs);
        oculusAudioOutput$startPlaying$1.L$0 = obj;
        return oculusAudioOutput$startPlaying$1;
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((OculusAudioOutput$startPlaying$1) create(obj, (C0Gs) obj2)).invokeSuspend(C0EC.A00);
    }

    /* JADX WARN: Code restructure failed: missing block: B:67:0x00ac, code lost:
    
        if (r0 != r11) goto L38;
     */
    /* JADX WARN: Finally extract failed */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0043 A[Catch: all -> 0x0195, TryCatch #0 {all -> 0x0195, blocks: (B:6:0x00a9, B:7:0x00ac, B:9:0x00b2, B:11:0x00b8, B:13:0x00bc, B:15:0x00c6, B:17:0x00cd, B:19:0x0106, B:21:0x0111, B:22:0x0125, B:24:0x012b, B:26:0x0135, B:28:0x013a, B:31:0x014b, B:32:0x0156, B:34:0x0037, B:36:0x0043, B:38:0x004d, B:39:0x005a, B:40:0x005d, B:42:0x0067, B:60:0x0070, B:52:0x008b, B:47:0x0079, B:58:0x0083, B:51:0x0092, B:63:0x009c, B:66:0x00a2, B:68:0x015a, B:69:0x0163, B:72:0x0194, B:71:0x018f, B:82:0x002a, B:84:0x0030, B:85:0x0188), top: B:2:0x000e }] */
    /* JADX WARN: Removed duplicated region for block: B:65:0x00a1  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x00b2 A[Catch: all -> 0x0195, TryCatch #0 {all -> 0x0195, blocks: (B:6:0x00a9, B:7:0x00ac, B:9:0x00b2, B:11:0x00b8, B:13:0x00bc, B:15:0x00c6, B:17:0x00cd, B:19:0x0106, B:21:0x0111, B:22:0x0125, B:24:0x012b, B:26:0x0135, B:28:0x013a, B:31:0x014b, B:32:0x0156, B:34:0x0037, B:36:0x0043, B:38:0x004d, B:39:0x005a, B:40:0x005d, B:42:0x0067, B:60:0x0070, B:52:0x008b, B:47:0x0079, B:58:0x0083, B:51:0x0092, B:63:0x009c, B:66:0x00a2, B:68:0x015a, B:69:0x0163, B:72:0x0194, B:71:0x018f, B:82:0x002a, B:84:0x0030, B:85:0x0188), top: B:2:0x000e }] */
    @Override // X.C09C
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r17) {
        /*
            Method dump skipped, instructions count: 434
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.platform.client.OculusAudioOutput$startPlaying$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
