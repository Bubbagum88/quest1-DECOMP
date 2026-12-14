package kotlin;

import androidx.annotation.Nullable;

/* renamed from: X.2qd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C11892qd<V> implements C0Eg<V> {
    public int A00 = -1;
    public final C0Eg<? super V> A01;
    public final AbstractC01500Ee<V> A02;

    @Override // kotlin.C0Eg
    public final void onChanged(@Nullable V v) {
        int i = this.A00;
        int i2 = this.A02.A01;
        if (i != i2) {
            this.A00 = i2;
            this.A01.onChanged(v);
        }
    }

    public C11892qd(AbstractC01500Ee<V> liveData, final C0Eg<? super V> observer) {
        this.A02 = liveData;
        this.A01 = observer;
    }
}
