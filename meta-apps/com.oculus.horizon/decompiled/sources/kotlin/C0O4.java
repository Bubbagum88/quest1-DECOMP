package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0O4, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0O4<T> extends AbstractC03390bp<T> {
    public Integer A00 = AnonymousClass004.A01;

    @NullableDecl
    public T A01;

    public abstract T A00();

    @Override // java.util.Iterator
    @CanIgnoreReturnValue
    public final boolean hasNext() {
        Integer num = this.A00;
        Integer num2 = AnonymousClass004.A08;
        if (num == num2) {
            throw AnonymousClass000.A0I();
        }
        switch (num.intValue()) {
            case 0:
                return true;
            case 1:
            default:
                this.A00 = num2;
                this.A01 = A00();
                if (this.A00 == AnonymousClass004.A07) {
                    return false;
                }
                this.A00 = AnonymousClass004.A00;
                return true;
            case 2:
                return false;
        }
    }

    @Override // java.util.Iterator
    @CanIgnoreReturnValue
    public final T next() {
        if (!hasNext()) {
            throw AnonymousClass001.A04();
        }
        this.A00 = AnonymousClass004.A01;
        T t = this.A01;
        this.A01 = null;
        return t;
    }
}
