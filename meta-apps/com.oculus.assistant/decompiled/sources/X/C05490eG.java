package X;

import android.content.Context;
import com.facebook.assistant.oacr.utils.StreamHandler;
import com.facebook.assistant.sdk.thrift.AudioInputStreamDesc;
import java.util.concurrent.LinkedBlockingDeque;
import kotlin.coroutines.jvm.internal.KtSLambdaShape1S0301000;

/* renamed from: X.0eG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05490eG implements InterfaceC07180jL {
    public Context A00;
    public C0TI A01;
    public C0hF A02;
    public final LinkedBlockingDeque A04 = new LinkedBlockingDeque(500);
    public final InterfaceC04920co A03 = C0S9.A0N(this, 39);

    @Override // X.InterfaceC07180jL
    public final AudioInputStreamDesc A6Q(StreamHandler streamHandler, String str) {
        C02940Rv.A07(streamHandler, 0);
        C0hF c0hF = this.A02;
        if (c0hF != null) {
            c0hF.A1T(null);
        }
        this.A02 = C06470gh.A00(new C07790kt("`microphone`"), new KtSLambdaShape1S0301000(streamHandler, this, null), this.A01, 2);
        Object[] objArr = new Object[2];
        System.arraycopy(C0S9.A1Z(4, 16000), 0, objArr, 0, 2);
        AudioInputStreamDesc audioInputStreamDesc = new AudioInputStreamDesc();
        audioInputStreamDesc.A02("com.facebook.assistant.sdk.thrift.AudioInputStreamDesc", objArr);
        return audioInputStreamDesc;
    }

    @Override // X.InterfaceC07180jL
    public final void A6R(String str) {
        C0LX.A0H("CaptionAudioInput", "Stop called");
        C0hF c0hF = this.A02;
        if (c0hF != null) {
            c0hF.A1T(null);
        }
    }

    public C05490eG(Context context, C0TI c0ti) {
        this.A01 = c0ti;
        this.A00 = context;
    }
}
