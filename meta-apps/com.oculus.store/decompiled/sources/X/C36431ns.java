package X;

import java.util.ArrayDeque;
import java.util.Deque;
import java.util.concurrent.Executor;

/* renamed from: X.1ns, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36431ns {
    public final Deque<Runnable> A00 = new ArrayDeque();
    public final Executor A01;

    public C36431ns(Executor executor) {
        this.A01 = executor;
    }
}
