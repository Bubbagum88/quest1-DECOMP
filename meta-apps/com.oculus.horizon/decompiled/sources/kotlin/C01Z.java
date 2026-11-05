package kotlin;

import androidx.activity.OnBackPressedCallback;
import androidx.annotation.MainThread;
import androidx.annotation.Nullable;
import java.util.ArrayDeque;
import java.util.Iterator;

/* renamed from: X.01Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01Z {
    public final ArrayDeque<OnBackPressedCallback> A00;

    @Nullable
    public final Runnable A01;

    @MainThread
    public final void A00() {
        Iterator<OnBackPressedCallback> itDescendingIterator = this.A00.descendingIterator();
        while (itDescendingIterator.hasNext()) {
            C02810Xa next = itDescendingIterator.next();
            if (next.A01) {
                C0F9 c0f9 = next.A02;
                c0f9.A0Y(true);
                if (c0f9.A0S.A01) {
                    c0f9.A0Z();
                    return;
                } else {
                    c0f9.A01.A00();
                    return;
                }
            }
        }
        Runnable runnable = this.A01;
        if (runnable != null) {
            runnable.run();
        }
    }

    public C01Z(@Nullable Runnable runnable) {
        this.A00 = new ArrayDeque<>();
        this.A01 = runnable;
    }

    public C01Z() {
        this(null);
    }
}
