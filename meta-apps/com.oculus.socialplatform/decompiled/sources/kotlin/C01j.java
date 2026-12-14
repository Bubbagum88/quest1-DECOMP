package kotlin;

import androidx.activity.OnBackPressedCallback;
import androidx.annotation.MainThread;
import androidx.annotation.Nullable;
import java.util.ArrayDeque;
import java.util.Iterator;

/* renamed from: X.01j, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01j {
    public final ArrayDeque<OnBackPressedCallback> A00;

    @Nullable
    public final Runnable A01;

    @MainThread
    public final void A00() {
        Iterator<OnBackPressedCallback> descendingIterator = this.A00.descendingIterator();
        while (descendingIterator.hasNext()) {
            C0vW next = descendingIterator.next();
            if (next.A01) {
                C0vN c0vN = next.A02;
                c0vN.A0W(true);
                if (c0vN.A0S.A01) {
                    c0vN.A0X();
                    return;
                } else {
                    c0vN.A01.A00();
                    return;
                }
            }
        }
        Runnable runnable = this.A01;
        if (runnable != null) {
            runnable.run();
        }
    }

    public C01j(@Nullable Runnable fallbackOnBackPressed) {
        this.A00 = new ArrayDeque<>();
        this.A01 = fallbackOnBackPressed;
    }

    public C01j() {
        this(null);
    }
}
