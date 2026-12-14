package com.oculus.util.collection;

import java.lang.reflect.Array;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class CollectionUtil {

    public interface Filter<I> {
        boolean function(I i);
    }

    public interface Folder<I, O> {
        O function(I i, O o);
    }

    public interface Predicate<I, O> {
        O function(I i);
    }

    @Nullable
    public static <T, U> U[] mapArray(Class<U> cls, T[] tArr, Predicate<T, U> predicate) {
        if (tArr != null) {
            int length = tArr.length;
            U[] uArr = (U[]) ((Object[]) Array.newInstance((Class<?>) cls, length));
            if (uArr != null) {
                for (int i = 0; i < length; i++) {
                    uArr[i] = predicate.function(tArr[i]);
                }
                return uArr;
            }
        }
        return null;
    }

    public static <T> boolean isNotNullOrEmpty(@Nullable Collection<T> collection) {
        return (collection == null || collection.isEmpty()) ? false : true;
    }

    public static <T> boolean isNullOrEmpty(@Nullable Collection<T> collection) {
        return collection == null || collection.isEmpty();
    }

    public static <T, U> List<U> mapList(@Nullable List<T> list, Predicate<T, U> predicate) {
        if (list == null) {
            return null;
        }
        ArrayList A0m = AnonymousClass001.A0m();
        Iterator<T> it = list.iterator();
        while (it.hasNext()) {
            U function = predicate.function(it.next());
            if (function != null) {
                A0m.add(function);
            }
        }
        return A0m;
    }

    public static <T, U, V> Map<T, U> mapValue(@Nullable Map<T, V> map, Predicate<V, U> predicate) {
        if (map == null) {
            return null;
        }
        HashMap A0p = AnonymousClass001.A0p();
        Iterator A0u = C1Gd.A0u(map);
        while (A0u.hasNext()) {
            Object next = A0u.next();
            A0p.put(next, predicate.function(map.get(next)));
        }
        return A0p;
    }

    public static <T> List<T> filter(@Nullable List<T> list, Filter<T> filter) {
        boolean isNullOrEmpty = isNullOrEmpty(list);
        ArrayList A0m = AnonymousClass001.A0m();
        if (!isNullOrEmpty) {
            for (T t : list) {
                if (filter.function(t)) {
                    A0m.add(t);
                }
            }
        }
        return A0m;
    }

    public static <T> T findFirst(@Nullable List<T> list, Filter<T> filter) {
        if (!isNullOrEmpty(list)) {
            for (T t : list) {
                if (filter.function(t)) {
                    return t;
                }
            }
        }
        return null;
    }

    public static <T, U> U foldL(U u, List<T> list, Folder<T, U> folder) {
        if (isNullOrEmpty(list)) {
            return u;
        }
        int size = list.size();
        T t = list.get(0);
        return size == 1 ? folder.function(t, u) : (U) foldL(folder.function(t, u), list.subList(1, list.size()), folder);
    }

    public static <T> boolean isNotNullOrEmpty(@Nullable HashMap hashMap) {
        if (hashMap != null && !hashMap.isEmpty()) {
            return true;
        }
        return false;
    }

    public static <T> boolean isNullOrEmpty(@Nullable HashMap hashMap) {
        if (hashMap != null && !hashMap.isEmpty()) {
            return false;
        }
        return true;
    }
}
