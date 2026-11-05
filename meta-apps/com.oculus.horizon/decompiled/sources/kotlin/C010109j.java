package kotlin;

import androidx.annotation.NonNull;
import androidx.core.util.Pools;

/* renamed from: X.09j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C010109j<T> extends Pools.SimplePool<T> implements InterfaceC009808w {
    public int A00;
    public final Object[] A01;
    public final Object A02;

    public final T A00() {
        T t;
        synchronized (this.A02) {
            int i = this.A00;
            if (i > 0) {
                int i2 = i - 1;
                Object[] objArr = this.A01;
                t = (T) objArr[i2];
                objArr[i2] = null;
                this.A00 = i2;
            } else {
                t = null;
            }
        }
        return t;
    }

    /* JADX WARN: Incorrect return type in method signature: (TT;)Z */
    public final void A01(@NonNull Object obj) {
        synchronized (this.A02) {
            int i = 0;
            while (true) {
                int i2 = this.A00;
                if (i >= i2) {
                    Object[] objArr = this.A01;
                    if (i2 < objArr.length) {
                        objArr[i2] = obj;
                        this.A00 = i2 + 1;
                    }
                } else {
                    if (this.A01[i] == obj) {
                        throw AnonymousClass000.A0J("Already in the pool!");
                    }
                    i++;
                }
            }
        }
    }

    public C010109j(int i) {
        if (i <= 0) {
            throw AnonymousClass000.A0H("The max pool size must be > 0");
        }
        this.A01 = new Object[i];
        this.A02 = AnonymousClass001.A00();
    }
}
