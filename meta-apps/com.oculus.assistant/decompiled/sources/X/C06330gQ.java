package X;

import android.os.Bundle;
import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0gQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06330gQ {
    public boolean A0D;
    public C08700my A09 = new C08700my();
    public float A03 = 5.0E-4f;
    public float A02 = 2.0f;
    public float A04 = 1.0f;
    public float A00 = 20.0f;
    public float A06 = 5.0E-4f;
    public int A08 = 10;
    public float A01 = 1.0f;
    public int A07 = 5;
    public boolean A0E = true;
    public float A05 = -0.5f;
    public String A0A = OacrConstants.AUTO_SPEECH_DOMAIN;
    public String A0C = OacrConstants.AUTO_SPEECH_DOMAIN;
    public String A0B = OacrConstants.AUTO_SPEECH_DOMAIN;

    public final void A00(Bundle bundle) {
        if (bundle != null) {
            if (bundle.containsKey("witConfiguration")) {
                Bundle bundle2 = bundle.getBundle("witConfiguration");
                C08700my c08700my = this.A09;
                if (bundle2 == null) {
                    bundle2 = C0S9.A0C();
                }
                c08700my.A00 = bundle2.getString("clientAccessToken", c08700my.A00);
            }
            this.A03 = bundle.getFloat("minKeepAliveVolume", this.A03);
            this.A02 = bundle.getFloat("minKeepAliveTimeInSeconds", this.A02);
            this.A04 = bundle.getFloat("minTranscriptionKeepAliveTimeInSeconds", this.A04);
            this.A00 = bundle.getFloat("maxRecordingTime", this.A00);
            this.A06 = bundle.getFloat("soundWakeThreshold", this.A06);
            this.A01 = bundle.getFloat("micBufferLengthInSeconds", this.A01);
            this.A05 = bundle.getFloat("preferredActivationOffset", this.A05);
            this.A08 = bundle.getInt("sampleLengthInMs", this.A08);
            this.A07 = bundle.getInt("maxConcurrentRequests", this.A07);
            this.A0E = bundle.getBoolean("sendAudioToWit", this.A0E);
            this.A0D = bundle.getBoolean("alwaysRecord", this.A0D);
            this.A0A = bundle.getString("clientName", this.A0A);
            this.A0C = bundle.getString("serverVersion", this.A0C);
            this.A0B = bundle.getString("serverHost", this.A0B);
        }
    }
}
