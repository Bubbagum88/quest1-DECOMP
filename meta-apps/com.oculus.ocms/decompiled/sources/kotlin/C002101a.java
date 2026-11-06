package kotlin;

import androidx.activity.OnBackPressedCallback;
import androidx.annotation.MainThread;
import androidx.annotation.Nullable;
import java.util.ArrayDeque;
import java.util.Iterator;

/* renamed from: X.01a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C002101a {
    public final ArrayDeque<OnBackPressedCallback> A00;

    @Nullable
    public final Runnable A01;

    @MainThread
    public final void A00() {
        Iterator<OnBackPressedCallback> itDescendingIterator = this.A00.descendingIterator();
        while (itDescendingIterator.hasNext()) {
            C02830Vo next = itDescendingIterator.next();
            if (next.A01) {
                AbstractC02780Vg abstractC02780Vg = next.A02;
                abstractC02780Vg.A0b(true);
                if (abstractC02780Vg.A0S.A01) {
                    AbstractC02780Vg.A0H(abstractC02780Vg);
                    return;
                } else {
                    abstractC02780Vg.A01.A00();
                    return;
                }
            }
        }
        Runnable runnable = this.A01;
        if (runnable != null) {
            runnable.run();
        }
    }

    public C002101a(@Nullable Runnable runnable) {
        this.A00 = new ArrayDeque<>();
        this.A01 = runnable;
    }

    public C002101a() {
        this(null);
    }
}
