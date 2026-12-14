package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.net.URI;
import java.util.HashSet;

/* renamed from: X.0hL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0hL {
    public static final HashSet A00 = new HashSet<String>() { // from class: X.0hM
        {
            add("https://prod.facebookvirtualassistant.com");
            add("https://staging.facebookvirtualassistant.com");
            add("https://internal.facebookvirtualassistant.com");
        }
    };

    public static String A00(URI uri) {
        return uri.toString().equals("https://prod.facebookvirtualassistant.com") ? "prod" : uri.toString().equals("https://staging.facebookvirtualassistant.com") ? "staging" : uri.toString().equals("https://dev.facebookvirtualassistant.com") ? "dev" : uri.toString().equals("https://internal.facebookvirtualassistant.com") ? "internal" : OacrConstants.AUTO_SPEECH_DOMAIN;
    }
}
