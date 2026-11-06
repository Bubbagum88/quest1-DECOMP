package kotlin;

import android.content.Intent;
import com.facebook.secure.logger.IntentLogger;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;

/* renamed from: X.0WP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0WP {
    public static final C0F0 A00 = new C0UQ() { // from class: X.0F0
        public final List<IntentLogger> A00 = Collections.synchronizedList(AnonymousClass000.A0c());

        @Override // kotlin.C0UQ
        public final void A00(Intent intent, @Nullable String str, @Nullable String str2, @Nullable String str3) {
            Iterator<IntentLogger> it = this.A00.iterator();
            while (it.hasNext()) {
                it.next().A00(intent, str, str2, str3);
            }
        }
    };
}
