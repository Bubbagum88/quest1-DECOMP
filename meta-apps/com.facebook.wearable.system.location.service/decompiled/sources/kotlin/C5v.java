package kotlin;

import android.content.Intent;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.secure.logger.IntentLogger;
import com.facebook.secure.logger.IntentLogger$Status;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.5v, reason: invalid class name */
/* loaded from: classes.dex */
public final class C5v {
    public final List<IntentLogger> A00;

    public final void A00(@NonNull Intent intent, @Nullable @javax.annotation.Nullable String str, @Nullable @IntentLogger$Status @javax.annotation.Nullable String str2) {
        Iterator<IntentLogger> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().A00(intent, str, str2);
        }
    }

    public C5v(int i) {
    }

    public C5v() {
        this.A00 = Collections.synchronizedList(new ArrayList());
    }
}
