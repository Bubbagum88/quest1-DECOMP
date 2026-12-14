package X;

import android.os.Bundle;
import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0i3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0i3 implements C0nU {
    @Override // X.C0nU
    public final /* bridge */ /* synthetic */ Object A27(Bundle bundle) {
        return new C0iJ(bundle.getString("inputContext", OacrConstants.AUTO_SPEECH_DOMAIN), bundle.getString("inputText", OacrConstants.AUTO_SPEECH_DOMAIN), bundle.getString("requestingPanel", OacrConstants.AUTO_SPEECH_DOMAIN), bundle.getStringArray("inputCandidates"));
    }
}
