package kotlin;

import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;

@RequiresApi(api = 29)
/* renamed from: X.0W1, reason: invalid class name */
/* loaded from: classes.dex */
public class C0W1 extends C0Ad {
    public final WindowInsets.Builder A00 = new WindowInsets.Builder();

    @Override // kotlin.C0Ad
    @NonNull
    public final C00540Ai A00() {
        WindowInsets windowInsetsBuild = this.A00.build();
        if (windowInsetsBuild == null) {
            throw null;
        }
        C00540Ai c00540Ai = new C00540Ai(windowInsetsBuild);
        c00540Ai.A00.A09(null);
        return c00540Ai;
    }
}
