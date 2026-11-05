package com.oculus.tablet.utils;

import android.view.View;
import java.util.function.Predicate;

/* loaded from: classes.dex */
public final class ViewBindingUtil {
    public static final Predicate<String> NULL_OR_EMPTY = new Predicate() { // from class: com.oculus.tablet.utils.-$$Lambda$ViewBindingUtil$wDccbNwtBQ12D5Hzi9SqAK98V6c
        @Override // java.util.function.Predicate
        public final boolean test(Object obj) {
            return ViewBindingUtil.lambda$static$0((String) obj);
        }
    };
    public static final Predicate<String> NOT_NULL_OR_EMPTY = NULL_OR_EMPTY.negate();
    public static final Predicate<Integer> NEGATIVE = new Predicate() { // from class: com.oculus.tablet.utils.-$$Lambda$ViewBindingUtil$yUcWnQO2Ay-Gnn1KtNNkm9ZU_jY
        @Override // java.util.function.Predicate
        public final boolean test(Object obj) {
            return ViewBindingUtil.lambda$static$1((Integer) obj);
        }
    };
    public static final Predicate<Integer> NON_NEGATIVE = NEGATIVE.negate();

    static /* synthetic */ boolean lambda$static$0(String str) {
        return str == null || "".equals(str);
    }

    static /* synthetic */ boolean lambda$static$1(Integer num) {
        return num == null || num.intValue() < 0;
    }

    public static void toggleViewInvisible(View view, boolean z) {
        setViewVisibility(view, 4, z);
    }

    public static void toggleViewGone(View view, boolean z) {
        setViewVisibility(view, 8, z);
    }

    private static void setViewVisibility(View view, int i, boolean z) {
        if (z) {
            i = 0;
        }
        if (i != view.getVisibility()) {
            view.setVisibility(i);
        }
    }

    @SafeVarargs
    public static <T> boolean all(Predicate<T> predicate, T... tArr) {
        for (T t : tArr) {
            if (!predicate.test(t)) {
                return false;
            }
        }
        return true;
    }

    @SafeVarargs
    public static <T> boolean any(Predicate<T> predicate, T... tArr) {
        for (T t : tArr) {
            if (predicate.test(t)) {
                return true;
            }
        }
        return false;
    }

    @SafeVarargs
    public static <T> boolean none(Predicate<T> predicate, T... tArr) {
        return !any(predicate, tArr);
    }
}
