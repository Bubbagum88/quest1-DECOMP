package X;

import com.google.common.collect.ReverseOrdering;
import java.util.Comparator;

/* renamed from: X.0rh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01180rh implements Comparator {
    @Override // java.util.Comparator
    public abstract int compare(Object obj, Object obj2);

    public AbstractC01180rh A00() {
        return new ReverseOrdering(this);
    }
}
