package com.oculus.tablet.utils;

import android.view.View;
import java.util.function.Predicate;

/* loaded from: classes2.dex */
public final class ViewBindingUtil {
    public static final Predicate<Integer> NEGATIVE;
    public static final Predicate<Integer> NON_NEGATIVE;
    public static final Predicate<String> NOT_NULL_OR_EMPTY;
    public static final Predicate<String> NULL_OR_EMPTY;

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

    public static void toggleViewInvisible(View view, boolean z) {
        setViewVisibility(view, 4, z);
    }

    static {
        ViewBindingUtil$$ExternalSyntheticLambda1 viewBindingUtil$$ExternalSyntheticLambda1 = new Predicate() { // from class: com.oculus.tablet.utils.ViewBindingUtil$$ExternalSyntheticLambda1
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ViewBindingUtil.lambda$static$0((String) obj);
            }
        };
        NULL_OR_EMPTY = viewBindingUtil$$ExternalSyntheticLambda1;
        NOT_NULL_OR_EMPTY = viewBindingUtil$$ExternalSyntheticLambda1.negate();
        ViewBindingUtil$$ExternalSyntheticLambda0 viewBindingUtil$$ExternalSyntheticLambda0 = new Predicate() { // from class: com.oculus.tablet.utils.ViewBindingUtil$$ExternalSyntheticLambda0
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ViewBindingUtil.lambda$static$1((Integer) obj);
            }
        };
        NEGATIVE = viewBindingUtil$$ExternalSyntheticLambda0;
        NON_NEGATIVE = viewBindingUtil$$ExternalSyntheticLambda0.negate();
    }

    public static /* synthetic */ boolean lambda$static$0(String str) {
        return str == null || "".equals(str);
    }

    public static /* synthetic */ boolean lambda$static$1(Integer num) {
        return num == null || num.intValue() < 0;
    }

    public static void setViewVisibility(View view, int i, boolean z) {
        if (z) {
            i = 0;
        }
        if (i != view.getVisibility()) {
            view.setVisibility(i);
        }
    }

    public static void toggleViewGone(View view, boolean z) {
        setViewVisibility(view, 8, z);
    }

    @SafeVarargs
    public static <T> boolean none(Predicate<T> predicate, T... tArr) {
        return !any(predicate, tArr);
    }
}
