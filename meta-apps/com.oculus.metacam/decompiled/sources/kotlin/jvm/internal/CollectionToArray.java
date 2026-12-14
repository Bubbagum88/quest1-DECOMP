package kotlin.jvm.internal;

import java.lang.reflect.Array;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.jvm.JvmName;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@JvmName(name = "CollectionToArray")
/* loaded from: classes.dex */
public final class CollectionToArray {

    @NotNull
    public static final Object[] EMPTY = new Object[0];

    @JvmName(name = "toArray")
    @NotNull
    public static final Object[] toArray(@NotNull Collection<?> collection) {
        Intrinsics.$WrCheckParameter_V1_4(collection, 0);
        int size = collection.size();
        if (size != 0) {
            Iterator<?> it = collection.iterator();
            if (it.hasNext()) {
                Object[] objArr = new Object[size];
                int i = 0;
                while (true) {
                    int i2 = i + 1;
                    objArr[i] = it.next();
                    if (i2 >= objArr.length) {
                        if (it.hasNext()) {
                            int i3 = ((i2 * 3) + 1) >>> 1;
                            if (i3 <= i2) {
                                if (i2 >= 2147483645) {
                                    throw new OutOfMemoryError();
                                }
                                i3 = 2147483645;
                            }
                            objArr = Arrays.copyOf(objArr, i3);
                            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(objArr);
                        } else {
                            return objArr;
                        }
                    } else if (!it.hasNext()) {
                        Object[] copyOf = Arrays.copyOf(objArr, i2);
                        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(copyOf);
                        return copyOf;
                    }
                    i = i2;
                }
            }
        }
        return EMPTY;
    }

    @JvmName(name = "toArray")
    @NotNull
    public static final Object[] toArray(@NotNull Collection<?> collection, @Nullable Object[] objArr) {
        Object[] objArr2;
        Intrinsics.$WrCheckParameter_V1_4(collection, 0);
        if (objArr != null) {
            int size = collection.size();
            int i = 0;
            if (size == 0) {
                if (objArr.length > 0) {
                    objArr[0] = null;
                }
            } else {
                Iterator<?> it = collection.iterator();
                if (!it.hasNext()) {
                    if (objArr.length > 0) {
                        objArr[0] = null;
                        return objArr;
                    }
                } else {
                    if (size <= objArr.length) {
                        objArr2 = objArr;
                    } else {
                        Object newInstance = Array.newInstance(objArr.getClass().getComponentType(), size);
                        Intrinsics.checkNotNull(newInstance, "null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
                        objArr2 = (Object[]) newInstance;
                    }
                    while (true) {
                        int i2 = i + 1;
                        objArr2[i] = it.next();
                        if (i2 >= objArr2.length) {
                            if (!it.hasNext()) {
                                return objArr2;
                            }
                            int i3 = ((i2 * 3) + 1) >>> 1;
                            if (i3 <= i2) {
                                if (i2 >= 2147483645) {
                                    throw new OutOfMemoryError();
                                }
                                i3 = 2147483645;
                            }
                            objArr2 = Arrays.copyOf(objArr2, i3);
                            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(objArr2);
                        } else if (!it.hasNext()) {
                            if (objArr2 == objArr) {
                                objArr[i2] = null;
                                return objArr;
                            }
                            Object[] copyOf = Arrays.copyOf(objArr2, i2);
                            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(copyOf);
                            return copyOf;
                        }
                        i = i2;
                    }
                }
            }
            return objArr;
        }
        throw new NullPointerException();
    }
}
