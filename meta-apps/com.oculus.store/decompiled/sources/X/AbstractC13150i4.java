package X;

import com.google.common.base.Function;
import com.google.common.collect.Lists$TransformingRandomAccessList;
import com.google.common.collect.Lists$TransformingSequentialList;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.RandomAccess;

/* renamed from: X.0i4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC13150i4 {
    public static <E> ArrayList<E> A00(Iterator<? extends E> elements) {
        ArrayList<E> arrayListA0t = AnonymousClass000.A0t();
        elements.getClass();
        while (elements.hasNext()) {
            AnonymousClass001.A1O(arrayListA0t, elements);
        }
        return arrayListA0t;
    }

    /* JADX WARN: Incorrect types in method signature: <F:Ljava/lang/Object;T:Ljava/lang/Object;>(Ljava/util/List<TF;>;Lcom/google/common/base/Function<-TF;+TT;>;)Ljava/util/List<TT;>; */
    public static List A01(Function fromList, List function) {
        return function instanceof RandomAccess ? new Lists$TransformingRandomAccessList(fromList, function) : new Lists$TransformingSequentialList(fromList, function);
    }
}
