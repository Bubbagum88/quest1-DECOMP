package kotlin;

import android.view.View;
import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;

@RequiresApi(30)
/* renamed from: X.03V, reason: invalid class name */
/* loaded from: classes.dex */
public class C03V extends C05w {

    @NonNull
    public static final C00540Ai A00;

    @Override // kotlin.C0W0, kotlin.C00520Ae
    public final void A06(@NonNull View view) {
    }

    static {
        WindowInsets windowInsets = WindowInsets.CONSUMED;
        if (windowInsets == null) {
            throw null;
        }
        A00 = new C00540Ai(windowInsets);
    }

    public C03V(@NonNull C00540Ai c00540Ai, @NonNull WindowInsets windowInsets) {
        super(c00540Ai, windowInsets);
    }
}
