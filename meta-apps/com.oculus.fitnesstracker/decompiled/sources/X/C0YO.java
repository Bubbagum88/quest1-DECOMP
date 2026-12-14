package X;

import com.google.common.collect.ReverseOrdering;
import java.util.Comparator;

/* renamed from: X.0YO, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0YO implements Comparator {
    @Override // java.util.Comparator
    public abstract int compare(Object obj, Object obj2);

    public C0YO A00() {
        return new ReverseOrdering(this);
    }
}
