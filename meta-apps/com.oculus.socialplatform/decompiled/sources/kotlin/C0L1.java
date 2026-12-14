package kotlin;

import android.content.Context;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import java.util.List;

@VisibleForTesting
/* renamed from: X.0L1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0L1 {

    @Nullable
    @VisibleForTesting
    public static Integer A03;

    @Nullable
    public C0L0 A00;
    public final View A01;
    public final List<C0L6> A02 = AnonymousClass001.A0m();

    public static int A00(C0L1 c0l1, int i, int i2, int i3) {
        int i4 = i2 - i3;
        if (i4 <= 0) {
            i4 = 0;
            int i5 = i - i3;
            if (i5 > 0) {
                return i5;
            }
            View view = c0l1.A01;
            if (!view.isLayoutRequested() && i2 == -2) {
                Context context = view.getContext();
                Integer num = A03;
                if (num == null) {
                    num = C0LR.A00(context);
                    A03 = num;
                }
                return num.intValue();
            }
        }
        return i4;
    }

    public C0L1(@NonNull View view) {
        this.A01 = view;
    }
}
