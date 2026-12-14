package kotlin;

import android.content.Intent;
import com.facebook.secure.logger.IntentLogger;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;

/* renamed from: X.15A, reason: invalid class name */
/* loaded from: classes.dex */
public final class C15A {
    public static final C0JQ A00 = new C0qx() { // from class: X.0JQ
        public final List<IntentLogger> A00 = Collections.synchronizedList(AnonymousClass001.A0m());

        @Override // kotlin.C0qx
        public final void logIntent(String str, @Nullable String str2, @Nullable String str3, @Nullable Intent intent) {
            Iterator<IntentLogger> it = this.A00.iterator();
            while (it.hasNext()) {
                it.next().logIntent(str, str2, str3, intent);
            }
        }
    };
}
