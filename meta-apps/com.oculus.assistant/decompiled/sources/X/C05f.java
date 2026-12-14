package X;

import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.List;
import java.util.RandomAccess;

/* renamed from: X.05f, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05f extends AbstractMapBasedMultimap<K, V>.WrappedList implements RandomAccess {
    public final /* synthetic */ AbstractMapBasedMultimap A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C05f(C009407u c009407u, AbstractMapBasedMultimap abstractMapBasedMultimap, Object obj, List list) {
        super(c009407u, abstractMapBasedMultimap, obj, list);
        this.A00 = abstractMapBasedMultimap;
    }
}
