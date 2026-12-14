package kotlin;

import android.os.Handler;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.Executor;

/* renamed from: X.3xX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C3xX<T> {
    public static final Executor A07 = new Executor() { // from class: X.3xq
        public final Handler A00 = C1Gc.A0K();

        @Override // java.util.concurrent.Executor
        public final void execute(@NonNull Runnable runnable) {
            this.A00.post(runnable);
        }
    };
    public int A00;

    @Nullable
    public List<T> A02;
    public final C3wq<T> A04;
    public final C44H A05;
    public final List<AnonymousClass426<T>> A06 = new CopyOnWriteArrayList();

    @NonNull
    public List<T> A03 = Collections.emptyList();
    public Executor A01 = A07;

    public final void A00(@Nullable List<T> list, @Nullable Runnable runnable) {
        int i = this.A00 + 1;
        this.A00 = i;
        List<T> list2 = this.A02;
        if (list != list2) {
            if (list == null) {
                int size = list2.size();
                this.A02 = null;
                this.A03 = Collections.emptyList();
                this.A05.A6q(0, size);
            } else if (list2 != null) {
                this.A04.A01.execute(new C3xd(this, runnable, list2, list, i));
                return;
            } else {
                this.A02 = list;
                this.A03 = Collections.unmodifiableList(list);
                this.A05.A6G(0, list.size());
            }
            Iterator<AnonymousClass426<T>> it = this.A06.iterator();
            while (it.hasNext()) {
                it.next();
            }
        }
        if (runnable != null) {
            runnable.run();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/44H;LX/3wq<TT;>;)V */
    public C3xX(@NonNull C3wq c3wq, @NonNull C44H c44h) {
        this.A05 = c44h;
        this.A04 = c3wq;
    }
}
