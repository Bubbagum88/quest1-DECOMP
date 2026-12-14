package X;

import android.os.Bundle;
import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0ib, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0ib implements C0nU {
    @Override // X.C0nU
    public final /* bridge */ /* synthetic */ Object A27(Bundle bundle) {
        String str = OacrConstants.AUTO_SPEECH_DOMAIN;
        if (bundle != null && bundle.containsKey("inputText")) {
            str = bundle.getString("inputText", OacrConstants.AUTO_SPEECH_DOMAIN);
        }
        return new C0nb(str);
    }
}
