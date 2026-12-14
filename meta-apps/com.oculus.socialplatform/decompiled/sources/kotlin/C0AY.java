package kotlin;

import android.view.ContentInfo;
import android.view.View;
import androidx.annotation.DoNotInline;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;

@RequiresApi(31)
/* renamed from: X.0AY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AY {
    @Nullable
    @DoNotInline
    public static C09e A00(@NonNull View view, @NonNull C09e c09e) {
        ContentInfo A01 = c09e.A01();
        ContentInfo performReceiveContent = view.performReceiveContent(A01);
        if (performReceiveContent == null) {
            return null;
        }
        return performReceiveContent != A01 ? C09e.A00(performReceiveContent) : c09e;
    }

    @Nullable
    @DoNotInline
    public static String[] A01(@NonNull View view) {
        return view.getReceiveContentMimeTypes();
    }
}
