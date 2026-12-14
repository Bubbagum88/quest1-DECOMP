package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.List;
import java.util.concurrent.Executors;
import kotlin.C4Y1;

/* renamed from: X.3wp, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C3wp<T, VH extends C4Y1> extends C4Jy<VH> {
    public final C3xX<T> mDiffer;
    public final AnonymousClass426<T> mListener;

    public void onCurrentListChanged(@NonNull List<T> list, @NonNull List<T> list2) {
    }

    @NonNull
    public List<T> getCurrentList() {
        return this.mDiffer.A03;
    }

    public T getItem(int i) {
        return this.mDiffer.A03.get(i);
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.mDiffer.A03.size();
    }

    public void submitList(@Nullable List<T> list, @Nullable Runnable runnable) {
        this.mDiffer.A00(list, runnable);
    }

    public C3wp(@NonNull C3xV<T> c3xV) {
        AnonymousClass426<T> anonymousClass426 = new AnonymousClass426<T>() { // from class: X.3zV
        };
        this.mListener = anonymousClass426;
        C44R c44r = new C44R(this);
        synchronized (C3ww.A01) {
            if (C3ww.A00 == null) {
                C3ww.A00 = Executors.newFixedThreadPool(2);
            }
        }
        C3xX<T> c3xX = new C3xX<>(new C3wq(c3xV, C3ww.A00), c44r);
        this.mDiffer = c3xX;
        c3xX.A06.add(anonymousClass426);
    }

    public void submitList(@Nullable List<T> list) {
        this.mDiffer.A00(list, null);
    }
}
