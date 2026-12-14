package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.0wK, reason: invalid class name */
/* loaded from: classes.dex */
public class C0wK<T> implements C09N<T> {
    public int A00;
    public final Object[] A01;

    @Override // kotlin.C09N
    public boolean A7o(@NonNull T t) {
        int i = 0;
        while (true) {
            int i2 = this.A00;
            if (i >= i2) {
                Object[] objArr = this.A01;
                if (i2 >= objArr.length) {
                    return false;
                }
                objArr[i2] = t;
                this.A00 = i2 + 1;
                return true;
            }
            if (this.A01[i] == t) {
                throw AnonymousClass001.A0N("Already in the pool!");
            }
            i++;
        }
    }

    @Override // kotlin.C09N
    public T A18() {
        int i = this.A00;
        if (i <= 0) {
            return null;
        }
        int i2 = i - 1;
        Object[] objArr = this.A01;
        T t = (T) objArr[i2];
        objArr[i2] = null;
        this.A00 = i2;
        return t;
    }

    public C0wK(int i) {
        if (i <= 0) {
            throw AnonymousClass001.A0M("The max pool size must be > 0");
        }
        this.A01 = new Object[i];
    }
}
