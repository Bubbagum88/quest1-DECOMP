package kotlin;

import androidx.activity.OnBackPressedCallback;
import androidx.annotation.MainThread;
import androidx.annotation.Nullable;
import java.util.ArrayDeque;
import java.util.Iterator;

/* renamed from: X.1Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Z {
    public final ArrayDeque<OnBackPressedCallback> A00;

    @Nullable
    public final Runnable A01;

    @MainThread
    public final void A00() {
        Iterator<OnBackPressedCallback> descendingIterator = this.A00.descendingIterator();
        while (descendingIterator.hasNext()) {
            LE next = descendingIterator.next();
            if (next.A01) {
                Kr kr = next.A02;
                kr.A0W(true);
                if (kr.A0S.A01) {
                    Kr.A0E(kr);
                    return;
                } else {
                    kr.A01.A00();
                    return;
                }
            }
        }
        Runnable runnable = this.A01;
        if (runnable != null) {
            runnable.run();
        }
    }

    public C1Z(@Nullable Runnable runnable) {
        this.A00 = new ArrayDeque<>();
        this.A01 = runnable;
    }

    public C1Z() {
        this(null);
    }
}
