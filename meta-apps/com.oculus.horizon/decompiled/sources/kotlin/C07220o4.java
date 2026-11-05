package kotlin;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0o4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07220o4 {
    public final List<String> A00;

    public final String toString() {
        return TextUtils.join(",", this.A00.toArray());
    }

    public C07220o4(List<String> list) {
        this.A00 = AnonymousClass000.A0o(list);
    }
}
