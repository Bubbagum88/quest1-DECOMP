package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Preconditions;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0SZ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0SZ<T> extends AbstractC04120in<T> {
    public Integer A00 = AnonymousClass003.A01;

    @NullableDecl
    public T A01;

    public abstract T A00();

    @Override // java.util.Iterator
    @CanIgnoreReturnValue
    public final boolean hasNext() {
        Integer num = this.A00;
        Integer num2 = AnonymousClass003.A03;
        Preconditions.checkState(num != num2);
        switch (num.intValue()) {
            case 0:
                break;
            case 1:
            default:
                this.A00 = num2;
                this.A01 = A00();
                if (this.A00 != AnonymousClass003.A02) {
                    this.A00 = AnonymousClass003.A00;
                    break;
                }
                break;
            case 2:
                break;
        }
        return true;
    }

    @Override // java.util.Iterator
    @CanIgnoreReturnValue
    public final T next() {
        if (!hasNext()) {
            throw AnonymousClass000.A0i();
        }
        this.A00 = AnonymousClass003.A01;
        T t = this.A01;
        this.A01 = null;
        return t;
    }
}
