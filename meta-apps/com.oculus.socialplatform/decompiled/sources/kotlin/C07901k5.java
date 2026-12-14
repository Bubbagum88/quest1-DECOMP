package kotlin;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1k5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07901k5 {
    public final List<String> A00;

    public final String toString() {
        return TextUtils.join(",", this.A00.toArray());
    }

    public C07901k5(List<String> list) {
        this.A00 = Collections.unmodifiableList(AnonymousClass002.A07(list));
    }
}
