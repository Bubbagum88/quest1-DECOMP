package kotlin;

import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;

@RequiresApi(api = C0228fR.A0Q)
/* loaded from: classes.dex */
public class LR extends C0038Ai {
    public final WindowInsets.Builder A00 = new WindowInsets.Builder();

    @Override // kotlin.C0038Ai
    @NonNull
    public final An A00() {
        WindowInsets build = this.A00.build();
        if (build == null) {
            throw null;
        }
        An an = new An(build);
        an.A00.A09(null);
        return an;
    }
}
