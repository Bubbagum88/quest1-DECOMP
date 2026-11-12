package X;

import android.util.Pair;
import com.oculus.os.PreferencesManager;

/* renamed from: X.0uk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19320uk {
    public final PreferencesManager A00 = new PreferencesManager();

    public final Boolean A00(String str) {
        Pair pair = this.A00.getBoolean(str);
        if (AnonymousClass000.A1W(pair.first)) {
            return (Boolean) pair.second;
        }
        return null;
    }
}
