package kotlin;

import android.view.ContentInfo;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;

/* renamed from: X.09e, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09e {

    @NonNull
    public final C09b A00;

    @NonNull
    @RequiresApi(31)
    public static C09e A00(@NonNull ContentInfo contentInfo) {
        return new C09e(new C0wH(contentInfo));
    }

    @NonNull
    @RequiresApi(31)
    public final ContentInfo A01() {
        return this.A00.A4m();
    }

    @NonNull
    public final String toString() {
        return this.A00.toString();
    }

    public C09e(@NonNull C09b c09b) {
        this.A00 = c09b;
    }
}
