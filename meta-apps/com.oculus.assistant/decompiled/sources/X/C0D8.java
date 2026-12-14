package X;

import com.google.common.base.Preconditions;
import java.util.NoSuchElementException;

/* renamed from: X.0D8, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0D8 extends C01U {
    public Integer A00 = AnonymousClass001.A01;
    public Object A01;

    public abstract Object A00();

    @Override // java.util.Iterator
    public final boolean hasNext() {
        Integer num = this.A00;
        Integer num2 = AnonymousClass001.A0J;
        Preconditions.checkState(num != num2);
        switch (num.intValue()) {
            case 0:
                break;
            case 1:
            default:
                this.A00 = num2;
                this.A01 = A00();
                if (this.A00 != AnonymousClass001.A0C) {
                    this.A00 = AnonymousClass001.A00;
                    break;
                }
                break;
            case 2:
                break;
        }
        return true;
    }

    @Override // java.util.Iterator
    public final Object next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        this.A00 = AnonymousClass001.A01;
        Object obj = this.A01;
        this.A01 = null;
        return obj;
    }
}
