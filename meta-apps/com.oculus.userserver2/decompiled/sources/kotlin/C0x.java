package kotlin;

import android.view.View;
import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;

@RequiresApi(C0228fR.A0R)
/* renamed from: X.0x, reason: invalid class name */
/* loaded from: classes.dex */
public class C0x extends C4V {

    @NonNull
    public static final An A00;

    @Override // kotlin.LQ, kotlin.C0039Aj
    public final void A06(@NonNull View view) {
    }

    static {
        WindowInsets windowInsets = WindowInsets.CONSUMED;
        if (windowInsets == null) {
            throw null;
        }
        A00 = new An(windowInsets);
    }

    public C0x(@NonNull An an, @NonNull WindowInsets windowInsets) {
        super(an, windowInsets);
    }
}
