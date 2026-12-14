package kotlin.jvm.internal;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import java.util.Collection;
import java.util.Iterator;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;

/* loaded from: classes.dex */
public final class CollectionToArray {
    public static final Object[] EMPTY = new Object[0];
    public static final int MAX_SIZE = 2147483645;

    public static final Object[] toArray(Collection collection, Object[] objArr) {
        Object[] objArr2;
        int i = 0;
        Intrinsics.A03(collection, 0);
        if (objArr == null) {
            throw null;
        }
        int size = collection.size();
        int i2 = 0;
        if (size != 0) {
            Iterator it = collection.iterator();
            if (it.hasNext()) {
                if (size <= objArr.length) {
                    objArr2 = objArr;
                } else {
                    Object A0k = AnonymousClass002.A0k(objArr, size);
                    Intrinsics.checkNotNull(A0k, "null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
                    objArr2 = (Object[]) A0k;
                }
                while (true) {
                    i++;
                    objArr2[i2] = it.next();
                    int length = objArr2.length;
                    boolean hasNext = it.hasNext();
                    if (i >= length) {
                        if (!hasNext) {
                            return objArr2;
                        }
                        int i3 = ((i * 3) + 1) >>> 1;
                        if (i3 <= i) {
                            if (i >= 2147483645) {
                                throw new OutOfMemoryError();
                            }
                            i3 = MAX_SIZE;
                        }
                        objArr2 = AnonymousClass003.A14(objArr2, i3);
                    } else if (!hasNext) {
                        if (objArr2 != objArr) {
                            return AnonymousClass003.A14(objArr2, i);
                        }
                    }
                    i2 = i;
                }
                objArr[i] = null;
                return objArr;
            }
        }
        if (objArr.length <= 0) {
            return objArr;
        }
        objArr[i] = null;
        return objArr;
    }

    public static final Object[] toArrayImpl(Collection collection, Function0 function0, Function1 function1, Function2 function2) {
        Object invoke;
        int size = collection.size();
        if (size != 0) {
            Iterator it = collection.iterator();
            if (it.hasNext()) {
                Object[] objArr = (Object[]) AnonymousClass000.A0g(function1, size);
                int i = 0;
                while (true) {
                    int i2 = i + 1;
                    objArr[i] = it.next();
                    int length = objArr.length;
                    boolean hasNext = it.hasNext();
                    if (i2 >= length) {
                        if (!hasNext) {
                            return objArr;
                        }
                        int i3 = ((i2 * 3) + 1) >>> 1;
                        if (i3 <= i2) {
                            if (i2 >= 2147483645) {
                                throw new OutOfMemoryError();
                            }
                            i3 = MAX_SIZE;
                        }
                        objArr = AnonymousClass003.A14(objArr, i3);
                    } else if (!hasNext) {
                        invoke = function2.invoke(objArr, Integer.valueOf(i2));
                        break;
                    }
                    i = i2;
                }
                return (Object[]) invoke;
            }
        }
        invoke = function0.invoke();
        return (Object[]) invoke;
    }

    public static final Object[] toArray(Collection collection) {
        int A0H = AnonymousClass001.A0H(collection);
        if (A0H != 0) {
            Iterator it = collection.iterator();
            if (it.hasNext()) {
                Object[] objArr = new Object[A0H];
                int i = 0;
                while (true) {
                    int i2 = i + 1;
                    objArr[i] = it.next();
                    int length = objArr.length;
                    boolean hasNext = it.hasNext();
                    if (i2 >= length) {
                        if (hasNext) {
                            int i3 = ((i2 * 3) + 1) >>> 1;
                            if (i3 <= i2) {
                                if (i2 < 2147483645) {
                                    i3 = MAX_SIZE;
                                } else {
                                    throw new OutOfMemoryError();
                                }
                            }
                            objArr = AnonymousClass003.A14(objArr, i3);
                        } else {
                            return objArr;
                        }
                    } else if (!hasNext) {
                        return AnonymousClass003.A14(objArr, i2);
                    }
                    i = i2;
                }
            }
        }
        return EMPTY;
    }
}
