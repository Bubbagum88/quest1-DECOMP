package X;

import android.os.Bundle;
import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0iH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0iH implements C0nU {
    @Override // X.C0nU
    public final /* bridge */ /* synthetic */ Object A27(Bundle bundle) {
        if (bundle == null) {
            bundle = C0S9.A0C();
        }
        return new C10970tq(bundle.getString("inputText", OacrConstants.AUTO_SPEECH_DOMAIN), bundle.getString("requestingPanel", OacrConstants.AUTO_SPEECH_DOMAIN));
    }
}
