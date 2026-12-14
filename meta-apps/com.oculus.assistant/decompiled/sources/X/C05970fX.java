package X;

import android.os.Bundle;
import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0fX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05970fX implements C0nU {
    @Override // X.C0nU
    public final /* bridge */ /* synthetic */ Object A27(Bundle bundle) {
        String string = bundle.getString("suggestedWord", OacrConstants.AUTO_SPEECH_DOMAIN);
        String[] stringArray = bundle.containsKey("otherSuggestionsList") ? bundle.getStringArray("otherSuggestionsList") : bundle.getString("otherSuggestions", OacrConstants.AUTO_SPEECH_DOMAIN).split(";");
        if (stringArray == null) {
            stringArray = new String[0];
        }
        int length = stringArray.length + (!string.isEmpty() ? 1 : 0);
        boolean[] booleanArray = bundle.getBooleanArray("fromSupplementalDict");
        if (booleanArray == null) {
            booleanArray = new boolean[length];
        }
        boolean z = bundle.getBoolean("isAutocorrection");
        boolean[] booleanArray2 = bundle.getBooleanArray("fromAutocorrection");
        if (booleanArray2 == null) {
            booleanArray2 = new boolean[length];
        }
        String[] stringArray2 = bundle.getStringArray("suggestedEmojis");
        if (stringArray2 == null) {
            stringArray2 = new String[0];
        }
        return new C0hD(string, stringArray, stringArray2, booleanArray, booleanArray2, z, bundle.getBoolean("expandedLayout"));
    }
}
