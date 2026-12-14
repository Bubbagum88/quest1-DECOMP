package kotlin;

import android.os.Bundle;
import androidx.annotation.NonNull;
import java.util.Set;

/* renamed from: X.0uv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06350uv implements C0GX {
    public final Set<String> A00 = AnonymousClass001.A0q();

    public C06350uv(C0GY c0gy) {
        c0gy.A02(this, "androidx.savedstate.Restarter");
    }

    @Override // kotlin.C0GX
    @NonNull
    public final Bundle A8I() {
        Bundle A00 = AnonymousClass002.A00();
        A00.putStringArrayList("classes_to_restore", AnonymousClass002.A07(this.A00));
        return A00;
    }
}
