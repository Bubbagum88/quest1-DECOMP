package X;

import com.google.common.collect.ReverseOrdering;
import java.util.Comparator;

/* renamed from: X.02w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC004002w implements Comparator {
    @Override // java.util.Comparator
    public abstract int compare(Object obj, Object obj2);

    public AbstractC004002w A00() {
        return new ReverseOrdering(this);
    }
}
